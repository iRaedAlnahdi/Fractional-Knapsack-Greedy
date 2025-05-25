#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class KnapSack {
    double capacity;
    int n;

    struct Object {
        double price;
        double weight;
        double ratio;  
        Object() : price(0), weight(0), ratio(0) {}
        Object(double p, double w)
            : price(p)
            , weight(w)
            , ratio(p / w)  //ratio=price/weight
        {}
    };

    vector<Object> obj;

public:
    
    KnapSack() {
        cout << "Enter Capacity of Knapsack: ";
        cin >> capacity;
        cout << "Enter Number of Objects: ";
        cin >> n;
        obj.resize(n);
    }

    KnapSack(int capacity_, int n_):n(n_), capacity(capacity_){
        obj.resize(n_);
    }


    void setObjects(double p_, double w_)
    {
        Object newOject(p_, w_);
        obj.push_back(newOject);
    }

    
    void inputObjects() {
        for (int i = 0; i < n; i++) {
            double p, w;
            cout << "       -Enter price for object " << i + 1 << ": ";
            cin >> p;

            cout << "       -Enter weight for object " << i + 1 << ": ";
            cin >> w;
            obj.emplace_back(p, w);
            cout << "         ===================================" << endl;
        }
    }

    
    double solveGreedy() {
        
        sort(obj.begin(), obj.end(), [](const Object& a, const Object& b) {
            return a.ratio > b.ratio;
            });

        double totalValue = 0;
        double remaining = capacity;
        for (auto& o : obj) {
            if (remaining <= 0) break;
            if (o.weight <= remaining) {
                
                totalValue += o.price;
                remaining -= o.weight;
            }
            else {
                //fill capacity
                totalValue += o.ratio * remaining;
                remaining = 0;
            }
        }
        return totalValue;
    }
};

int main() {
    KnapSack k(15,7);
    k.setObjects(10, 2);
    k.setObjects(5, 3);
    k.setObjects(15, 5);
    k.setObjects(7, 7);
    k.setObjects(6, 1);
    k.setObjects(18, 4);
    k.setObjects(3, 1);

    
    cout << "Maximum (greedy fractional) value = " << k.solveGreedy() << endl;
    return 0;
}
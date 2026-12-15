# Fractional Knapsack (Greedy, C++)

Solves the fractional knapsack problem with the greedy method.

## How it works

1. Read the knapsack capacity and each object's price and weight.
2. Compute `ratio = price / weight` for every object.
3. Sort objects by ratio, highest first.
4. Take whole objects while they fit, then take a fraction of the next one to fill the rest.

Time: O(n log n), from the sort.

## Build

```bash
g++ -std=c++17 KnapSack.cpp -o knapsack && ./knapsack
```

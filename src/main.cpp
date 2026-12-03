#include "project/recursive_algorithms.h"
#include <iostream>
#include <vector>

int main() {
    std::cout << "factorial(5): " << factorial(5)
              << " / " << factorialIterative(5) << '\n';
    std::cout << "fibonacci(10): " << fibonacci(10)
              << " / " << fibonacciIterative(10) << '\n';

    std::vector<int> v{1, 3, 5, 7, 9, 11};
    std::cout << "binarySearch(7): " << binarySearch(v, 7)
              << " / " << binarySearchIterative(v, 7) << '\n';
    std::cout << "arraySum: " << arraySum(v)
              << " / " << arraySumIterative(v) << '\n';

    reverseArray(v);
    std::cout << "reversed:";
    for (int x : v) std::cout << ' ' << x;
    std::cout << '\n';
    return 0;
}
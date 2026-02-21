#include <iostream>
#include <vector>
#include <numeric>
#include <algorithm>
#include <random>

int main() {
    // 1. Setup a random number generator
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> distr(1, 100);

    // 2. Fill a vector with 10 random integers
    std::vector<int> numbers(10);
    std::generate(numbers.begin(), numbers.end(), [&]() {
        return distr(gen);
    });

    std::cout << "Generated numbers: ";
    for (int n : numbers) std::cout << n << " ";
    std::cout << "\n";

    // 3. Use a lambda to remove all odd numbers
    numbers.erase(std::remove_if(numbers.begin(), numbers.end(), [](int n) {
        return n % 2 != 0;
    }), numbers.end());

    // 4. Calculate the sum of remaining even numbers
    int sum = std::accumulate(numbers.begin(), numbers.end(), 0);

    std::cout << "Even numbers only: ";
    for (int n : numbers) std::cout << n << " ";

    std::cout << "\nSum of evens: " << sum << std::endl;

    return 0;
}

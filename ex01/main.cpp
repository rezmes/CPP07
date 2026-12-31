#include "iter.hpp"
#include <iostream>
#include <string>

template <typename T>
void print(const T& x)
{
    std::cout << x << " ";
}

void addOne(int& x)
{
    x++;
}

int main()
{
    int numbers[4] = {1, 2, 3, 4};
    iter(numbers, 4, print<int>);
    std::cout << std::endl;
    iter(numbers, 4, addOne);
    iter(numbers, 4, print<int>);
    std::cout << std::endl;

    const std::string words[3] = {"one", "two", "three"};
    iter(words, 3, print<std::string>);
    std::cout << std::endl;
    return 0;
}
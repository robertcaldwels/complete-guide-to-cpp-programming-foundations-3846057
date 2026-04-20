// Complete Guide to C++ Programming Foundations
// Exercise 01_02
// Hello World, by Eduardo Corpeño 

#include <iostream>
#include <cstdio>

int main()
{
    std::string name;
    std::cout << "Tell your name" << std::flush;
    std::cout << std::endl;
    std::cin >> name;
    std::cout << name << std::flush;
    return 0;
}


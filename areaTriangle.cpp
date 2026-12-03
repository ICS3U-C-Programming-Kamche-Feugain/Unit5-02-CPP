// Copyright(c) 2026 Kamche All rights reserved.
// .
// Created by: Your Kamche
// Date: Nov 24, 2026
// This program asks the user for values
// to use a function
#include <iostream>

void CaculateArea(int height, int base) {
    // Calculate area
    int area;

    // Calculate the area of the user input
    area = 0.5 * base * height;

    // Display the calculated value
    std::cout << "The area is " << area << " cm²" << std::endl;
    }

int main() {
    // this function gets the base and height
    int height;
    int base;

    // this function just calls other function and ask the user input
    std::cout << "Enter the height of a triangle (cm): ";
    std::cin >> height;
    std::cout << "Enter the base of a triangle (cm): ";
    std::cin >> base;
    std::cout << std::endl;

    // call function
    CaculateArea(height, base);
}

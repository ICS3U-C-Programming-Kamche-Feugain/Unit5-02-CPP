// Copyright(c) 2026 Kamche All rights reserved.
// .
// Created by: Your Kamche
// Date: Nov 24, 2026
// This program asks the user for values
// to use a function
#include <iostream>

void CalculateArea(float height, float base) {
    // Calculate area
    float area;

    // Calculate the area of the user input
    area = 0.5 * base * height;

    // Display the calculated value
    std::cout << "The area is " << area << " cm²" << std::endl;
    }

int main() {
    // this function gets the base and height
    float height;
    float base;

    try {
        // this function just calls other function and ask the user input
        std::cout << "Enter the height of a triangle (cm): ";
        std::cin >> height;
        std::cout << "Enter the base of a triangle (cm): ";
        std::cin >> base;
        std::cout << std::endl;

        if (height > 0 && base > 0) {
            // call function
            CalculateArea(height, base);
        } else {
            std::cout << "Base and height should be"
                         " positive numbers." << std::endl;
        }
    } catch(std::invalid_argument) {
        std::cout << "This input is an invalid input."
                     "Please enter numbers." << std::endl;
    }

// Copyright (c) 2026 Deepak V rights reserved
// Created by: Deepak V
// Date: Dec, 1st, 2026
// This program is about finding the GCF of two numbers

#include <iostream>
using std::cin;
using std::cout;
using std::endl;

int main() {
    // Gets two numbers from the user
    int num1;
    int num2;

    std::cout << "Enter the first number: ";
    std::cin >> num1;

    std::cout << "Enter the second number: ";
    std::cin >> num2;

    // Finds the smaller number
    int counter;

    if (num1 < num2) {
        counter = num1;
    } else {
        counter = num2;
    }

    // Finds the greatest common factor
    while (counter > 0) {
        if (num1 % counter == 0 && num2 % counter == 0) {
            cout << "The GCF is " << counter << endl;
            break;
        } else {
            counter = counter - 1;
        }
    }

    return 0;
}

/*
 * File: input_output_basics.cpp
 * Description: Takes a user's name as input and prints a greeting.
 * Concepts: variables, strings, cin, cout
 */

#include <iostream>  // For input/output (cin, cout)
#include <string>    // For the string data type

using namespace std;

int main() {
    // Variable to store the user's name.
    // A string is used because a name is text, not a number.
    string name;

    // Ask the user for input (a trailing space keeps the prompt tidy)
    cout << "Enter your name: ";

    // Read one word from the keyboard into 'name'
    cin >> name;

    // Print a greeting using the stored name
    cout << "Hello, " << name << "! Welcome to C++." << endl;

    // 0 tells the operating system the program ended successfully
    return 0;
}
// Marcel Mcgill CSCI-271 02
// Assignment 3 (1/3)
// temp_check.cpp

#include <iostream>     // Allows the program to use cout and cin
using namespace std;    // Allows us to write cout instead of std::cout

int main()
{
    int temp;   // Creates an integer variable to store the temperature

    // Asks the user to enter the outside temperature in Fahrenheit
    cout << "Whats the temperature outside?(°F) " << endl;

    // Gets the temperature entered by the user and stores it in temp
    cin >> temp;

    // Checks if the temperature is below 32 degrees
    if (temp < 32) {
        // Displays a freezing weather message
        cout << "FREEZING...bring a coat ~ ᕕ(ᐛ)ᕗ";
    }

    // If the temperature is not below 32, checks if it is 59 or lower
    else if (temp <= 59) {
        // Displays a chilly weather message
        cout << "You gone be chilly frfr.";
    }

    // If the temperature is above 59, checks if it is 75 or lower
    else if (temp <= 75) {
        // Displays a mild weather message
        cout << "Mild, you'll live.";
    }

    // If none of the previous conditions are true, the temperature is above 75
    else {
        // Displays message
        cout << "Hot day today!";
    }

    // Ends the program
    return 0;
}

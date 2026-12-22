// Marcel Mcgill CSCI-271 02
// Assignment 3 (2/3)
// eligibility.cpp

#include <iostream>     // Allows the program to use cin and cout
using namespace std;    // Allows us to use cout and cin without std::

int main()
{
    int age;       // Stores the user's age
    int member;    // Stores whether the user is a member (1 = yes, 0 = no)

    // Asks the user to enter their age
    cout << "Enter your age: " << endl;
    cin >> age;    // Reads the age entered by the user

    // Asks whether the user is a member
    cout << "Are you a member? Select 1 for yes, 0 for no." << endl;
    cin >> member; // Reads the membership answer

    // Checks if the user is at least 18 AND is a member
    if (age >= 18 && member == 1)
    {
        cout << "You qualify for the discount.";
    }

    // Checks if the user is at least 18 but is NOT a member
    else if (age >= 18 && member == 0)
    {
        cout << "You do not qualify for the discount.";
    }

    // Checks if the user is at least 60 years old
    // This allows senior users to qualify even if they are not members
    else if (age >= 60)
    {
        cout << "You qualify for the discount.";
    }

    // If none of the previous conditions are true, the user does not qualify
    else
    {
        cout << "You do not qualify for the discount.";
    }

    // Ends the program successfully
    return 0;
}
   

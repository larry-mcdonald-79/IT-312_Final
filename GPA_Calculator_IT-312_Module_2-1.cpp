// Larry Shayne McDonald
// IT-312
// Module 2-1
// GPA_Calculator_IT-312_Module_2-1.cpp : This file contains the 'main' function. Program execution begins and ends there.
// 
// Description, I have used many different ways and try to get this to work. I had a hard time making sure that I had all the variables needed.
// I had to watch a few videos and try to make sure I had the end result. I think I might of placed too much code for this. But after
// making sure of the dataI had to mirror some other data structures that I researched.
// 
//
#include <iostream> // Required for input/output operations (cout, cin)
#include <string>   // Required for string manipulation (if needed for input, though we're using char here)
#include <limits>   // Required for numeric_limits (for clearing cin buffer)
#include <cctype>   // Required for toupper (for case-insensitive grade input)

using namespace std;

// Function to convert a letter grade (char) to its numerical GPA equivalent (double)
// It handles both uppercase and lowercase input and returns -1.0 for invalid grades.
double convertGrade(char letterGrade) {
    letterGrade = toupper(letterGrade); // Convert to uppercase for case-insensitive comparison
    if (letterGrade == 'A') {
        return 4.0;
    }
    else if (letterGrade == 'B') {
        return 3.0;
    }
    else if (letterGrade == 'C') {
        return 2.0;
    }
    else if (letterGrade == 'D') {
        return 1.0;
    }
    else if (letterGrade == 'F') {
        return 0.0;
    }
    else {
        return -1.0; // Indicate an invalid grade
    }
}

int main() {
    char letterGrade;
    // holdGPA variable is used here to hold the converted numerical grade temporarily before summing
    double holdGPA;
    // The pseudocode uses calculatedGPAFromLetterGrade, but we will directly assign to studentGrade1-4 after conversion
    // honorsOutput and studentHonors are represented by the direct output of TRUE/FALSE statements
    double studentGrade1, studentGrade2, studentGrade3, studentGrade4;
    double finalGPA;

    cout << "Welcome to the GPA Calculator!" << endl;

    // OBTAIN letterGrade from STUDENT for each of the four grades
    // The pseudocode's "WHILE holdGPA is less than or equal to 4.0" seems intended for input validation,
    // so we'll implement that directly here using a loop for each grade.
    for (int i = 1; i <= 4; ++i) {
        bool validInput = false;
        while (!validInput) {
            cout << "Enter your " << i << ((i == 1) ? "st" : (i == 2) ? "nd" : (i == 3) ? "rd" : "th") << " letter grade (A, B, C, D, or F): "; // Use ternary operator for st/nd/rd/th suffix
            cin >> letterGrade;

            // Clear the input buffer in case of invalid input (e.g., multiple characters)
            if (cin.fail() || cin.peek() != '\n') { // Check if cin failed or if there are extra characters
                cin.clear(); // Clear the error flags
                cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Discard invalid input
                cout << "Invalid input, please enter a single letter grade (A-F)." << endl;
                continue; // Ask for input again
            }

            holdGPA = convertGrade(letterGrade);
            if (holdGPA == -1.0) {
                cout << "That is not a valid letter grade, try again." << endl;
            }
            else {
                validInput = true;
                // Assign the converted grade to the respective studentGrade variable
                if (i == 1) {
                    studentGrade1 = holdGPA;
                }
                else if (i == 2) {
                    studentGrade2 = holdGPA;
                }
                else if (i == 3) {
                    studentGrade3 = holdGPA;
                }
                else { // i == 4
                    studentGrade4 = holdGPA;
                }
            }
        }
    }

    // Calculate GPA From Letter Grade
    // Grade1 + Grade2 + Grade3 + Grade4 DIVIDED BY 4
    finalGPA = (studentGrade1 + studentGrade2 + studentGrade3 + studentGrade4) / 4.0;
    cout << "\nYour calculated final GPA is: " << finalGPA << endl;

    // DETERMINE IF summaCumLaude is TRUE or FALSE
    // PRINT TRUE WHEN finalGPA is GREATER THAN 3.9
    // ELSE: PRINT FALSE
    cout << "summaCumLaude is: " << ((finalGPA > 3.9) ? "TRUE" : "FALSE") << endl;

    // DETERMINE magnaCumLaude is TRUE or FALSE:
    // PRINT TRUE WHEN finalGPA is GREATER THAN 3.8 AND LESS THAN OR EQUAL TO 3.89
    // ELSE: PRINT FALSE
    cout << "magnaCumLaude is: " << ((finalGPA > 3.8 && finalGPA <= 3.89) ? "TRUE" : "FALSE") << endl;

    // DETERMINE IF cumLaude is TRUE OR FALSE:
    // PRINT TRUE WHEN finalGPA is GREATER THAN 3.65 AND LESS THAN OR EQUAL TO 3.79
    // ELSE: PRINT FALSE
    cout << "cumLaude is: " << ((finalGPA > 3.65 && finalGPA <= 3.79) ? "TRUE" : "FALSE") << endl;

    // DETERMINE IF withoutHonors is TRUE OR FALSE:
    // PRINT TRUE WHEN finalGPA is LESS THAN 3.65
    // ELSE: PRINT FALSE
    cout << "withoutHonors is: " << ((finalGPA < 3.65) ? "TRUE" : "FALSE") << endl;

    return 0; // Indicate successful program execution
}
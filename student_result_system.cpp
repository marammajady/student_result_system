#include <iostream>
#include <string>

using namespace std;

// Function to calculate total, average, and display the final result
void checkStudentResult(string name, double score1, double score2, double score3) {
    double total = score1 + score2 + score3; // Calculating total
    double average = total / 3.0;           // Calculating average

    cout << "\n===============================" << endl;
    cout << " Student Name : " << name << endl;
    cout << " Total Marks  : " << total << " / 300" << endl;
    cout << " Average      : " << average << "%" << endl;

    // Determine if the student passed or failed
    if (average >= 50.0) {
        cout << " Final Status : PASSED" << endl;
    } else {
        cout << " Final Status : FAILED" << endl;
    }
    cout << "===============================\n" << endl;
}

int main() {
    string name;
    double mark1, mark2, mark3;
    char userChoice;

    cout << "=== Student Result Management System ===" << endl;

    // Loop to allow multiple students to be entered
    do {
        // Accepting student's name and marks
        cout << "Enter student name: ";
        cin >> name;

        cout << "Enter marks for Subject 1: ";
        cin >> mark1;

        cout << "Enter marks for Subject 2: ";
        cin >> mark2;

        cout << "Enter marks for Subject 3: ";
        cin >> mark3;

        // Calling the function
        checkStudentResult(name, mark1, mark2, mark3);

        // Asking the user to continue or exit
        cout << "Do you want to enter another student? (y/n): ";
        cin >> userChoice;
        cout << endl;

    } while (userChoice == 'y' || userChoice == 'Y');

    cout << "Exiting program. Thank you!" << endl;
    return 0;
}
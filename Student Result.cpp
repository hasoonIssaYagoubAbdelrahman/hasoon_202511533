#include <iostream>
#include <string>

// Student Name: hasoon Issa
// Student ID: 202511533

using namespace std;

// Function to calculate and display the student's result
void calculateStudentResult() {
    string name;
    float mark1, mark2, mark3, total, average;

    cout << "Enter student name: ";
    cin >> name;
    cout << "Enter marks for 3 subjects: ";
    cin >> mark1 >> mark2 >> mark3;

    // Calculate total and average
    total = mark1 + mark2 + mark3;
    average = total / 3;

    // Displaying the results
    cout << "\n--- Result for " << name << " ---" << endl;
    cout << "Total Marks: " << total << endl;
    cout << "Average: " << average << endl;

    // Determine pass or fail status
    if (average >= 50) {
        cout << "Status: PASSED" << endl;
    } else {
        cout << "Status: FAILED" << endl;
    }
    cout << "--------------------------\n" << endl;
}

int main() {
    int numberOfStudents;

    cout << "Enter the number of students: ";
    cin >> numberOfStudents;

    // Loop to allow multiple students to be entered
    for (int i = 0; i < numberOfStudents; i++) {
        cout << "\nInput details for student #" << (i + 1) << ":" << endl;
        calculateStudentResult();
    }

    return 0;
}

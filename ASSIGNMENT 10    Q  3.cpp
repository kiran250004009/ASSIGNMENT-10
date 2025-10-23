#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

// Structure to store marks of a student
struct Marks {
    float math;
    float science;
    float english;
};

// Structure to store student details
struct Student {
    int rollNo;
    string name;
    Marks marks;
    float average; // for convenience
};

int main() {
    const int SIZE = 5;
    Student students[SIZE];

    // Input details for each student
    cout << "Enter details of " << SIZE << " students:\n";
    for (int i = 0; i < SIZE; i++) {
        cout << "\nStudent " << i + 1 << ":\n";
        cout << "Enter Roll No: ";
        cin >> students[i].rollNo;
        cout << "Enter Name: ";
        cin >> ws; // consume leftover newline
        getline(cin, students[i].name);

        cout << "Enter Marks in Math: ";
        cin >> students[i].marks.math;
        cout << "Enter Marks in Science: ";
        cin >> students[i].marks.science;
        cout << "Enter Marks in English: ";
        cin >> students[i].marks.english;

        // Calculate average
        students[i].average = (students[i].marks.math +
                               students[i].marks.science +
                               students[i].marks.english) / 3.0;
    }

    // Initialize indices for highest and lowest averages
    int highestIndex = 0, lowestIndex = 0;

    for (int i = 1; i < SIZE; i++) {
        if (students[i].average > students[highestIndex].average)
            highestIndex = i;
        if (students[i].average < students[lowestIndex].average)
            lowestIndex = i;
    }

    // Display student with highest average
    cout << "\n--------------------------------------------";
    cout << "\nStudent with Highest Average Marks:\n";
    cout << "Roll No: " << students[highestIndex].rollNo << endl;
    cout << "Name: " << students[highestIndex].name << endl;
    cout << "Average Marks: " << fixed << setprecision(2) << students[highestIndex].average << endl;

    // Display student with lowest average
    cout << "\nStudent with Lowest Average Marks:\n";
    cout << "Roll No: " << students[lowestIndex].rollNo << endl;
    cout << "Name: " << students[lowestIndex].name << endl;
    cout << "Average Marks: " << fixed << setprecision(2) << students[lowestIndex].average << endl;
    cout << "--------------------------------------------\n";

    return 0;
}
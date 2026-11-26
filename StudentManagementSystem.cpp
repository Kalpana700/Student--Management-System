#include <iostream>
#include <string>
using namespace std;

struct Student {
    int roll;
    string name;
    string course;
};

Student students[100];
int countStudents = 0;

void addStudent() {
    if (countStudents >= 100) {
        cout << "Record limit reached.\n";
        return;
    }

    cout << "Enter roll number: ";
    cin >> students[countStudents].roll;
    cin.ignore();

    cout << "Enter student name: ";
    getline(cin, students[countStudents].name);

    cout << "Enter course: ";
    getline(cin, students[countStudents].course);

    countStudents++;
    cout << "Record added.\n";
}

void displayStudents() {
    if (countStudents == 0) {
        cout << "No records found.\n";
        return;
    }

    cout << "\nStudent Records:\n";
    for (int i = 0; i < countStudents; i++) {
        cout << "Roll Number: " << students[i].roll
             << " | Name: " << students[i].name
             << " | Course: " << students[i].course << '\n';
    }
}

void searchStudent() {
    int roll;
    cout << "Enter roll number to search: ";
    cin >> roll;

    for (int i = 0; i < countStudents; i++) {
        if (students[i].roll == roll) {
            cout << "Student found:\n";
            cout << "Name: " << students[i].name
                 << " | Course: " << students[i].course << '\n';
            return;
        }
    }

    cout << "Student not found.\n";
}

int main() {
    int choice;

    do {
        cout << "\n===== Student Management System =====\n";
        cout << "1. Add Student\n";
        cout << "2. View Students\n";
        cout << "3. Search Student\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            addStudent();
        } else if (choice == 2) {
            displayStudents();
        } else if (choice == 3) {
            searchStudent();
        } else if (choice == 4) {
            cout << "Program closed.\n";
        } else {
            cout << "Invalid choice. Please try again.\n";
        }

    } while (choice != 4);

    return 0;
}

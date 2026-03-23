#include <iostream>
#include <fstream>
#include <vector>
using namespace std;

class Student {
public:
    int id;
    string name;
    int age;
    string department;

    void inputData() {
        cout << "Enter Student ID: "; cin >> id;
        cin.ignore();
        cout << "Enter Name: "; getline(cin, name);
        cout << "Enter Age: "; cin >> age;
        cin.ignore();
        cout << "Enter Department: "; getline(cin, department);
    }

    void displayData() {
        cout << "ID: " << id << "\nName: " << name 
             << "\nAge: " << age << "\nDepartment: " << department << endl;
    }
};

void addStudent() {
    Student s;
    s.inputData();
    ofstream fout("students.txt", ios::app);
    fout << s.id << " " << s.name << " " << s.age << " " << s.department << endl;
    fout.close();
    cout << "Student added successfully!\n";
}

void displayAll() {
    ifstream fin("students.txt");
    Student s;
    cout << "\n---All Students---\n";
    while (fin >> s.id) {
        fin.ignore();
        getline(fin, s.name, ' ');
        fin >> s.age;
        fin.ignore();
        getline(fin, s.department);
        s.displayData();
        cout << "------------------\n";
    }
    fin.close();
}

int main() {
    int choice;
    do {
        cout << "\n---Student Management System---\n";
        cout << "1. Add Student\n2. Display All\n3. Exit\n";
        cout << "Enter choice: "; cin >> choice;

        switch (choice) {
            case 1: addStudent(); break;
            case 2: displayAll(); break;
            case 3: cout << "Exiting...\n"; break;
            default: cout << "Invalid choice!\n";
        }
    } while (choice != 3);

    return 0;
}
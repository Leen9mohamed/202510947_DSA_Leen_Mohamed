#include <iostream>
#include <string>

using namespace std;

// Student Roll Number: 202510947
void showMainMenu();
void displayHistory();
void displayConcepts();

int main() {
    int choice;

    do {
        showMainMenu();
        cout << "Enter your choice (1-3): ";
        cin >> choice;

        switch (choice) {
            case 1:
                displayHistory();
                break;
            case 2:
                displayConcepts();
                break;
            case 3:
                cout << "\nExiting the Book System. Goodbye!" << endl;
                break;
            default:
                cout << "\nInvalid Selection! Please try again.\n" << endl;
        }
    } while (choice != 3);

    return 0;
}

void showMainMenu() {
    cout << "=========================================" << endl;
    cout << "   Foundations and History of C++ Book   " << endl;
    cout << "            ID: 202510947                " << endl;
    cout << "=========================================" << endl;
    cout << "1. View History of C++" << endl;
    cout << "2. Learn about C++ Concepts" << endl;
    cout << "3. Exit System" << endl;
    cout << "=========================================" << endl;
}

void displayHistory() {
    cout << "\n----------------------------------------" << endl;
    cout << "=== Evolution of C++ ===" << endl;
    cout << "1. Algol 60 -> CPL -> BCPL -> C (1972)" << endl;
    cout << "2. Simula 67 introduced Object-Oriented concepts." << endl;
    cout << "3. Bjarne Stroustrup created 'C with Classes' in 1979." << endl;
    cout << "4. C++ was officially named in 1983." << endl;
    cout << "5. Standards: C++arm -> C++std (C++98, C++11, C++20)." << endl;
    cout << "----------------------------------------\n" << endl;
}

void displayConcepts() {
    cout << "\n----------------------------------------" << endl;
    cout << "=== Core C++ Concepts ===" << endl;
    cout << "- Data Types: int, float, char, double, bool." << endl;
    cout << "- Control Flow: if-else statements, switch-case." << endl;
    cout << "- Loops: for, while, do-while." << endl;
    cout << "- Arrays: Sequential collection of data elements." << endl;
    cout << "- File Streams: ifstream (reading), ofstream (writing)." << endl;
    cout << "----------------------------------------\n" << endl;
}

#include <iostream>
#include <cstring>
#include <cstdlib>

using namespace std;

// Class to structure book attributes
class Library {
public:
    int id;
    char name[100];
    char author[100];
    char student[100];
    int price;
    int pages;
};

int main() {
    Library lib[20]; // Array of objects to store up to 20 book records
    int input = 0;
    int count = 0;

    while (input != 3) {
        cout << "\n=========================================\n";
        cout << "       LIBRARY MANAGEMENT SYSTEM         \n";
        cout << "=========================================\n";
        cout << "1. Add Book Details\n";
        cout << "2. Display Stored Book Details\n";
        cout << "3. Exit\n";
        cout << "Enter your choice: ";
        cin >> input;

        switch (input) {
            case 1: {
                cout << "\n--- Enter Book Details ---\n";
                cout << "Enter Book ID: ";
                cin >> lib[count].id;
                cin.ignore(); // Clear newline buffer before reading strings

                cout << "Enter Book Name (end with $): ";
                cin.getline(lib[count].name, 100, '$');

                cout << "Enter Author Name (end with $): ";
                cin.getline(lib[count].author, 100, '$');

                cout << "Enter Student/Borrower Name (end with $): ";
                cin.getline(lib[count].student, 100, '$');

                cout << "Enter Book Price: ";
                cin >> lib[count].price;

                cout << "Enter Total Pages: ";
                cin >> lib[count].pages;

                count++; // Move to next record index
                cout << "\n[Success] Book record added successfully!\n";
                break;
            }

            case 2: {
                if (count == 0) {
                    cout << "\n[Info] No book records available to display.\n";
                } else {
                    cout << "\n--- Displaying Stored Books ---\n";
                    for (int i = 0; i < count; i++) {
                        cout << "\nBook #" << (i + 1) << " Details:\n";
                        cout << "  ID           : " << lib[i].id << "\n";
                        cout << "  Book Name    : " << lib[i].name << "\n";
                        cout << "  Author       : " << lib[i].author << "\n";
                        cout << "  Issued To    : " << lib[i].student << "\n";
                        cout << "  Price        : " << lib[i].price << "\n";
                        cout << "  Pages        : " << lib[i].pages << "\n";
                    }
                }
                break;
            }

            case 3:
                cout << "\nExiting Program. Thank you!\n";
                exit(0);

            default:
                cout << "\n[Invalid] Invalid choice! Please try again.\n";
                break;
        }
    }

    return 0;
}

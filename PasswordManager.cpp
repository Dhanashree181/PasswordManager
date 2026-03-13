#include <iostream>
#include <fstream>
using namespace std;

class PasswordManager {

public:

    void addPassword() {

        string website, username, password;

        cout << "Enter Website: ";
        cin >> website;

        cout << "Enter Username: ";
        cin >> username;

        cout << "Enter Password: ";
        cin >> password;

        ofstream file("passwords.txt", ios::app);

        file << website << " "
             << username << " "
             << password << endl;

        file.close();

        cout << "Password saved successfully!\n";
    }

    void viewPasswords() {

        string website, username, password;

        ifstream file("passwords.txt");

        cout << "\nSaved Passwords\n";

        while(file >> website >> username >> password) {
            cout << "Website: " << website
                 << " Username: " << username
                 << " Password: " << password << endl;
        }

        file.close();
    }

    void menu() {

        int choice;

        do {
            cout << "\n===== PASSWORD MANAGER =====\n";
            cout << "1. Add Password\n";
            cout << "2. View Passwords\n";
            cout << "3. Exit\n";

            cout << "Enter choice: ";
            cin >> choice;

            switch(choice) {
                case 1: addPassword(); break;
                case 2: viewPasswords(); break;
                case 3: cout << "Exiting...\n"; break;
                default: cout << "Invalid option\n";
            }

        } while(choice != 3);
    }
};

int main() {

    PasswordManager manager;

    manager.menu();

    return 0;
}
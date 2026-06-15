#include <iostream>
#include <string>

using namespace std;

class Contact {
public:
    string name, phone;
    void display() { // using for display on the screen
        cout << "Name: " << name << " | Phone: " << phone << endl; 
    }
};

const int MAX = 100;
Contact contacts[MAX];
int total = 0;

// Sorts contacts on the basis of alphabet
void sortContacts() {
    for (int i = 0; i < total - 1; i++) { // using for loops
        for (int j = 0; j < total - i - 1; j++) {
            if (contacts[j].name > contacts[j + 1].name) {
                swap(contacts[j], contacts[j + 1]);
            }
        }
    }
}

void addContact() {
    if (total >= MAX) {
        cout << "\nError: Contact book full!\n";
        return;
    }
    cout << "Enter Name: ";
    cin.ignore();
    getline(cin, contacts[total].name);
    cout << "Enter Your Phone No.: ";
    cin >> contacts[total].phone;
    total++;
    sortContacts();
    cout << "Contact added successfully!\n";
}

void searchContact() {
    string query;
    cout << "Enter name to search: ";
    cin.ignore();
    getline(cin, query);
    bool found = false;
    for (int i = 0; i < total; i++) {
        if (contacts[i].name.find(query) != string::npos) {
            contacts[i].display();
            found = true;
        }
    }
    if (!found) cout << "No matches found.\n";
}

void deleteContact() {
    string target;
    cout << "Enter exact name to delete: ";
    cin.ignore();
    getline(cin, target);
    int idx = -1;
    for (int i = 0; i < total; i++) {
        if (contacts[i].name == target) {
            idx = i;
            break;
        }
    }
    if (idx == -1) {
        cout << "Contact not found.\n";
        return;
    }
    for (int i = idx; i < total - 1; i++) {
        contacts[i] = contacts[i + 1];
    }
    total--;
    cout << "Contact deleted.\n";
}

void displayAll() {
    if (total == 0) cout << "No contacts.\n";
    for (int i = 0; i < total; i++) contacts[i].display();
}

int main() {
    int choice;
    do {
        cout << "\n--- Contact Books ---\n1.) Add\n2.) Search\n3.) Delete\n4). Show All\n5.) Exit\nChoice: ";
        cin >> choice;
        
        // Now using if-else condition because at a time only one possible input will be select

        if (choice == 1) addContact();
        else if (choice == 2) searchContact();
        else if (choice == 3) deleteContact();
        else if (choice == 4) displayAll();
    } while (choice != 5);
    return 0;
}
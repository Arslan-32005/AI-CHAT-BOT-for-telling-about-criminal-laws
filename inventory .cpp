#include <iostream>
#include <string>
#include <vector>
using namespace std;

// Class to represent an Item
class Item {
private:
    int id;
    string name;
    int quantity;
    double price;

public:
   Item(int id, string name, int quantity, double price) {
       id = id;
       name = name;
       quantity = quantity;
       price = price;
    }

    // Getters
    int getId(){
     return id; }
    string getName(){
     return name; }
    int getQuantity(){
     return quantity; }
    double getPrice(){
     return price; }

    // Setters
    void setQuantity(int qty) { quantity = qty; }
    void setPrice(double pr) { price = pr; }

    // Display item details
    void display() {
        cout << "ID: " << id << ", Name: " << name << ", Quantity: " << quantity 
             << ", Price: $" << price << endl;
    }
};

// Class to manage the Inventory
class Inventory {
private:
    vector<Item> items;

public:
    // Add new item
    void addItem(int id, string name, int quantity, double price) {
        Item newItem(id, name, quantity, price);
        items.push_back(newItem);
        cout << "Item added successfully!" << endl;
    }

    // Remove item by ID
    void removeItem(int id) {
        for (int i = 0; i < items.size(); i++) {
            if (items[i].getId() == id) {
                items.erase(items.begin() + i);
                cout << "Item removed successfully!" << endl;
                return;
            }
        }
        cout << "Item not found!" << endl;
    }

    // Update item quantity or price
    void updateItem(int id, int quantity, double price) {
        for (int i = 0; i < items.size(); i++) {
            if (items[i].getId() == id) {
                if (quantity >= 0) items[i].setQuantity(quantity);
                if (price >= 0) items[i].setPrice(price);
                cout << "Item updated successfully!" << endl;
                return;
            }
        }
        cout << "Item not found!" << endl;
    }

    // Display all items
    void displayInventory() {
        if (items.empty()) {
            cout << "Inventory is empty!" << endl;
            return;
        }
        cout << "\nInventory List:\n";
        for (int i = 0; i < items.size(); i++) {
            items[i].display();
        }
    }

    // Search item by ID
    void searchItem(int id) {
        for (int i = 0; i < items.size(); i++) {
            if (items[i].getId() == id) {
                cout << "Item found:\n";
                items[i].display();
                return;
            }
        }
        cout << "Item not found!" << endl;
    }
};

// Main function with menu-driven interface
int main() {
    Inventory inventory;
    int choice, id, quantity;
    string name;
    double price;

    while (true) {
        cout << "\nInventory Management System\n";
        cout << "1. Add Item\n";
        cout << "2. Remove Item\n";
        cout << "3. Update Item\n";
        cout << "4. Display Inventory\n";
        cout << "5. Search Item\n";
        cout << "6. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter Item ID: ";
                cin >> id;
                cin.ignore();
                cout << "Enter Item Name: ";
                getline(cin, name);
                cout << "Enter Quantity: ";
                cin >> quantity;
                cout << "Enter Price: ";
                cin >> price;
                inventory.addItem(id, name, quantity, price);
                break;

            case 2:
                cout << "Enter Item ID to remove: ";
                cin >> id;
                inventory.removeItem(id);
                break;

            case 3:
                cout << "Enter Item ID to update: ";
                cin >> id;
                cout << "Enter new Quantity (-1 to skip): ";
                cin >> quantity;
                cout << "Enter new Price (-1 to skip): ";
                cin >> price;
                inventory.updateItem(id, quantity, price);
                break;

            case 4:
                inventory.displayInventory();
                break;

            case 5:
                cout << "Enter Item ID to search: ";
                cin >> id;
                inventory.searchItem(id);
                break;

            case 6:
                cout << "Exiting program...\n";
                return 0;

            default:
                cout << "Invalid choice! Try again.\n";
        }
    }
    return 0;
}
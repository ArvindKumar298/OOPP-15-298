
#include <iostream>
#include <vector>
#include <string>
#include <iomanip>
using namespace std;

// Section 1: Item Class
class Item {
public:
    string name;
    int quantity;
    double price;
};

// Section 2: Display Cart
void displayCart(const vector<Item>& cart) {
    cout << "\nName\tQuantity\tPrice\n";

    for (auto item : cart) {
        cout << item.name << "\t"
             << item.quantity << "\t\t"
             << item.price << endl;
    }
}

// Section 3: Calculate Total
double calculateTotal(const vector<Item>& cart) {
    double total = 0;

    for (auto item : cart) {
        total += item.quantity * item.price;
    }

    return total;
}

// Section 4: Find Most Expensive Item
Item findMostExpensiveItem(const vector<Item>& cart) {
    Item expensive = cart[0];

    for (auto item : cart) {
        if (item.price > expensive.price) {
            expensive = item;
        }
    }

    return expensive;
}

// Section 5: Apply Discount
void applyDiscount(vector<Item>& cart) {
    for (auto& item : cart) {
        if (item.price > 1000) {
            item.price = item.price * 0.90;
        }
    }
}

// Section 6: Main Function
int main() {
    vector<Item> cart = {
        {"Laptop", 1, 55000},
        {"Mouse", 2, 500},
        {"Keyboard", 1, 1500},
        {"Monitor", 1, 12000}
    };

    cout << fixed << setprecision(2);

    cout << "SHOPPING CART MANAGEMENT SYSTEM\n";

    displayCart(cart);

    cout << "\nTotal Amount: Rs. "
         << calculateTotal(cart) << endl;

    Item expensive = findMostExpensiveItem(cart);

    cout << "\nMost Expensive Item: "
         << expensive.name << endl;

    applyDiscount(cart);

    cout << "\nCART AFTER DISCOUNT\n";

    displayCart(cart);

    cout << "\nUpdated Total Amount: Rs. "
         << calculateTotal(cart) << endl;

    return 0;
}

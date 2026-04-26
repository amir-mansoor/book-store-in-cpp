#include <iostream>
#include <iomanip>
using namespace std;

class Member {
private:
    string name;
    int booksPurchased = 0;
    double membershipFee = 10.0;
    double totalSpent = membershipFee;

public:
    Member(string name = "Unknown") {
        this->name = name;
    }

    // function to get a discount price 5% discount for members
    double getDiscountedPrice(double bookPrice) {
        double discountedPrice = bookPrice *  (5.0 / 100.0);
        return discountedPrice;
    }

    void purchaseBook(double bookPrice) {
        booksPurchased += 1;
        totalSpent += bookPrice;

        // set total spent to 0 after 11 purchase
        if(booksPurchased % 11 == 0) {
            cout << "11th Book Reward! resetting total spent!" << endl;
            totalSpent = 0;
        }
    }

    // display stats of member
    void displayStats() {
        cout << name << " Stats: " << endl;
        cout << "     Membership Fee: $" << " " << membershipFee << endl;
        cout << "     Books Purchased " << booksPurchased << endl;
        cout << "     Total Spent: $" << " " << totalSpent << endl; 
    }

    // These are getters
    int getBooksPurchased() {
        return booksPurchased;
    }

    string getName() {
        return name;
    }

    double getTotalSpent() {
        return totalSpent;
    }
};

class OccasionalCustomer {
private:
    string name;
    int booksPurchased = 0;
    double totalSpent = 0;
public:
    OccasionalCustomer(string name = "Unknown") {
        this->name = name;
    }

    // There are no discount for occassional so return the original price
    double getDiscountedPrice(double bookPrice) {
        return bookPrice;        
    }

    // Update total spent and books
    void purchaseBook(double bookPrice) {
        booksPurchased += 1;
        totalSpent += bookPrice;
        
    }

    // Display stats for occasional members
    void displayStats() {

        cout << name << " Stats: " << endl;
        cout << "     Books Purchased " << booksPurchased << endl;
        cout << "     Total Spent: $" << " " << totalSpent << endl; 
    }

    // These are getters for occasional
    string getName() {
        return name;
    }

    int getBooksPurchased() {
        return booksPurchased;
    }

    double getTotalSpent() {
        return totalSpent;
    }
};

void showMenu() {
    cout << "*** University Bookstore ***" << endl;
    cout << "1. Member Purchase" << endl;
    cout << "2. Occasional Purchase" << endl;
    cout << "3. Member Statistics" << endl;
    cout << "4. Occasional Statistics" << endl;
    cout << "9. Exit" << endl;
}

void processMemberPurchase(Member& member) {
    double bookPrice;
    cout << "Enter book price: ";
    cin >> bookPrice;
    double discountedPrice = member.getDiscountedPrice(bookPrice);
    cout << "Book Price: " << bookPrice << endl;
    cout << "Member discount 5% = " << discountedPrice << endl;
    cout << "You pay: " << bookPrice - discountedPrice << endl;
    member.purchaseBook(bookPrice - discountedPrice);
    cout << member.getName() << " - " << "Books " << member.getBooksPurchased() << " Total Spent " <<  member.getTotalSpent() << endl;

}

void processOccasionalPurchase(OccasionalCustomer& customer) {
    double bookPrice;
    cout << "Enter book price: ";
    cin >> bookPrice;
    double discountedPrice = customer.getDiscountedPrice(bookPrice);
    cout << "You pay: " << bookPrice << endl;
    customer.purchaseBook(bookPrice);
    cout << customer.getName() << " - " << "Books " << customer.getBooksPurchased() << " Total Spent " <<  customer.getTotalSpent() << endl;
}

int main() {

    cout << setprecision(2) << fixed;
    Member member1("Jhon Doe");
    Member member2("Jane Smith");
    OccasionalCustomer  guest("Visitor");

    showMenu();

    int choice;
    cout << "Enter your choice: ";
    cin >> choice;

    while(choice != 9) {
        switch(choice) {
            case 1:
                processMemberPurchase(member1);
                break;

            case 2:
                processOccasionalPurchase(guest);
                break;

            case 3:
                member1.displayStats();
                break;
            
            case 4:
                guest.displayStats();
                break;
            default:
                cout << "Invalid Selection" << endl;
        }

        cout << "Enter your choice: ";
        cin >> choice;

    }

    return 0;
}
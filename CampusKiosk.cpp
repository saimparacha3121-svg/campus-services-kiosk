// Author: Saim Paracha
// NUST Balochistan Campus (NBC), Quetta — BS Artificial Intelligence
// Campus Services Kiosk — C++ Console Application

#include <iostream>
using namespace std;

int main() {
    const int x = 1;
    const int y = 0;
    int choice;
    cout << "         Campus services kiosk          " << endl;
    cout << "         Seed values: X=" << x << ", Y=" << y << endl;
    cout << "---------------------------------------------------" << endl;
    cout << "1. Canteen bill calculator" << endl;
    cout << "2. Library fine estimator" << endl;
    cout << "3. Hostel fee discount checker" << endl;
    cout << "4. Exit" << endl;
    cout << "Enter your choice (1-4): ";
    cin >> choice;
    cout << endl;

    switch (choice)
    {
        case 1: {
            double unitprice;
            int qty;

            cout << "-- Canteen bill calculator --" << endl;
            cout << "Enter unit price: ";
            cin >> unitprice;
            cout << "Enter quantity: ";
            cin >> qty;

            if (unitprice <= 0 || qty <= 0)
            {
                cout << "Invalid input! Price and quantity must be greater than 0." << endl;
            } else {
                double subtotal = unitprice * qty;

                // Discount D% based on Y (5 + Y) -> with Y=0, discount is 5%
                double discountrate = 5 + y;
                double discountamount = subtotal * (discountrate / 100.0);
                double discountedsubtotal = subtotal - discountamount;

                // Tax T% based on X (5 + X) -> with X=1, tax is 6%
                double taxrate = 5 + x;
                double taxamount = discountedsubtotal * (taxrate / 100.0);

                // Service charge 50 using conditional operator if subtotal > 1000
                double servicecharge = (subtotal > 1000) ? 50.0 : 0.0;

                double totalpayable = discountedsubtotal + taxamount + servicecharge;

                cout << "\n---- Bill breakdown ----" << endl;
                cout << "Subtotal: Rs. " << subtotal << endl;
                cout << "Discount (" << discountrate << "%): Rs. " << discountamount << endl;
                cout << "Subtotal after discount: Rs. " << discountedsubtotal << endl;
                cout << "Tax (" << taxrate << "%): Rs. " << taxamount << endl;
                cout << "Service charge: Rs. " << servicecharge << endl;
                cout << "----------------------------" << endl;
                cout << "Total payable: Rs. " << totalpayable << endl;
            }
            break;
        }

        case 2: {
            int dayslate;
            int booktype;

            cout << "--- Library fine estimator ---" << endl;
            cout << "Enter days late: ";
            cin >> dayslate;

            if (dayslate < 0)
            {
                cout << "Invalid days entered." << endl;
            } else if (dayslate == 0)
            {
                cout << "Book returned on time. Fine: Rs. 0" << endl;
            } else {
                cout << "Select book type:" << endl;
                cout << "1. General" << endl;
                cout << "2. Reference" << endl;
                cout << "3. Textbook" << endl;
                cout << "Enter type (1-3): ";
                cin >> booktype;

                double dailyfine = 0.0;

                // Daily fine depends on book type and value of X (X=1)
                if (booktype == 1)
                {
                    dailyfine = 10 + x; // 11 Rs per day
                }
                else if (booktype == 2)
                {
                    dailyfine = 25 + x; // 26 Rs per day
                }
                else if (booktype == 3) {
                    dailyfine = 15 + x; // 16 Rs per day
                }
                else
                {
                    cout << "Invalid book type selected." << endl;
                    break;
                }

                double basefine = dayslate * dailyfine;
                // Add penalty of 200 using conditional operator if dayslate > 30
                double penalty = (dayslate > 30) ? 200.0 : 0.0;
                double totalfine = basefine + penalty;

                cout << "\n------ Fine details ------" << endl;
                cout << "Days late: " << dayslate << endl;
                cout << "Daily fine rate: Rs. " << dailyfine << endl;
                cout << "Base fine: Rs. " << basefine << endl;
                cout << "Late penalty (over 30 days): Rs. " << penalty << endl;
                cout << "--------------------------" << endl;
                cout << "Total fine: Rs. " << totalfine << endl;
            }
            break;
        }

        case 3: {
            double monthlyfee;
            double cgpa;
            char hassibling;

            cout << "--- Hostel fee discount checker ---" << endl;
            cout << "Enter monthly hostel fee: ";
            cin >> monthlyfee;
            cout << "Enter cgpa (0.0 - 4.0): ";
            cin >> cgpa;
            cout << "Do you have a sibling enrolled? (y/n): ";
            cin >> hassibling;

            if (monthlyfee <= 0 || cgpa <= 0.0 || cgpa > 4.0) {
                cout << "Invalid fee or cgpa entered." << endl;
            } else {
                double meritdiscountrate = 0.0;

                if (cgpa >= 3.75) {
                    meritdiscountrate = 25.0;
                }
                else if (cgpa >= 3.50)
                {
                    meritdiscountrate = 15.0;
                }
                else if (cgpa >= 3.00) {
                    meritdiscountrate = 10.0;
                }
                else
                {
                    meritdiscountrate = 0.0;
                }

                // Sibling discount of 5% using conditional operator
                double siblingdiscountrate = (hassibling == 'Y' || hassibling == 'y') ? 5.0 : 0.0;

                double totaldiscountpercent = meritdiscountrate + siblingdiscountrate;
                double totaldiscountamount = monthlyfee * (totaldiscountpercent / 100.0);
                double finalfee = monthlyfee - totaldiscountamount;

                cout << "\n------ Fee summary ------" << endl;
                cout << "Original fee: Rs. " << monthlyfee << endl;
                cout << "Merit discount: " << meritdiscountrate << "%" << endl;
                cout << "Sibling discount: " << siblingdiscountrate << "%" << endl;
                cout << "Total discount rate: " << totaldiscountpercent << "%" << endl;
                cout << "Discount amount: Rs. " << totaldiscountamount << endl;
                cout << "-------------------------" << endl;
                cout << "Final payable fee: Rs. " << finalfee << endl;
            }
            break;
        }

        case 4:
            cout << "Exiting the program. Goodbye!" << endl;
            break;

        default:
            cout << "Invalid choice! Please select 1, 2, 3, or 4." << endl;
            break;
    }
    return 0;
}

#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>
using namespace std;

// Structure definition
struct SalesRecord {
    string month;
    float amount;
};

int main() {
    const int SIZE = 12;
    SalesRecord sales[SIZE];
    float total = 0.0;

    // Step 1: Input sales data for 12 months
    cout << "Enter sales data for all 12 months:\n";
    for (int i = 0; i < SIZE; i++) {
        cout << "\nEnter month name (e.g., January): ";
        cin >> ws;
        getline(cin, sales[i].month);
        cout << "Enter sales amount for " << sales[i].month << ": ";
        cin >> sales[i].amount;
        total += sales[i].amount;
    }

    // Step 2: Write data to file
    ofstream outFile("sales_data.txt");
    if (!outFile) {
        cerr << "Error creating file!" << endl;
        return 1;
    }

    for (int i = 0; i < SIZE; i++) {
        outFile << sales[i].month << " " << sales[i].amount << endl;
    }
    outFile.close();
    cout << "\nSales data written successfully to 'sales_data.txt'.\n";

    // Step 3: Read data back from file
    ifstream inFile("sales_data.txt");
    if (!inFile) {
        cerr << "Error opening file for reading!" << endl;
        return 1;
    }

    SalesRecord fileData[SIZE];
    int count = 0;
    total = 0.0; // reset total for calculation

    while (inFile >> fileData[count].month >> fileData[count].amount) {
        total += fileData[count].amount;
        count++;
    }
    inFile.close();

    // Step 4: Calculate yearly average
    float average = total / count;

    // Step 5: Display months where sales were above average
    cout << "\nYearly Average Sales: ₹" << fixed << setprecision(2) << average << endl;
    cout << "\nMonths with sales above the yearly average:\n";
    cout << "--------------------------------------------\n";
    bool found = false;
    for (int i = 0; i < count; i++) {
        if (fileData[i].amount > average) {
            cout << left << setw(15) << fileData[i].month
                 << "₹" << fixed << setprecision(2) << fileData[i].amount << endl;
            found = true;
        }
    }

    if (!found)
        cout << "No months with sales above average.\n";

    cout << "--------------------------------------------\n";

    return 0;
}

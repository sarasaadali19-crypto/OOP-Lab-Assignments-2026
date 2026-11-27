#include <iostream>
using namespace std;

class Counter {
private:
    int i; // an integer to hold the value of a counter.

public:
    // Default constructor: initialize counter to zero.
    Counter() {
        i = 0;
    }

    // Parameterized constructor: initialize counter with given parameter value.
    Counter(int a_val) {
        i = a_val;
    }

    // Destructor: display message "Object is destroyed".
    ~Counter() {
        cout << "Object is destroyed" << endl;
    }

    // Set counter value to given parameter value.
    void setCounter(int a_intgr) {
        i = a_intgr;
    }

    // Reset the counter to 0.
    void reset() {
        i = 0;
    }

    // Return the counter value.
    int getCounter() const {
        return i;
    }

    // Increment counter by 1.
    void increment() {
        i++;
    }

    // Increment counter by parameter value.
    void increment(int a_val) {
        i += a_val;
    }

    // Decrement counter by 1.
    void decrement() {
        i--;
    }

    // Decrement counter by parameter value.
    void decrement(int a_val) {
        i -= a_val;
    }
};

// Separate function to print all numbers in a user-defined range using Counter
void printRange(int startVal, int endVal) {
    cout << "\nNumbers in range [" << startVal << " to " << endVal << "]:\n";
    for (Counter c(startVal); c.getCounter() <= endVal; c.increment()) {
        cout << c.getCounter() << " ";
    }
    cout << endl;
}

int main() {
    int length, width;

    cout << "Enter length of the rectangle: ";
    cin >> length;

    cout << "Enter width of the rectangle: ";
    cin >> width;

    cout << "\nRectangle (" << length << " x " << width << "):\n";

    // Outer loop controls rows (length) using a Counter object
    for (Counter row; row.getCounter() < length; row.increment()) {
        // Inner loop controls columns (width) using a Counter object
        for (Counter col; col.getCounter() < width; col.increment()) {
            cout << "* ";
        }
        cout << endl;
    }

    // Taking user-defined range and calling the separate function
    int startNum, endNum;
    cout << "\nEnter start number of range: ";
    cin >> startNum;

    cout << "Enter end number of range: ";
    cin >> endNum;

    printRange(startNum, endNum);

    cout << "\n--- End of main (Objects will be destroyed automatically) ---\n";
    return 0;
}

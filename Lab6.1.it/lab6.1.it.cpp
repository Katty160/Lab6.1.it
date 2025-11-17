#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>

using namespace std;

const int SIZE = 23;
const int MIN_VAL = 4;
const int MAX_VAL = 68;

bool matchCriterion(int x) {
    return (x % 2 != 0) && (x % 13 != 0);
}


void generateArray(int r[], int size) {
    for (int i = 0; i < size; i++) {
        r[i] = MIN_VAL + rand() % (MAX_VAL - MIN_VAL + 1);
    }
}

void printArray(const int r[], int size) {
    for (int i = 0; i < size; i++) {
        cout << setw(4) << r[i];
    }
    cout << endl;
}

int countMatching(const int r[], int size) {
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (matchCriterion(r[i])) count++;
    }
    return count;
}


int sumMatching(const int r[], int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        if (matchCriterion(r[i])) sum += r[i];
    }
    return sum;
}


void replaceMatchingWithZero(int r[], int size) {
    for (int i = 0; i < size; i++) {
        if (matchCriterion(r[i])) r[i] = 0;
    }
}

int main() {
    srand((unsigned)time(0));

    int r[SIZE];

    generateArray(r, SIZE);


    cout << "Original array:\n";
    printArray(r, SIZE);

    int count = countMatching(r, SIZE);
    int sum = sumMatching(r, SIZE);

    replaceMatchingWithZero(r, SIZE);

    cout << "\nCount = " << count << endl;
    cout << "Sum   = " << sum << endl;

    cout << "\nModified array:\n";
    printArray(r, SIZE);

    return 0;
}

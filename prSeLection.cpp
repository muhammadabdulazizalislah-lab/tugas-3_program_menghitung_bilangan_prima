#include <iostream>
using namespace std;

// Function to check if a number is prime
bool isPrime(int num) {
    if (num <= 1) return false; // 1 is not prime
    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0) return false; // Not prime if divisible by i
    }
    return true; // Number is prime
}

int main() {
    int primeCount = 0; // To count prime numbers
    int primeSum = 0;   // To sum prime numbers

    cout << "Mencari bilangan prima dari 1 sampai 50\n";
    cout << "Bilangan prima: ";

    // Loop through numbers 1 to 50
    for (int i = 1; i <= 50; i++) {
        if (isPrime(i)) {
            cout << i << " ";
            primeCount++;
            primeSum += i;
        }
    }

    cout << "\nJumlah bilangan prima: " << primeCount << endl;
    cout << "Total jumlah bilangan prima: " << primeSum << endl;

    return 0;
}
#include <iostream>
#include <vector>

using namespace std;

// Finds the lowest prime factor of num
int findLowestPrimeFactor(int num) {
 if (num <= 1) return 0;
for (int i = 2; i <= num / 2; ++i) {
if (num % i == 0) {

// Check if i is prime
bool isPrime = true;
for (int j = 2; j * j <= i; ++j) {
     if (i % j == 0) {
      isPrime = false;
                    break;
                }
            }
            if (isPrime) return i;
        }
    }
    return 0; // num is prime
}

// Recursively collects all prime factors of num
vector<int> getPrimeFactors(int num) {
    vector<int> factors;
    int lowest = findLowestPrimeFactor(num);
    if (lowest == 0) {
        // num is prime
        factors.push_back(num);
    }
    else {
        factors.push_back(lowest);
        vector<int> rest = getPrimeFactors(num / lowest);
        factors.insert(factors.end(), rest.begin(), rest.end());
    }
    return factors;
}

int main() {
    int num;
    cout << "Enter an integer: ";
    cin >> num;

    if (num <= 1) {
        cout << "Please enter an integer greater than 1." << endl;
        return 1;
    }

    vector<int> primeFactors = getPrimeFactors(num);
    cout << "Prime factors of " << num << " are: ";
    for (int factor : primeFactors) {
        cout << factor << " ";
    }
    cout << endl;

    return 0;
}


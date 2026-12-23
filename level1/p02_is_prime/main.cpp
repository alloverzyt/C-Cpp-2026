#include <iostream>

int main() {
    int n;
    while (std::cin >> n) {
        if (n < 2) {
            std::cout << "NO" << '\n';
            continue;
        }
        bool isPrime = true;
        for (int i = 2; i <= n / i; i++) {
            if (n % i == 0) {
                isPrime = false;
                break;
            }
        }
        std::cout << (isPrime ? "YES" : "NO") << '\n';
    }
    return 0;
}

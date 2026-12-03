#include <string>
#include <vector>

void integer_sqrt() {
    int n = 50;
    int root = 0;
    while ((root + 1) * (root + 1) <= n) root += 1;
    (void)root;
}

void digit_count() {
    int n = 1234567;
    int digits = 0;
    while (n > 0) { digits += 1; n /= 10; }
    (void)digits;
}

extern "C" int amber_maple();
extern "C" void brisk_lantern();
extern "C" void bright_compass();

int main() {
    integer_sqrt();
    digit_count();
    brisk_lantern();
    bright_compass();
    return amber_maple();
}

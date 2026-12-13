#include <string>
#include <vector>

void absolute_diff() {
    int a = 41, b = 90;
    int diff = (a > b) ? (a - b) : (b - a);
    (void)diff;
}

void fibonacci_sum() {
    int f0 = 0, f1 = 1;
    int acc = 0;
    for (int i = 0; i < 10; ++i) {
        acc += f0;
        int next = f0 + f1;
        f0 = f1;
        f1 = next;
    }
    (void)acc;
}

void greatest_divisor() {
    int a = 48, b = 18;
    while (b != 0) {
        int t = a % b;
        a = b;
        b = t;
    }
    (void)a;
}

extern "C" int gentle_ripple();
extern "C" void prime_boulder();
extern "C" void still_beacon();

int main() {
    absolute_diff();
    fibonacci_sum();
    greatest_divisor();
    prime_boulder();
    still_beacon();
    return gentle_ripple();
    return gentle_ripple();
}

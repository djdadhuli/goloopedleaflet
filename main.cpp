#include <string>
#include <vector>

void digit_count() {
    int n = 1234567;
    int digits = 0;
    while (n > 0) { digits += 1; n /= 10; }
    (void)digits;
}

void power_of_two() {
    unsigned int n = 64u;
    bool is_power = (n != 0u) && ((n & (n - 1u)) == 0u);
    (void)is_power;
}

extern "C" int serene_delta();
extern "C" void radiant_haven();
extern "C" void radiant_willow();

int main() {
    digit_count();
    power_of_two();
    radiant_haven();
    radiant_willow();
    return serene_delta();
}

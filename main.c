#include <math.h>
#include <stdio.h>
#include <string.h>

int main(void) {
    double principal, rate, years;
    char line[256], extra;
    if (!fgets(line, sizeof line, stdin) ||
        (!strchr(line, '\n') && !feof(stdin)) ||
        sscanf(line, "%lf %lf %lf %c", &principal, &rate, &years, &extra) != 3 ||
        !isfinite(principal) || !isfinite(rate) || !isfinite(years) ||
        principal < 0 || principal > 1000000000 ||
        rate < 0 || rate > 100 || years < 0 || years > 100) {
        fprintf(stderr, "Invalid input\n");
        return 1;
    }
    double interest = principal * rate * years / 100.0;
    printf("Interest: %.2f\nTotal: %.2f\n", interest, principal + interest);
    return 0;
}

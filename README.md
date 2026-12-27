# Simple Interest Calculator

Enter a hypothetical principal (0–1 billion currency units), annual percentage rate (0–100) and years (0–100). Compute simple interest I = P*R*T/100 and total P + I. This is a learning exercise, not an investment recommendation.

## Build and run

```sh
gcc -std=c11 -Wall -Wextra -Werror -pedantic main.c -o interest
printf '%s\n' '1000 5 2' | ./interest
```

Expected output:

```text
Interest: 100.00
Total: 1100.00
```

Original beginner console practice program.

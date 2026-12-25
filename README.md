# CNY to BDT Calculator (C)

A beginner-friendly C program that converts a product price from **CNY (Chinese Yuan)** to **BDT (Bangladeshi Taka)** and calculates a 50% advance payment.

## What It Does
- Takes the product price in CNY from the user
- Takes the CNY-to-BDT exchange rate
- Calculates the total price in BDT
- Calculates the 50% advance amount
- Calculates the remaining amount

## How to Run
```bash
gcc main.c -o calculator
./calculator
```

## Example
Input:
- Product price: 100 CNY
- Rate: 18.57

Output:
```
Total price: 1857.00 BDT
Advance (50%): 928.50 BDT
Remaining: 928.50 BDT
```

## Concepts Used
- Variables (`float`)
- `printf` for output
- `scanf` for input
- Arithmetic operations
- Format specifiers (`%f`, `%.2f`)

## Why I Built This
This is my Day 1 C programming project as a Computer Science student. I built it to practice variables, input/output, and decimal calculations with a real example from my China to Bangladesh pre-order business, Metasa.

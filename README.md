# Bookstore Console App

A simple C++ console application that simulates bookstore purchases for member and occasional customers.

## Features

- Member purchase flow with 5% discount
- Occasional customer purchase flow with no discount
- Member reward: every 11th book resets total spent to `0`
- Display purchase statistics for member and occasional customer
- Console menu-driven interaction

## Files

- `main.cpp` — main source code for the bookstore program

## Requirements

- C++ compiler (e.g. `g++`)

## Build

From the project root:

```bash
g++ main.cpp -o bookstore
```

## Run

```bash
./bookstore
```

## Usage

1. Choose from the menu:
   - `1` — Member Purchase
   - `2` — Occasional Purchase
   - `3` — Member Statistics
   - `4` — Occasional Statistics
   - `9` — Exit
2. Enter the book price when prompted.
3. View purchase details and totals.

## Notes

- `Member` gets a 5% discount on every purchase.
- `OccasionalCustomer` pays full price.
- After every 11th member purchase, total spent is reset as a reward.

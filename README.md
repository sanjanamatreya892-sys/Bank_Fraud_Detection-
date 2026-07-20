# Bank_Fraud_Detection-
# 🏦 Mini Bank Fraud Detection System

A console-based banking simulation in C that implements rule-based fraud detection — automatically freezing accounts when transactions breach defined behavioral limits.

## Features
- Two account types (Minor / Major) with distinct transaction limits
- PIN-based authentication
- Deposit and withdrawal handling with real-time limit validation
- **Rule-based fraud detection**: automatically freezes an account if a transaction exceeds the allowed threshold for that account type
- Transaction history logging per session

## Tech Stack
- **C** (procedural programming, control flow, arrays, switch-case menu system)

## How It Works
- Each account type has a maximum deposit/withdrawal limit
- If a transaction amount exceeds this threshold, the system treats it as suspicious activity, flags it as fraud, and freezes the account — blocking all further transactions until reset
- All actions (deposits/withdrawals) are logged and viewable in a transaction history menu

## Run Locally
```bash
gcc bank.c -o bank
./bank
```
> On Windows, the code uses `system("cls")` to clear the screen; on Linux/Mac replace `cls` with `clear` in the `clear()` function.

## Project Motivation
Built to understand how simple rule-based logic can be used to flag anomalous financial behavior — a foundational concept behind real-world fraud detection systems used by banks.

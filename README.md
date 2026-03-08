# FruitShopBilling

**FruitShopBilling** is a C++ console application that simulates a simple billing system for a fruit shop. It allows users to enter customer details, select fruits, specify quantities, calculate item prices, and print a bill.

---

## Features

- Displays available fruits with their prices:
  - Apple = 10
  - Mango = 20
  - Musambi = 30
  - Orange = 20
  - Pears = 40

- Collects **customer information**:
  - Name
  - Phone number

- Collects **purchased items**:
  - Item name
  - Quantity
  - Calculates total price for each item

- Calculates **total bill amount**.

- Prints a **formatted bill** with all item details and total.

---

## Classes

### 1. `fruitdetails`
- Handles customer input and fruit selection.
- Attributes:
  - `apple, mango, musambi, orange, pears` – fruit prices
  - `itemname[], itemprice[], quantity[], itemdiscount[]` – arrays for billing
  - `name, phone` – customer details
  - `total, counts` – total price and number of items
- Methods:
  - `inserts()` – takes customer and item input, calculates item prices and total

### 2. `print` (Derived from `fruitdetails`)
- Prints the formatted bill
- Method:
  - `prints()` – prints customer info, item details, and total amount

---

## How to Run

### Step 1: Compile the program
```bash
g++ main.cpp -o FruitShopBilling

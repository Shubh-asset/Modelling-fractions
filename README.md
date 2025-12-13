# Fraction Converter

A lightweight C++ program that converts fractions to mixed number format and decimal representation.

![C++](https://img.shields.io/badge/C++-00599C?style=flat&logo=c%2B%2B&logoColor=white)

---

## Features

- **Mixed Number Format** - Converts improper fractions to mixed numbers
- **Decimal Conversion** - Calculates decimal equivalent
- **Input Validation** - Handles various input formats

---

## How to Run

```bash
g++ -o fraction fraction.cpp
./fraction
```

---

## Usage

Enter a fraction in the format `numerator/denominator`:

```
Input: 7/3
Output: 2 1/3 is 2.33333 in decimal

Input: 15/5  
Output: 3 is 3 in decimal
```

---

## Class Structure

**Function Class**
- `Constructor(num, den)` - Initializes fraction with validation
- `toString()` - Returns mixed number format
- `toDouble()` - Returns decimal equivalent

---

## Examples

| Input | Output |
|-------|--------|
| `5/2` | `2 1/2 is 2.5 in decimal` |
| `9/3` | `3 is 3 in decimal` |
| `7/4` | `1 3/4 is 1.75 in decimal` |

---

## Error Handling

- Invalid input formats return "Unrecognized input format"
- Division by zero protection with denominator validation

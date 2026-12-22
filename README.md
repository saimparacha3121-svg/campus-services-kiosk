# Campus Services Kiosk — C++ Student Terminal Engine

> **Self-Service University Canteen, Library & Hostel Fee Terminal in Standard C++**  
> *Author: **Saim Paracha** · BS Artificial Intelligence @ National University of Sciences & Technology (NUST), NBC Quetta*

[![Language](https://img.shields.io/badge/Language-C%2B%2B17-FF5B1F?style=for-the-badge&logo=cplusplus&logoColor=white)](./CampusKiosk.cpp)
[![Live Demo](https://img.shields.io/badge/Interactive_Demo-Run_Live_on_Portfolio-F2EFEA?style=for-the-badge&logo=googlechrome&logoColor=0B0B0D)](https://saimparacha3121-svg.github.io/portfolio/projects.html#campus-kiosk)

---

## Overview

**Campus Services Kiosk** (`CampusKiosk.cpp`) is a deterministic, zero-dependency C++ self-service campus utility terminal engineered at **NUST Balochistan Campus**. It consolidates three high-frequency student administrative calculations — **Canteen Invoicing**, **Library Overdue Fine Estimation**, and **Hostel Merit & Sibling Fee Scholarships** — behind strict input validation and parameterized seed rules.

```mermaid
flowchart LR
    A["Campus Services Kiosk (main)"] --> B["1. Canteen Bill Calculator"]
    A --> C["2. Library Fine Estimator"]
    A --> D["3. Hostel Fee Discount Checker"]
    B --> B1["5% Base Discount -> 6% Tax -> Rs. 50 Service Tier (> Rs. 1,000)"]
    C --> C1["Book Tier Rate (Rs. 11 / 26 / 16) + Rs. 200 Penalty (> 30 Days)"]
    D --> D1["CGPA Merit Tier (25% / 15% / 10%) + 5% Sibling Grant"]
```

---

## Core Subsystems & Pricing Rules

| Module | Inputs & Validation | Deterministic Rule Set (`X = 1, Y = 0`) |
| :--- | :--- | :--- |
| **1. Canteen Bill Calculator** | `unitprice > 0`, `qty > 0` | `Discount = (5 + Y)% = 5%` → `Tax = (5 + X)% = 6%` on discounted subtotal → Conditional `Rs. 50` service charge if `subtotal > Rs. 1,000` |
| **2. Library Fine Estimator** | `dayslate >= 0`, `booktype in {1,2,3}` | Daily rate: **General** `Rs. 11/day`, **Reference** `Rs. 26/day`, **Textbook** `Rs. 16/day` + ternary `Rs. 200` surcharge when `dayslate > 30` |
| **3. Hostel Fee Discount Checker** | `monthlyfee > 0`, `0 < cgpa <= 4.0`, `sibling (y/n)` | Merit waiver: **25%** (`CGPA >= 3.75`), **15%** (`>= 3.50`), **10%** (`>= 3.00`) + **5%** sibling waiver |

---

## Build & Run

```bash
g++ -std=c++17 -O2 CampusKiosk.cpp -o campus_kiosk
./campus_kiosk
```

### Interactive Web Simulation
Test all three C++ modules live in your browser on the official portfolio:  
**[https://saimparacha3121-svg.github.io/portfolio/projects.html#campus-kiosk](https://saimparacha3121-svg.github.io/portfolio/projects.html#campus-kiosk)**

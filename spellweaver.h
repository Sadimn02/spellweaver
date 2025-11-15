#include <bits/stdc++.h>
using namespace std;

// 1. Addition (invoke)
int invoke(int a, int b) {
    // Adds two values (Summon power)
    return a + b;
}

// 2. Subtraction (banish)
int banish(int a, int b) {
    // Subtracts one value from another
    return a - b;
}

// 3. Multiplication (conjure)
int conjure(int a, int b) {
    // Multiplies two values (Amplify magic)
    return a * b;
}

// 4. Division (divide_spell)
float divide_spell(float a, float b) {
    // Divides two numbers
    return a / b;
}

// 5. Modulus (shatter)
int shatter(int a, int b) {
    // Finds remainder (modulus)
    return a % b;
}

// 6. Exponentiation (empower)
double empower(double base, double exp) {
    // Raises a number to its magical power
    return pow(base, exp);
}

// 7. Square root (reveal)
double reveal(double x) {
    // Calculates square root (unveiling hidden essence)
    return sqrt(x);
}

// 8. Assignment (bind)
void bind(int &x, int value) {
    // Stores a variable (binds energy)
    x = value;
}

// 9. Equality comparison (equals)
bool equals(int a, int b) {
    // Checks equality
    return a == b;
}

// 10. Inequality comparison (differs)
bool differs(int a, int b) {
    // Checks inequality
    return a != b;
}

// 11. Greater than (greater_spell)
bool greater_spell(int a, int b) {
    // Greater than
    return a > b;
}

// 12. Less than (lesser_spell)
bool lesser_spell(int a, int b) {
    // Less than
    return a < b;
}

// 13. Greater or equal (ascend)
bool ascend(int a, int b) {
    // Greater or equal
    return a >= b;
}

// 14. Less or equal (descend)
bool descend(int a, int b) {
    // Less or equal
    return a <= b;
}

// NOTE: Operation 15 (Logical AND / link) was missing in your original C++ code.
// I've kept the original numbering sequential for the other logical functions.

// 16. Logical OR (choose)
bool choose(bool a, bool b) {
    // Logical OR (either spell works)
    return a || b;
}

// 17. Logical NOT (invert_spell)
bool invert_spell(bool a) {
    // Logical NOT (reverse magic)
    return !a;
}

// 18. Conditional (if_spell) - execution based on condition
void if_spell(int a, int b) {
    // Conditional execution (cast if true)
    if (a > b) {
        cout << "A is brighter" << endl;
    }
    // 19. Alternative (else_spell) - alternate branch
    else {
        cout << "B is brighter or equal" << endl;
    }
}

// 19. Alternative (else_spell) - alternate branch
void else_spell_example(int a) {
    // Alternate branch (counterspell)
    if (a > 0) {
        cout << "Positive" << endl;
    }
    else {
        cout << "Detour to negative" << endl;
    }
}

// 20. Loop (loop_spell)
void loop_spell_example() {
    // Loop construct (continuous enchantment)
    for (int i = 1; i <= 5; i++) {
        cout << "Orbit count: " << i << endl;
    }
}

// 21. Terminate loop (break_spell)
void break_spell() {
    // Breaks current spell loop
    for (int i = 1; i <= 10; i++) {
        if (i == 6) break; // break_spell() logic

        cout << i << " ";
    }
    cout << endl;
}

// 22. Skip iteration (skip_spell)
void skip_spell() {
    // Skips to next iteration
    for (int i = 1; i <= 10; i++) {
        if (i % 2 == 0) continue; // skip_spell() logic

        cout << i << " ";
    }
    cout << endl;
}

// 23. Function definition (forge_spell) - using the function name itself as the 'name'
// NOTE: The name 'constellation' is replaced by a placeholder like 'magic_square' since 'forge_spell' is the definition keyword.
int magic_square(int x) {
    // Defines a new magical function
    return x * x; // returns square
}

// 24. Return (return_spell) - Note: Your original function was input, but the keyword list suggests a return operation for #24.
// I'll leave the original input function here for completeness and use a different number for return.

// 24. Input (sensor) - *Original name retained as no equivalent keyword was provided*
int sensor() {
    int num;
    cout << "Enter a number: ";
    cin >> num;
    // return_spell() logic
    return num;
}

// 25. Output (chant_out)
void chant_out(int num) {
    // Outputs to console (speak the result)
    cout << "Beacon says: " << num << endl;
}

// 26. Array (galaxy) - *No keyword provided for Array*
void galaxy() {
    int stars[5] = {1, 2, 3, 4, 5};
    cout << "Galaxy elements: ";

    for (int i = 0; i < 5; i++) {
        cout << stars[i] << " ";
    }
    cout << endl;
}

/*
// 24. Return (return_spell)
// This keyword is used inside other functions, e.g.,
int example_return_function(int x) {
    return_spell(x * 2); // Conceptual use: return x * 2;
    return x * 2; // Actual C++ implementation
}
*/

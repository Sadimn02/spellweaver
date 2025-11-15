#include <bits/stdc++.h>
#include "spellweaver.h" // Assuming this header now contains the renamed function definitions
using namespace std;


int main() {
    cout << "=== Enchanted Keywords Demo ===" << endl << endl;

    // Arithmetic operations (Keywords 1-7)
    // 1. invoke (Add), 2. banish (Subtract), 3. conjure (Multiply), 4. divide_spell (Divide)
    // 5. shatter (Modulus), 6. empower (Exp), 7. reveal (Sqrt)
    cout << "1. Invoke (3+4): " << invoke(3, 4) << endl;
    cout << "2. Banish (9-2): " << banish(9, 2) << endl;
    cout << "3. Conjure (3*5): " << conjure(3, 5) << endl;
    cout << "4. Divide_spell (10/2): " << divide_spell(10, 2) << endl;
    cout << "5. Shatter (10%3): " << shatter(10, 3) << endl;
    cout << "6. Empower (2^3): " << empower(2, 3) << endl;
    cout << "7. Reveal (sqrt(16)): " << reveal(16) << endl;


    cout << endl << "=== Binding Operation ===" << endl;
    // 8. bind (Assignment)
    int x = 0;
    cout << "Before bind: " << x << endl;
    bind(x, 42); // Replaced terraform with bind
    cout << "After bind: " << x << endl;


    cout << endl << "=== Comparison Spells ===" << endl;
    // 9. equals (==), 10. differs (!=), 11. greater_spell (>), 12. lesser_spell (<)
    // 13. ascend (>=), 14. descend (<=)
    cout << "8. Equals (5==5): " << (equals(5, 5) ? "true" : "false") << endl;         // Replaced aligned
    cout << "9. Differs (5!=3): " << (differs(5, 3) ? "true" : "false") << endl;       // Replaced misaligned (corrected original error in main)
    cout << "10. Greater_spell (5>3): " << (greater_spell(5, 3) ? "true" : "false") << endl; // Replaced brighter
    cout << "11. Lesser_spell (5<3): " << (lesser_spell(5, 3) ? "true" : "false") << endl; // Replaced dimmer
    cout << "12. Ascend (5>=5): " << (ascend(5, 5) ? "true" : "false") << endl;       // Replaced supernova
    cout << "13. Descend (5<=3): " << (descend(5, 3) ? "true" : "false") << endl;     // Replaced nebula


    cout << endl << "=== Logical Spells ===" << endl;
    // 16. choose (||), 17. invert_spell (!)
    // NOTE: Logical AND 'link' (Keyword 15) is missing in the original functions and is not called here.
    cout << "15. Choose (true || false): " << (choose(true, false) ? "true" : "false") << endl; // Replaced parallax
    cout << "16. Invert_spell (!true): " << (invert_spell(true) ? "true" : "false") << endl; // Replaced blackhole


    cout << endl << "=== Control Spells ===" << endl;
    // 18. if_spell (Conditional Execution)
    cout << "17. If_spell (5,3): ";
    if_spell(5, 3); // Replaced navigate

    cout << "18. If_spell (3,5): ";
    if_spell(3, 5); // Replaced navigate

    // 19. else_spell (Alternate Branch)
    cout << "19. Else_spell (5): ";
    else_spell_example(5); // Replaced detour and used the helper function name

    cout << "20. Else_spell (-2): ";
    else_spell_example(-2); // Replaced detour and used the helper function name


    cout << endl << "=== Loop Spells ===" << endl;
    // 20. loop_spell (Loop Construct), 21. break_spell (Breaks Loop), 22. skip_spell (Skips Iteration)
    cout << "21. Loop_spell:" << endl;
    loop_spell_example(); // Replaced orbit_cycle

    cout << "22. Break_spell: ";
    break_spell(); // Replaced escape_velocity

    cout << "23. Skip_spell: ";
    skip_spell(); // Replaced solar_wind


    cout << endl << "=== Function and I/O ===" << endl;
    // 23. forge_spell (Function Definition)
    cout << "24. Magic_square (square of 5): " << magic_square(5) << endl; // Replaced constellation

    // 24. Input (sensor) - no keyword for input
    // 25. chant_out (Output)
    cout << "25. Sensor and Chant_out:" << endl;
    int userInput = sensor(); // Retain sensor as no input keyword was provided
    cout << "26. Chant_out: ";
    chant_out(userInput); // Replaced beacon

    // Array (galaxy) - no keyword for array
    cout << "27. Galaxy array: ";
    galaxy(); // Retained galaxy as no keyword was provided


    cout << endl << "=== Combined Spells ===" << endl;
    // Demonstrate function composition
    int result = magic_square(invoke(2, 3)); // (2+3)^2 = 25. Replaced constellation(orbit)
    cout << "Magic_square of Invoke (2,3): " << result << endl;

    // Using comparison with arithmetic
    // Replaced brighter(orbit, eclipse)
    if (greater_spell(invoke(5, 3), banish(10, 2))) {
        cout << "(5+3) is greater than (10-2)" << endl;
    }

    return 0;
}

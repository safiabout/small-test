/* demo_fuzz_stdin.c
   Read up to 8 bytes from stdin and run the same logic.
*/
#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <string.h>


void foo(int32_t x) {
    if (x > 1) {
        x = 2 * x;
    }
    if (x > 10) {
        abort();
    }
}

void bar(int32_t y, int32_t z) {
    if (100 > y) {
        foo(y);
    }
    if (z > 3) {
        abort();
    }
}

void driver(int32_t a, int32_t b, size_t r) {
    if (r <= 4) {
        foo(a);
    } else {
        bar(a, b);
    }
}

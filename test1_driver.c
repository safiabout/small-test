/* demo_fuzz_stdin.c
   Read up to 8 bytes from stdin and run the same logic.
*/
#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <string.h>
#include "test1.c"

int main(int argc, char **argv) {
    unsigned char buf[8] = {0};
    size_t r = fread(buf, 1, sizeof(buf), stdin);

    int32_t a = 0, b = 0;
    memcpy(&a, buf, 4);
    memcpy(&b, buf + 4, 4);

    driver(a, b, r);

    return 0;
}

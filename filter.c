#include <ctype.h>
#include <stdio.h>

int main ()
{
    int c;
    while ((c = getchar()) != EOF) {
	if (!isprint(c) && (c != 10)) {
	    fprintf(stderr, "ERROR: '%c' (%u)\n", (unsigned char)c, (unsigned)c);
	    return 0;
	}
	if (isgraph(c)) {
	    putchar('.');
	}
	else {
	    putchar(c);
	}
    }
}

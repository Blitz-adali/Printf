/* cc -Wall -Wextra -Werror -I. tests/pointer.c ft_printf*.c -o /tmp/pointer-test */
#include "ft_printf.h"
#include <stdio.h>
#include <assert.h>

int main(void)
{
    int value;
    int expected;
    int actual;

    expected = printf("%p\n", (void *)&value);
    fflush(stdout);
    actual = ft_printf("%p\n", (void *)&value);
    assert(actual == expected);
    expected = printf("%p\n", (void *)0);
    fflush(stdout);
    actual = ft_printf("%p\n", (void *)0);
    assert(actual == expected);
    return (0);
}

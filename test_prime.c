#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

bool is_prime(int n);

int main()
{
    int failed;
    failed = 0;

    if (is_prime(-1) != false)
    {
        printf("FAILED at input: -1\n");
        failed = 1;
    }

    if (is_prime(-5) != false)
    {
        printf("FAILED at input: -5\n");
        failed = 1;
    }


    /* Zero */
    if (is_prime(0) != false)
    {
        printf("FAILED at input: 0\n");
        failed = 1;
    }

    /* one */

    if (is_prime(1) != false)
    {
        printf("FAILED at input: 1\n");
        failed = 1;
    }


    if (is_prime(2) != true)
    {
        printf("FAILED at input: 2\n");
        failed = 1;
    }

    if (is_prime(3) != true)
    {
        printf("FAILED at input: 3\n");
        failed = 1;
    }

    
    if (is_prime(4) != false)
    {
        printf("FAILED at input: 4\n");
        failed = 1;
    }

    if (is_prime(9) != false)
    {
        printf("FAILED at input: 9\n");
        failed = 1;
    }


    if (is_prime(21) != false)
    {
        printf("FAILED at input: 21\n");
        failed = 1;
    }

    /* Large primes */
    if (is_prime(97) != true)
    {
        printf("FAILED at input: 97\n");
        failed = 1;
    }

    if (is_prime(101) != true)
    {
        printf("FAILED at input: 101\n");
        failed = 1;
    }

    if (is_prime(9973) != true)
    {
        printf("FAILED at input: 9973\n");
        failed = 1;
    }

    if (is_prime(100) != false)
    {
        printf("FAILED at input: 100\n");
        failed = 1;
    }

    if (is_prime(1000) != false)
    {
        printf("FAILED at input: 1000\n");
        failed = 1;
    }

    if (is_prime(9999) != false)
    {
        printf("FAILED at input: 9999\n");
        failed = 1;
    }

    /* Even numbers > 2 */

    if (is_prime(6) != false)
    {
        printf("FAILED at input: 6\n");
        failed = 1;
    }

    if (is_prime(8) != false)
    {
        printf("FAILED at input: 8\n");
        failed = 1;
    }

    /* Perfect squares */

    if (is_prime(25) != false)
    {
        printf("FAILED at input: 25\n");
        failed = 1;
    }

    if (is_prime(49) != false)
    {
        printf("FAILED at input: 49\n");
        failed = 1;
    }

    /* Near square root boundary */
    if (is_prime(47) != true)
    {
        printf("FAILED at input: 47\n");
        failed = 1;
    }

    
    if (is_prime(1000003) != true)
    {
        printf("FAILED at input: 1000003\n");
        failed = 1;
    }


    /* String inputs via atoi */
    if (is_prime(atoi("abc")) != false)
    {
        printf("FAILED at input: \"abc\"\n");
        failed = 1;
    }

    if (is_prime(atoi("123abc")) != false)
    {
        printf("FAILED at input: \"123abc\"\n");
        failed = 1;
    }

    if (is_prime(atoi("")) != false)
    {
        printf("FAILED at input: \"\"\n");
        failed = 1;
    }

    if (is_prime(atoi("   ")) != false)
    {
        printf("FAILED at input: \"   \"\n");
        failed = 1;
    }

    if (is_prime(atoi("7.5")) != true)
    {
        printf("FAILED at input: \"7.5\"\n");
        failed = 1;
    }

    if (is_prime(atoi("007")) != true)
    {
        printf("FAILED at input: \"007\"\n");
        failed = 1;
    }

    if (failed == 0)
    {
        printf("ALL TEST CASES PASSED\n");
        return 0;
    }

    return 1;
}

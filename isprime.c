#include<math.h>
#include<stdbool.h>

bool is_prime(int number)
{
	int sqrt_root = sqrt(number);

	if (number == 2 || number ==3 || number == 5)
	{
		return true;
	}
	else if (number < 2 || number % 2 == 0)
	{
		return false;
	}
	else
	{
		for (int counter = 3; counter <= sqrt_root; counter += 2)
		{
			if (number % counter == 0)
			{
				return false;
				
			}
		}
	}
	return true;
}




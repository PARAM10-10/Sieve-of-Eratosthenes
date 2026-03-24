#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
#include<string.h>
#include<math.h>
#include<time.h>
#include<unistd.h>
#include<ctype.h>

void intro();

int main() {
	intro();

	int limit;
	printf("Enter your limit: ");
	scanf("%d", &limit);

	bool sieve[limit + 1];

	for(int i = 0; i < limit; i++) {
		sieve[i] = true;
	}


	sieve[0] = false;
	sieve[1] = false;

	for(int x = 2; x <= limit; x++) {
		if(sieve[x] == true) {
			for(int j = 2; j * x <= limit; j++) {
				sieve[j * x] = false;
			}
		}
	}
	for(int k = 0; k <= limit; k++) {
		if(sieve[k] == true)
			printf("%d ", k);
	}
}


void intro() {

	printf("***Sieve of Eratosthenes***\n");
	printf("\n");

	printf("It's an ancient algorithm for finding all prime numbers up to a given limit.\n");
	printf("\n");

	printf(":HOW THE SIEVE WORKS: \n");
	printf("\n");

	printf("write all numbers from 2 to limit\n");
	printf("start at 2 b mark all multiples of 2 as NOT prime\n");
	printf("move to 3 b mark all multiples of 3 as NOT prime\n");
	printf("move to 5 b mark all multiples of 5 as NOT prime\n");
	printf("keep going until done\n");
	printf("whatever is left unmarked b those are primes!\n");
	printf("\n");
}
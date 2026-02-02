#include <stdio.h>
#include <stdlib.h>

#ifndef OAK_RED
	#define OAK_RED "\x1b[31m"
#endif // OAK_RED
#ifndef OAK_CLEAR
	#define OAK_CLEAR "\x1b[0m"
#endif // OAK_CLEAR

#ifndef OAK_PRINTF
	#define OAK_PRINTF(format, ...) printf(format, ##__VA_ARGS__)
#endif // OAK_PRINTF

#ifndef OAK_PRINT_DEBUG
#define OAK_PRINT_DEBUG(format, ...) printf("%s %d " format, __FILE__, __LINE__, ##__VA_ARGS__)
#endif

#ifndef OAK_PRINT_ERROR
	#define OAK_PRINT_ERROR(error, ...) printf("%s" error "%s", OAK_RED, ##__VA_ARGS__, OAK_CLEAR);
#endif // OAK_PRINT_ERROR 

static struct
{
	int numTests;
	int numFailed;
} Kelvin_TestState;

void KelvinInit()
{
	memset(&Kelvin_TestState, 0, sizeof(Kelvin_TestState));
}

int main()
{
	OAK_PRINT_ERROR("This is an error message %s\n", ", right?");

	OAK_PRINT_DEBUG("Hello %s\n", "world");

	Kelvin_TestState.numTests = 5;
	Kelvin_TestState.numFailed = 7;

	printf("Num tests: %d\n", Kelvin_TestState.numTests);
	printf("Num failed: %d\n", Kelvin_TestState.numFailed);

	return 0;
}
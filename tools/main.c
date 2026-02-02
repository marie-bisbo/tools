#include <stdio.h>
#include <stdlib.h>

void* CreateDynamicArray(size_t size)
{
	size_t totalSize = 2 * sizeof(size_t) + size;
	void* dynamicArray = malloc(totalSize);
	if (dynamicArray == NULL)
	{
		return NULL;
	}

	memset(dynamicArray, 0, totalSize);

	memcpy_s(dynamicArray, sizeof(size_t), &size, sizeof(size_t));

	return (void*)((size_t*)dynamicArray + 2);
}

int AddElement(void** arrayRef, void* element, size_t size)
{
	void* array = *arrayRef;
	size_t* const positionPtr = (size_t*)array - 1;
	const size_t arrayPosition = *positionPtr;
	size_t* sizePtr = ((size_t*)array - 2);
	const size_t arraySize = *sizePtr;

	if (arrayPosition + size > arraySize)
	{
		const size_t newSize = arraySize + size > arraySize * 2 ? arraySize + size : arraySize * 2;
		void* newArray = realloc(sizePtr, newSize);
		if (newArray == NULL)
		{
			return 0;
		}

		sizePtr = newArray;
	}

	memcpy_s((char*)array + arrayPosition, size, (char*)element, size);
	*positionPtr += size;

	return 1;
}

/*
int main()
{
	return 0;
}
*/
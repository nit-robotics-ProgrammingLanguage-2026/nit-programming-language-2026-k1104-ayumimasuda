#include <stdio.h>

/* 2つの整数を交換する関数 */
void swapValues(int *leftValue, int *rightValue)
{
    int temporary = *leftValue;
    *leftValue = *rightValue;
    *rightValue = temporary;
}

int main(void)
{
    int numberCount;
    int numbers[100];

    if (scanf("%d", &numberCount) != 1)
    {
        return 0;
    }

    for (int index = 0; index < numberCount; index++)
    {
        scanf("%d", &numbers[index]);
    }

    /* 選択ソートで昇順に並べ替える */
    for (int sortedPosition = 0; sortedPosition < numberCount - 1; sortedPosition++)
    {
        int minimumPosition = sortedPosition;

        /* 未整列部分から最小値を探す */
        for (int searchPosition = sortedPosition + 1;
             searchPosition < numberCount;
             searchPosition++)
        {
            if (numbers[searchPosition] < numbers[minimumPosition])
            {
                minimumPosition = searchPosition;
            }
        }

        if (minimumPosition != sortedPosition)
        {
            swapValues(
                &numbers[sortedPosition],
                &numbers[minimumPosition]
            );
        }
    }

    for (int outputPosition = 0;
         outputPosition < numberCount;
         outputPosition++)
    {
        printf("%d", numbers[outputPosition]);

        if (outputPosition < numberCount - 1)
        {
            printf(" ");
        }
    }

    printf("\n");

    return 0;
}

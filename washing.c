
#include <stdio.h>

int main()
{
    enum state
    {
        IDLE,
        filling,
        washing,
        draining1,
        rising,
        draining2,
        spinning,
        done,
        error
    };

    enum state currentstate = IDLE;

    int input;
    int timer = 5;

    while (1)
    {
        switch (currentstate)
        {
            case IDLE:
                printf("\n IDLE STATE");
                printf("\n Press 1 to start: ");
                scanf("%d", &input);

                if (input == 1)
                {
                    currentstate = filling;
                }
                break;

            case filling:
                printf("\n FILLING STATE");
                printf("\n Water level reached? (1/0): ");
                scanf("%d", &input);

                if (input == 1)
                {
                    currentstate = washing;
                }
                break;

            case washing:
                printf("\n WASHING STARTED");
                printf("\n Washing timer started\n");

                while (timer > 0)
                {
                    printf("\n Timer: %d seconds", timer);
                    printf("\n Any error detected? (1/0): ");
                    scanf("%d", &input);

                    if (input == 1)
                    {
                        printf("\n ERROR! TIMER STOPPED!");
                        currentstate = error;
                        break;
                    }

                    timer--;
                }

                if (timer == 0 && currentstate == washing)
                {
                    printf("\n Washing completed");
                    currentstate = draining1;
                }
                break;

            case draining1:
                printf("\n DRAINING STATE");
                printf("\n Water drained? (1/0): ");
                scanf("%d", &input);

                if (input == 1)
                {
                    currentstate = rising;
                }
                break;

            case rising:
                printf("\n RINSING STATE");
                printf("\n Rinsing completed? (1/0): ");
                scanf("%d", &input);

                if (input == 1)
                {
                    currentstate = draining2;
                }
                break;

            case draining2:
                printf("\n DRAINING STATE");
                printf("\n Water drained? (1/0): ");
                scanf("%d", &input);

                if (input == 1)
                {
                    currentstate = spinning;
                }
                break;

            case spinning:
                printf("\n SPINNING STATE");
                printf("\n Spinning completed? (1/0): ");
                scanf("%d", &input);

                if (input == 1)
                {
                    currentstate = done;
                }
                break;

            case done:
                printf("\n WASHING COMPLETED SUCCESSFULLY!");
                return 0;

            case error:
                printf("\n ERROR STATE");
                printf("\n Clear fault and reset? (1/0): ");
                scanf("%d", &input);

                if (input == 1)
                {
                    timer = 5;
                    currentstate = IDLE;
                    printf("\n MACHINE IS RESET");
                }
                break;
        }
    }

    return 0;
}

#include <stdio.h>
#include <math.h>
#include <stdlib.h>   // For abs()

#define GRID_SIZE 5   // Size of each grid

// Function to calculate Euclidean distance
float calculateDistance(int x1, int y1, int x2, int y2) {
    return sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));
}

int main() {
    int riderX, riderY, n;

    // Input rider location
    printf("Enter rider location (x y): ");
    scanf("%d %d", &riderX, &riderY);

    // Input number of drivers
    printf("Enter number of drivers: ");
    scanf("%d", &n);

    int driverX[n], driverY[n];

    // Input driver locations
    for(int i = 0; i < n; i++) {
        printf("Enter Driver %d location (x y): ", i + 1);
        scanf("%d %d", &driverX[i], &driverY[i]);
    }

    // Calculate rider's grid
    int riderGridX = riderX / GRID_SIZE;
    int riderGridY = riderY / GRID_SIZE;

    printf("\nRider Grid: (%d, %d)\n", riderGridX, riderGridY);

    int nearestIndex = -1;
    float minDist = 99999;

    // Search only nearby grids
    for(int i = 0; i < n; i++) {

        int driverGridX = driverX[i] / GRID_SIZE;
        int driverGridY = driverY[i] / GRID_SIZE;

        // Check if driver is in same or neighboring grid
        if (abs(driverGridX - riderGridX) <= 1 &&
            abs(driverGridY - riderGridY) <= 1) {

            float d = calculateDistance(riderX, riderY, driverX[i], driverY[i]);

            // Find minimum distance
            if (d < minDist) {
                minDist = d;
                nearestIndex = i;
            }
        }
    }

    // Output result
    if (nearestIndex != -1) {
        printf("\nNearest Driver Found in Nearby Grid:\n");
        printf("Driver %d at (%d, %d)\n", nearestIndex + 1,
               driverX[nearestIndex], driverY[nearestIndex]);
        printf("Distance: %.2f units\n", minDist);
    } else {
        printf("\nNo drivers found in nearby grids.\n");
    }

    return 0;
}

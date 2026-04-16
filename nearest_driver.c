#include <stdio.h>
#include <math.h>

// Function to calculate distance
float calculateDistance(int x1, int y1, int x2, int y2) {
    return sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));
}

int main() {
    int riderX, riderY;
    int n;

    printf("Enter rider location (x y): ");
    scanf("%d %d", &riderX, &riderY);

    printf("Enter number of drivers: ");
    scanf("%d", &n);

    int driverX[n], driverY[n];
    float distance[n];

    // Input driver locations
    for(int i = 0; i < n; i++) {
        printf("Enter location of Driver %d (x y): ", i + 1);
        scanf("%d %d", &driverX[i], &driverY[i]);
    }

    // Calculate distances
    for(int i = 0; i < n; i++) {
        distance[i] = calculateDistance(riderX, riderY, driverX[i], driverY[i]);
    }

    // Find nearest driver
    int nearestIndex = 0;
    float minDistance = distance[0];

    for(int i = 1; i < n; i++) {
        if(distance[i] < minDistance) {
            minDistance = distance[i];
            nearestIndex = i;
        }
    }

    // Output result
    printf("\nNearest Driver: Driver %d\n", nearestIndex + 1);
    printf("Location: (%d, %d)\n", driverX[nearestIndex], driverY[nearestIndex]);
    printf("Distance: %.2f units\n", minDistance);

    return 0;
}

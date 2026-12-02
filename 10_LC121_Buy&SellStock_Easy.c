int maxProfit(
    int* prices,
    int pricesSize
) {
    if (pricesSize == 0) {
        return 0;
    }

    int minPrice = prices[0];
    int maxProf = 0;

    for (
        int i = 1;
        i < pricesSize;
        i++
    ) {
        int p = prices[i];
        if (p < minPrice) {
            minPrice = p;
        } else if (
            p - minPrice > maxProf
        ) {
            maxProf = p - minPrice;
        }
    }
    return maxProf;
}

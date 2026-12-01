class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long l = 1, r = 2e9;

        auto lcm = [&](long long x, long long y) {
            return x / gcd(x, y) * y;
        };

        long long ab = lcm(a, b);
        long long bc = lcm(b, c);
        long long ac = lcm(a, c);
        long long abc = lcm(ab, c);

        while (l < r) {
            long long mid = l + (r - l) / 2;

            long long cnt = mid / a + mid / b + mid / c;
            cnt -= mid / ab + mid / bc + mid / ac;
            cnt += mid / abc;

            if (cnt >= n) r = mid;
            else l = mid + 1;
        }

        return l;
    }
};
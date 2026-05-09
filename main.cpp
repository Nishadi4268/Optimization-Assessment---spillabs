#include <bits/stdc++.h>
using namespace std;

struct Point {

    double x, y;

    bool operator<(const Point& other) const {

        if (x == other.x)
            return y < other.y;

        return x < other.x;
    }
};

double cross(const Point& O,
             const Point& A,
             const Point& B) {

    return (A.x - O.x) * (B.y - O.y)
         - (A.y - O.y) * (B.x - O.x);
}

double dist(const Point& A,
            const Point& B) {

    return hypot(A.x - B.x,
                 A.y - B.y);
}

vector<Point> convexHull(vector<Point>& pts) {

    int n = pts.size();

    sort(pts.begin(), pts.end());

    vector<Point> hull(2 * n);

    int k = 0;

    // Lower Hull
    for (int i = 0; i < n; i++) {

        while (k >= 2 &&
               cross(hull[k - 2],
                     hull[k - 1],
                     pts[i]) <= 0) {

            k--;
        }

        hull[k++] = pts[i];
    }

    // Upper Hull
    for (int i = n - 2, t = k + 1;
         i >= 0;
         i--) {

        while (k >= t &&
               cross(hull[k - 2],
                     hull[k - 1],
                     pts[i]) <= 0) {

            k--;
        }

        hull[k++] = pts[i];
    }

    hull.resize(k - 1);

    return hull;
}

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    vector<Point> points;

    for (int i = 0; i < N; i++) {

        double x1, y1, x2, y2;

        cin >> x1 >> y1 >> x2 >> y2;

        points.push_back({x1, y1});
        points.push_back({x1, y2});
        points.push_back({x2, y1});
        points.push_back({x2, y2});
    }

    vector<Point> hull = convexHull(points);

    double perimeter = 0.0;

    int m = hull.size();

    for (int i = 0; i < m; i++) {

        perimeter += dist(
            hull[i],
            hull[(i + 1) % m]
        );
    }

    cout << fixed
         << setprecision(10)
         << perimeter
         << endl;

    return 0;
}
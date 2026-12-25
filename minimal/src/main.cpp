#include <Geode/Geode.hpp>
#include <Geode/modify/GameStatsManager.hpp>

using namespace geode::prelude;

class $modify(FreePathsHook, GameStatsManager) {
    // Tells the game every Path (IDs 1 through 10) is already unlocked
    bool isPathUnlocked(int pathID) {
        return true;
    }

    // Sets the orb price to 0 as a fallback if any UI layer checks the cost
    int getPathCost(int pathID) {
        return 0;
    }
};

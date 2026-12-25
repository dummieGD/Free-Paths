#include <Geode/Geode.hpp>
#include <Geode/modify/GameStatsManager.hpp>

using namespace geode::prelude;

class $modify(FreePathsHook, GameStatsManager) {
    bool isPathUnlocked(int pathID) {
        return true;
    }

    int getPathCost(int pathID) {
        return 0;
    }
};

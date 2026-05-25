#include "global.h"
#include "test/battle.h"

ASSUMPTIONS
{
    ASSUME(GetMoveType(MOVE_TACKLE) == TYPE_NORMAL);
    ASSUME(GetMovePower(MOVE_TACKLE) > 0);
}

SINGLE_BATTLE_TEST("Dragonize turns Normal-type moves into Dragon-type moves")
{
    GIVEN {
        PLAYER(SPECIES_DRAGONAIR);
        OPPONENT(SPECIES_WOBBUFFET) { Ability(ABILITY_DRAGONIZE); }
    } WHEN {
        TURN { MOVE(opponent, MOVE_TACKLE); }
    } SCENE {
        ANIMATION(ANIM_TYPE_MOVE, MOVE_TACKLE, opponent);
        MESSAGE("It's not very effective...");
    }
}

TO_DO_BATTLE_TEST("Dragonize boosts affected moves by 20%");

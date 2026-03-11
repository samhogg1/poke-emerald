
#include "global.h"
#include "pokemon_storage_system.h"
#include "event_data.h"

extern void HealPlayerParty(void);

static bool8 sInfiniteRepel = FALSE;

void UsePokeVial(void)
{
    HealPlayerParty();
}

static void ToggleInfiniteRepel(void)
{
    sInfiniteRepel ^= 1;
}

void UpdateInfiniteRepel(void)
{
    if (sInfiniteRepel && VarGet(VAR_REPEL_STEP_COUNT) == 0)
        VarSet(VAR_REPEL_STEP_COUNT, 1);
}

static void OpenPortablePC(void)
{
    ResetPokemonStorageSystem();
}

void OpenLMenu(void)
{
    UsePokeVial();
}
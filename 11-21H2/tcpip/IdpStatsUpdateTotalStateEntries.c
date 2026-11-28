/*
 * XREFs of IdpStatsUpdateTotalStateEntries @ 0x1C02687F8
 * Callers:
 *     IdpCreateStateEntry @ 0x1C019E4B4 (IdpCreateStateEntry.c)
 * Callees:
 *     <none>
 */

void IdpStatsUpdateTotalStateEntries()
{
  _InterlockedIncrement64(&gIdpStats);
}

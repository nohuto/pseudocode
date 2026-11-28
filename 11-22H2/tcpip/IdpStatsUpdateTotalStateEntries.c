/*
 * XREFs of IdpStatsUpdateTotalStateEntries @ 0x1C02727F8
 * Callers:
 *     IdpCreateStateEntry @ 0x1C01AC8C4 (IdpCreateStateEntry.c)
 * Callees:
 *     <none>
 */

void IdpStatsUpdateTotalStateEntries()
{
  _InterlockedIncrement64(&gIdpStats);
}

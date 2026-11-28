/*
 * XREFs of IdpStatsUpdateTotalStateEntries @ 0x1C02737F8
 * Callers:
 *     IdpCreateStateEntry @ 0x1C01AD774 (IdpCreateStateEntry.c)
 * Callees:
 *     <none>
 */

void IdpStatsUpdateTotalStateEntries()
{
  _InterlockedIncrement64(&gIdpStats);
}

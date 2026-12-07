/*
 * XREFs of IdpStatsUpdateTotalStateEntries
 * Callers:
 *     IdpCreateStateEntry
 * Callees:
 *     <none>
 */

void IdpStatsUpdateTotalStateEntries()
{
  _InterlockedIncrement64(&gIdpStats);
}

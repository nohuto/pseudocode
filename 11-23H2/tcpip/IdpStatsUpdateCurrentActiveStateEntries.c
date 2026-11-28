/*
 * XREFs of IdpStatsUpdateCurrentActiveStateEntries @ 0x1C0273750
 * Callers:
 *     IdpCreateStateEntry @ 0x1C01AD774 (IdpCreateStateEntry.c)
 * Callees:
 *     <none>
 */

void __fastcall IdpStatsUpdateCurrentActiveStateEntries(int a1)
{
  if ( a1 )
    _InterlockedIncrement64(&qword_1C021E2E8);
  else
    _InterlockedDecrement64(&qword_1C021E2E8);
}

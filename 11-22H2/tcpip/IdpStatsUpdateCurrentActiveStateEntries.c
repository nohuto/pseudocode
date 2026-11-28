/*
 * XREFs of IdpStatsUpdateCurrentActiveStateEntries @ 0x1C0272750
 * Callers:
 *     IdpCreateStateEntry @ 0x1C01AC8C4 (IdpCreateStateEntry.c)
 * Callees:
 *     <none>
 */

void __fastcall IdpStatsUpdateCurrentActiveStateEntries(int a1)
{
  if ( a1 )
    _InterlockedIncrement64(&qword_1C021D308);
  else
    _InterlockedDecrement64(&qword_1C021D308);
}

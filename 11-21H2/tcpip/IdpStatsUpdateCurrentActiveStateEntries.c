/*
 * XREFs of IdpStatsUpdateCurrentActiveStateEntries @ 0x1C0268750
 * Callers:
 *     IdpCreateStateEntry @ 0x1C019E4B4 (IdpCreateStateEntry.c)
 * Callees:
 *     <none>
 */

void __fastcall IdpStatsUpdateCurrentActiveStateEntries(int a1)
{
  if ( a1 )
    _InterlockedIncrement64(&qword_1C0214BA8);
  else
    _InterlockedDecrement64(&qword_1C0214BA8);
}

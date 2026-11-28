/*
 * XREFs of AvSetMmThreadCharacteristicsA @ 0x180182590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HANDLE __stdcall AvSetMmThreadCharacteristicsA(LPCSTR TaskName, LPDWORD TaskIndex)
{
  if ( TaskIndex )
    *TaskIndex = -1;
  RtlSetLastWin32Error(0x7Fu);
  return (HANDLE)-1LL;
}

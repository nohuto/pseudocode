/*
 * XREFs of AvSetMmThreadCharacteristicsA @ 0x1801551D0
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

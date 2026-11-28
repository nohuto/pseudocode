/*
 * XREFs of AvSetMmThreadCharacteristicsW @ 0x180195520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HANDLE __stdcall AvSetMmThreadCharacteristicsW(LPCWSTR TaskName, LPDWORD TaskIndex)
{
  if ( TaskIndex )
    *TaskIndex = -1;
  RtlSetLastWin32Error(0x7Fu);
  return (HANDLE)-1LL;
}

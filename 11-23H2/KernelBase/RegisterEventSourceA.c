/*
 * XREFs of RegisterEventSourceA @ 0x1801802A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HANDLE __stdcall RegisterEventSourceA(LPCSTR lpUNCServerName, LPCSTR lpSourceName)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}

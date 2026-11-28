/*
 * XREFs of WinHttpTimeToSystemTime @ 0x18017A4A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WinHttpTimeToSystemTime(LPCWSTR pwszTime, SYSTEMTIME *pst)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}

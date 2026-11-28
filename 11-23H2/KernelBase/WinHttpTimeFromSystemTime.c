/*
 * XREFs of WinHttpTimeFromSystemTime @ 0x1801A7F10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WinHttpTimeFromSystemTime(const SYSTEMTIME *pst, LPWSTR pwszTime)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}

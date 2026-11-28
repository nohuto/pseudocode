/*
 * XREFs of SetPortW @ 0x1801AA6F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetPortW(LPWSTR pName, LPWSTR pPortName, DWORD dwLevel, LPBYTE pPortInfo)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}

/*
 * XREFs of EnumPortsW @ 0x18017C7D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall EnumPortsW(LPWSTR pName, DWORD Level, LPBYTE pPort, DWORD cbBuf, LPDWORD pcbNeeded, LPDWORD pcReturned)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}

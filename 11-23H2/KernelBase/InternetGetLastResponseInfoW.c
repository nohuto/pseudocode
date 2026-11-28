/*
 * XREFs of InternetGetLastResponseInfoW @ 0x1801A9410
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall InternetGetLastResponseInfoW(LPDWORD lpdwError, LPWSTR lpszBuffer, LPDWORD lpdwBufferLength)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}

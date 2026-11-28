/*
 * XREFs of InternetGetLastResponseInfoW @ 0x18017B970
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

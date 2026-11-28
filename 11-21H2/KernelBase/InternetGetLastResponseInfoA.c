/*
 * XREFs of InternetGetLastResponseInfoA @ 0x18017B940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall InternetGetLastResponseInfoA(LPDWORD lpdwError, LPSTR lpszBuffer, LPDWORD lpdwBufferLength)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}

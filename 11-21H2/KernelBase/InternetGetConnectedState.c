/*
 * XREFs of InternetGetConnectedState @ 0x18017B7F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall InternetGetConnectedState(LPDWORD lpdwFlags, DWORD dwReserved)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}

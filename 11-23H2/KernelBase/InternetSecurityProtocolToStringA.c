/*
 * XREFs of InternetSecurityProtocolToStringA @ 0x1801A9650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall InternetSecurityProtocolToStringA(
        DWORD dwProtocol,
        LPSTR lpstr,
        LPDWORD lpdwstrLength,
        DWORD dwReserved)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}

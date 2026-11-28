/*
 * XREFs of InternetSecurityProtocolToStringW @ 0x1801A9680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall InternetSecurityProtocolToStringW(
        DWORD dwProtocol,
        LPWSTR lpstr,
        LPDWORD lpdwstrLength,
        DWORD dwReserved)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}

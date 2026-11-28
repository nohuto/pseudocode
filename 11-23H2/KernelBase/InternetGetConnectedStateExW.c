/*
 * XREFs of InternetGetConnectedStateExW @ 0x1801A92F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall InternetGetConnectedStateExW(
        LPDWORD lpdwFlags,
        LPWSTR lpszConnectionName,
        DWORD cchNameLen,
        DWORD dwReserved)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}

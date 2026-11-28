/*
 * XREFs of InternetGetConnectedStateExW @ 0x18017B850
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

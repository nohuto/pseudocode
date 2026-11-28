/*
 * XREFs of InternetGetConnectedStateExA @ 0x1801A92C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall InternetGetConnectedStateExA(
        LPDWORD lpdwFlags,
        LPSTR lpszConnectionName,
        DWORD cchNameLen,
        DWORD dwReserved)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}

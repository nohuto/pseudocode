/*
 * XREFs of ChangeServiceConfigW @ 0x180151140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall ChangeServiceConfigW(
        SC_HANDLE hService,
        DWORD dwServiceType,
        DWORD dwStartType,
        DWORD dwErrorControl,
        LPCWSTR lpBinaryPathName,
        LPCWSTR lpLoadOrderGroup,
        LPDWORD lpdwTagId,
        LPCWSTR lpDependencies,
        LPCWSTR lpServiceStartName,
        LPCWSTR lpPassword,
        LPCWSTR lpDisplayName)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}

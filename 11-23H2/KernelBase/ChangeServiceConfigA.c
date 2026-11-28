/*
 * XREFs of ChangeServiceConfigA @ 0x18017E3E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall ChangeServiceConfigA(
        SC_HANDLE hService,
        DWORD dwServiceType,
        DWORD dwStartType,
        DWORD dwErrorControl,
        LPCSTR lpBinaryPathName,
        LPCSTR lpLoadOrderGroup,
        LPDWORD lpdwTagId,
        LPCSTR lpDependencies,
        LPCSTR lpServiceStartName,
        LPCSTR lpPassword,
        LPCSTR lpDisplayName)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}

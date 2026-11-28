/*
 * XREFs of CreateServiceW @ 0x18017E950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

SC_HANDLE __stdcall CreateServiceW(
        SC_HANDLE hSCManager,
        LPCWSTR lpServiceName,
        LPCWSTR lpDisplayName,
        DWORD dwDesiredAccess,
        DWORD dwServiceType,
        DWORD dwStartType,
        DWORD dwErrorControl,
        LPCWSTR lpBinaryPathName,
        LPCWSTR lpLoadOrderGroup,
        LPDWORD lpdwTagId,
        LPCWSTR lpDependencies,
        LPCWSTR lpServiceStartName,
        LPCWSTR lpPassword)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}

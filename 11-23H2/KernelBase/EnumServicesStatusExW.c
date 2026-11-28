/*
 * XREFs of EnumServicesStatusExW @ 0x18017F4B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall EnumServicesStatusExW(
        SC_HANDLE hSCManager,
        SC_ENUM_TYPE InfoLevel,
        DWORD dwServiceType,
        DWORD dwServiceState,
        LPBYTE lpServices,
        DWORD cbBufSize,
        LPDWORD pcbBytesNeeded,
        LPDWORD lpServicesReturned,
        LPDWORD lpResumeHandle,
        LPCWSTR pszGroupName)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}

/*
 * XREFs of EnumServicesStatusExA @ 0x18017F480
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall EnumServicesStatusExA(
        SC_HANDLE hSCManager,
        SC_ENUM_TYPE InfoLevel,
        DWORD dwServiceType,
        DWORD dwServiceState,
        LPBYTE lpServices,
        DWORD cbBufSize,
        LPDWORD pcbBytesNeeded,
        LPDWORD lpServicesReturned,
        LPDWORD lpResumeHandle,
        LPCSTR pszGroupName)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}

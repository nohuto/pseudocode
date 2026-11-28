/*
 * XREFs of EnumServicesStatusW @ 0x180152290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall EnumServicesStatusW(
        SC_HANDLE hSCManager,
        DWORD dwServiceType,
        DWORD dwServiceState,
        LPENUM_SERVICE_STATUSW lpServices,
        DWORD cbBufSize,
        LPDWORD pcbBytesNeeded,
        LPDWORD lpServicesReturned,
        LPDWORD lpResumeHandle)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}

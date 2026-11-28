/*
 * XREFs of EnumDependentServicesA @ 0x1801521A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall EnumDependentServicesA(
        SC_HANDLE hService,
        DWORD dwServiceState,
        LPENUM_SERVICE_STATUSA lpServices,
        DWORD cbBufSize,
        LPDWORD pcbBytesNeeded,
        LPDWORD lpServicesReturned)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}

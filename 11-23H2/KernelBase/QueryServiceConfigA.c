/*
 * XREFs of QueryServiceConfigA @ 0x180180690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall QueryServiceConfigA(
        SC_HANDLE hService,
        LPQUERY_SERVICE_CONFIGA lpServiceConfig,
        DWORD cbBufSize,
        LPDWORD pcbBytesNeeded)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}

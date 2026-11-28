/*
 * XREFs of QueryServiceConfigW @ 0x180153470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall QueryServiceConfigW(
        SC_HANDLE hService,
        LPQUERY_SERVICE_CONFIGW lpServiceConfig,
        DWORD cbBufSize,
        LPDWORD pcbBytesNeeded)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}

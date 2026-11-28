/*
 * XREFs of FaxGetRoutingInfoW @ 0x1801625B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FaxGetRoutingInfoW(
        HANDLE FaxPortHandle,
        LPCWSTR RoutingGuid,
        LPBYTE *RoutingInfoBuffer,
        LPDWORD RoutingInfoBufferSize)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}

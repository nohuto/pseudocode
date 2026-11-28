/*
 * XREFs of FaxGetRoutingInfoA @ 0x180162580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FaxGetRoutingInfoA(
        HANDLE FaxPortHandle,
        LPCSTR RoutingGuid,
        LPBYTE *RoutingInfoBuffer,
        LPDWORD RoutingInfoBufferSize)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}

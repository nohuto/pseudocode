/*
 * XREFs of FaxSetRoutingInfoW @ 0x1801906D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FaxSetRoutingInfoW(
        HANDLE FaxPortHandle,
        LPCWSTR RoutingGuid,
        const BYTE *RoutingInfoBuffer,
        DWORD RoutingInfoBufferSize)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}

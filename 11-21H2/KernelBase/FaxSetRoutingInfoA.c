/*
 * XREFs of FaxSetRoutingInfoA @ 0x180162FD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FaxSetRoutingInfoA(
        HANDLE FaxPortHandle,
        LPCSTR RoutingGuid,
        const BYTE *RoutingInfoBuffer,
        DWORD RoutingInfoBufferSize)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}

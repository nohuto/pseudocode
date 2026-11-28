/*
 * XREFs of FaxSetGlobalRoutingInfoA @ 0x180162CA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FaxSetGlobalRoutingInfoA(HANDLE FaxHandle, const FAX_GLOBAL_ROUTING_INFOA *RoutingInfo)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}

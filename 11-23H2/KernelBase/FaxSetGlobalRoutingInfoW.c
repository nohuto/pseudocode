/*
 * XREFs of FaxSetGlobalRoutingInfoW @ 0x1801903A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FaxSetGlobalRoutingInfoW(HANDLE FaxHandle, const FAX_GLOBAL_ROUTING_INFOW *RoutingInfo)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}

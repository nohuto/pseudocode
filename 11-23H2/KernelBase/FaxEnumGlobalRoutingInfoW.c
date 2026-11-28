/*
 * XREFs of FaxEnumGlobalRoutingInfoW @ 0x18018F1A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FaxEnumGlobalRoutingInfoW(
        HANDLE FaxHandle,
        PFAX_GLOBAL_ROUTING_INFOW *RoutingInfo,
        LPDWORD MethodsReturned)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}

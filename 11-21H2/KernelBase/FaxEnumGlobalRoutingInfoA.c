/*
 * XREFs of FaxEnumGlobalRoutingInfoA @ 0x180161AA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FaxEnumGlobalRoutingInfoA(
        HANDLE FaxHandle,
        PFAX_GLOBAL_ROUTING_INFOA *RoutingInfo,
        LPDWORD MethodsReturned)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}

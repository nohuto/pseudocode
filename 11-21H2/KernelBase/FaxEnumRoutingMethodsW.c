/*
 * XREFs of FaxEnumRoutingMethodsW @ 0x180161E30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FaxEnumRoutingMethodsW(
        HANDLE FaxPortHandle,
        PFAX_ROUTING_METHODW *RoutingMethod,
        LPDWORD MethodsReturned)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}

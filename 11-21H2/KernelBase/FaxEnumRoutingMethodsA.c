/*
 * XREFs of FaxEnumRoutingMethodsA @ 0x180161E00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FaxEnumRoutingMethodsA(
        HANDLE FaxPortHandle,
        PFAX_ROUTING_METHODA *RoutingMethod,
        LPDWORD MethodsReturned)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}

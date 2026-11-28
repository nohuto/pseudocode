/*
 * XREFs of WfpAleSetEndpointBindingInterface @ 0x1C0167470
 * Callers:
 *     <none>
 * Callees:
 *     WfpAlepSetBindIfListOnEndpoint @ 0x1C016748C (WfpAlepSetBindIfListOnEndpoint.c)
 */

__int64 __fastcall WfpAleSetEndpointBindingInterface(__int64 a1)
{
  return WfpAlepSetBindIfListOnEndpoint(*(_QWORD *)(a1 + 560));
}

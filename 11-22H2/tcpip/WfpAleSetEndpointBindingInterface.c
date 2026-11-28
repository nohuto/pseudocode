/*
 * XREFs of WfpAleSetEndpointBindingInterface @ 0x1C0166800
 * Callers:
 *     <none>
 * Callees:
 *     WfpAlepSetBindIfListOnEndpoint @ 0x1C016681C (WfpAlepSetBindIfListOnEndpoint.c)
 */

__int64 __fastcall WfpAleSetEndpointBindingInterface(__int64 a1)
{
  return WfpAlepSetBindIfListOnEndpoint(*(_QWORD *)(a1 + 560));
}

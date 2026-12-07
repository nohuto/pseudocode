/*
 * XREFs of TR_EndpointHalted
 * Callers:
 *     Endpoint_SM_NotifyTransferRingsEndpointHalted
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall TR_EndpointHalted(__int64 a1)
{
  return (*(__int64 (**)(void))(*(_QWORD *)(a1 + 32) + 120LL))();
}

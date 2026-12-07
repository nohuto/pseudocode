/*
 * XREFs of TR_EndpointHalted
 * Callers:
 *     ESM_NotifyingTransferRingsEndpointHalted
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall TR_EndpointHalted(__int64 a1)
{
  return (*(__int64 (**)(void))(*(_QWORD *)(a1 + 32) + 120LL))();
}

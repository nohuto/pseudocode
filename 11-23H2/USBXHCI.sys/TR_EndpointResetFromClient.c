/*
 * XREFs of TR_EndpointResetFromClient
 * Callers:
 *     ESM_NotifyingTransferRingsEndpointResetFromClient
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall TR_EndpointResetFromClient(__int64 a1)
{
  return (*(__int64 (**)(void))(*(_QWORD *)(a1 + 32) + 128LL))();
}

/*
 * XREFs of TR_ProcessExpectedEventTRBs
 * Callers:
 *     ESM_ProcessingExpectedEventTRBsAfterEndpointHalt
 *     ESM_ProcessingExpectedEventTRBsAfterEndpointStop
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall TR_ProcessExpectedEventTRBs(__int64 a1)
{
  return (*(__int64 (**)(void))(*(_QWORD *)(a1 + 32) + 136LL))();
}

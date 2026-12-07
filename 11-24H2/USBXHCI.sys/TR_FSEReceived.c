/*
 * XREFs of TR_FSEReceived
 * Callers:
 *     Endpoint_SM_NotifyTransferRingsFSEReceived
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall TR_FSEReceived(__int64 a1)
{
  return (*(__int64 (**)(void))(*(_QWORD *)(a1 + 32) + 144LL))();
}

/*
 * XREFs of TR_OkToReclaimTransfersOnCancel
 * Callers:
 *     ESM_NotifyingTransferRingsOkToReclaimTransfersOnCancel
 *     ESM_ReclaimingCanceledTransfersAfterControllerSurpriseRemoval
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall TR_OkToReclaimTransfersOnCancel(__int64 a1)
{
  return (*(__int64 (**)(void))(*(_QWORD *)(a1 + 32) + 64LL))();
}

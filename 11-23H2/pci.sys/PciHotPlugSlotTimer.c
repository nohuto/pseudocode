/*
 * XREFs of PciHotPlugSlotTimer
 * Callers:
 *     <none>
 * Callees:
 *     PciProcessHotPlugQueues
 *     PciQueueHotPlugEvent
 */

void __fastcall PciHotPlugSlotTimer(_KDPC *Dpc, __int64 DeferredContext, PVOID SystemArgument1, PVOID SystemArgument2)
{
  _IO_REMOVE_LOCK *v5; // rdi

  v5 = ***(_IO_REMOVE_LOCK ****)(DeferredContext + 16);
  if ( IoAcquireRemoveLockEx(v5 + 1, 0LL, File, 1u, 0x20u) >= 0
    && (int)PciQueueHotPlugEvent(DeferredContext, 12, 0LL, 0LL) >= 0 )
  {
    PciProcessHotPlugQueues(*(_QWORD *)(DeferredContext + 16));
    IoReleaseRemoveLockEx(v5 + 1, 0LL, 0x20u);
  }
}

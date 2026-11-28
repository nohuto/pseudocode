/*
 * XREFs of PciHotPlugSlotTimer @ 0x1C00250D0
 * Callers:
 *     <none>
 * Callees:
 *     PciProcessHotPlugQueues @ 0x1C0026014 (PciProcessHotPlugQueues.c)
 *     PciQueueHotPlugEvent @ 0x1C0026508 (PciQueueHotPlugEvent.c)
 */

void __fastcall PciHotPlugSlotTimer(
        struct _KDPC *Dpc,
        _QWORD ***DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  struct _IO_REMOVE_LOCK *v5; // rdi

  v5 = (struct _IO_REMOVE_LOCK *)**DeferredContext[2];
  if ( IoAcquireRemoveLockEx(v5 + 1, 0LL, File, 1u, 0x20u) >= 0
    && (int)PciQueueHotPlugEvent(DeferredContext, 12LL, 0LL) >= 0 )
  {
    PciProcessHotPlugQueues(DeferredContext[2]);
    IoReleaseRemoveLockEx(v5 + 1, 0LL, 0x20u);
  }
}

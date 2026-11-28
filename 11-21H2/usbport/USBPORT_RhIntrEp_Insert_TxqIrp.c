/*
 * XREFs of USBPORT_RhIntrEp_Insert_TxqIrp @ 0x1C0007EA0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019280 (_guard_dispatch_icall_nop.c)
 */

void __fastcall USBPORT_RhIntrEp_Insert_TxqIrp(struct _IO_CSQ *Csq, PIRP Irp)
{
  void **p_ReservePointer; // rsi
  _LIST_ENTRY *p_ListEntry; // rbx
  _LIST_ENTRY *v5; // rcx
  KIRQL v6; // bl

  p_ReservePointer = &Csq[-77].ReservePointer;
  USBPORT_AssertSig((ULONG_PTR)&Csq[-77].ReservePointer);
  p_ListEntry = &Irp->Tail.Overlay.ListEntry;
  v5 = (_LIST_ENTRY *)p_ReservePointer[608];
  if ( (void **)v5->Flink != p_ReservePointer + 607 )
    __fastfail(3u);
  p_ListEntry->Blink = v5;
  p_ListEntry->Flink = (_LIST_ENTRY *)(p_ReservePointer + 607);
  v5->Flink = p_ListEntry;
  p_ReservePointer[608] = p_ListEntry;
  USBPORT_AssertSig((ULONG_PTR)p_ReservePointer);
  if ( (*((_DWORD *)p_ReservePointer + 419) & 0x40) == 0 )
  {
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)p_ReservePointer + 598);
    (*((void (__fastcall **)(void *))p_ReservePointer[137] + 55))(p_ReservePointer[136]);
    *((_DWORD *)p_ReservePointer + 332) |= 0x400u;
    KeReleaseSpinLock((PKSPIN_LOCK)p_ReservePointer + 598, v6);
  }
}

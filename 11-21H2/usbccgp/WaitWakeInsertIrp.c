/*
 * XREFs of WaitWakeInsertIrp @ 0x1C0016170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall WaitWakeInsertIrp(struct _IO_CSQ *Csq, PIRP Irp)
{
  void (__fastcall *CsqInsertIrp)(_IO_CSQ *, _IRP *); // rax
  _LIST_ENTRY *p_ListEntry; // rdx
  struct _IO_CSQ *v4; // rcx
  _LIST_ENTRY *v5; // rax

  CsqInsertIrp = Csq[3].CsqInsertIrp;
  p_ListEntry = &Irp->Tail.Overlay.ListEntry;
  v4 = Csq + 1;
  ++*((_DWORD *)CsqInsertIrp + 102);
  v5 = (_LIST_ENTRY *)v4->CsqInsertIrp;
  if ( (struct _IO_CSQ *)v5->Flink != v4 )
    __fastfail(3u);
  p_ListEntry->Flink = (_LIST_ENTRY *)v4;
  p_ListEntry->Blink = v5;
  v5->Flink = p_ListEntry;
  v4->CsqInsertIrp = (void (__fastcall *)(_IO_CSQ *, _IRP *))p_ListEntry;
}

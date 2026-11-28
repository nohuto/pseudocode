/*
 * XREFs of PdoIdleRemoveIrp @ 0x1C000CD70
 * Callers:
 *     <none>
 * Callees:
 *     SetPdoIdle @ 0x1C0002D38 (SetPdoIdle.c)
 */

void __fastcall PdoIdleRemoveIrp(char *Csq, PIRP Irp)
{
  _LIST_ENTRY *p_ListEntry; // rdx
  char *v3; // rbx
  void (__fastcall *v4)(_IO_CSQ *, _IRP *); // rcx
  _LIST_ENTRY *Flink; // r8
  _LIST_ENTRY *Blink; // rax

  p_ListEntry = &Irp->Tail.Overlay.ListEntry;
  v3 = Csq - 120;
  v4 = (void (__fastcall *)(_IO_CSQ *, _IRP *))*((_QWORD *)Csq + 14);
  Flink = p_ListEntry->Flink;
  if ( p_ListEntry->Flink->Blink != p_ListEntry || (Blink = p_ListEntry->Blink, Blink->Flink != p_ListEntry) )
    __fastfail(3u);
  Blink->Flink = Flink;
  Flink->Blink = Blink;
  SetPdoIdle((__int64)v4, (__int64)v3, 3, 0, 0);
  *((_QWORD *)v3 + 36) = 0LL;
}

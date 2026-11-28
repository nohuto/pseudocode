/*
 * XREFs of PdoIdleInsertIrp @ 0x1C000D0D0
 * Callers:
 *     <none>
 * Callees:
 *     SetPdoIdle @ 0x1C0002D38 (SetPdoIdle.c)
 */

void __fastcall PdoIdleInsertIrp(struct _IO_CSQ *Csq, void (__fastcall *Irp)(_IO_CSQ *, _IRP *))
{
  void (__fastcall **p_CsqInsertIrp)(_IO_CSQ *, _IRP *); // rbx
  _LIST_ENTRY *v4; // rdi
  _LIST_ENTRY *v5; // rbx
  _LIST_ENTRY *Blink; // rax

  p_CsqInsertIrp = &Csq[-2].CsqInsertIrp;
  SetPdoIdle((__int64)Csq[1].CsqCompleteCanceledIrp, (__int64)&Csq[-2].CsqInsertIrp, 3, 1u, 0);
  p_CsqInsertIrp[36] = Irp;
  v4 = (_LIST_ENTRY *)((char *)Irp + 168);
  *((_BYTE *)p_CsqInsertIrp + 118) = 0;
  v5 = (_LIST_ENTRY *)(p_CsqInsertIrp + 23);
  Blink = v5->Blink;
  if ( Blink->Flink != v5 )
    __fastfail(3u);
  v4->Flink = v5;
  v4->Blink = Blink;
  Blink->Flink = v4;
  v5->Blink = v4;
}

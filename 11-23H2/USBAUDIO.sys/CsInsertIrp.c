/*
 * XREFs of CsInsertIrp
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CsInsertIrp(_IO_CSQ *Csq, PIRP Irp)
{
  PIO_CSQ_REMOVE_IRP CsqRemoveIrp; // rax
  _LIST_ENTRY *p_CsqInsertIrp; // rcx
  $5F940F69EA830676E291F339BE65BA6D *p_ListEntry; // rdx

  CsqRemoveIrp = Csq[1].CsqRemoveIrp;
  p_CsqInsertIrp = (_LIST_ENTRY *)&Csq[1].CsqInsertIrp;
  p_ListEntry = ($5F940F69EA830676E291F339BE65BA6D *)&Irp->Tail.Overlay.ListEntry;
  if ( *(_LIST_ENTRY **)CsqRemoveIrp != p_CsqInsertIrp )
  {
    __fastfail(3u);
  }
  p_ListEntry->ListEntry.Flink = p_CsqInsertIrp;
  p_ListEntry->ListEntry.Blink = (_LIST_ENTRY *)CsqRemoveIrp;
  *(_QWORD *)CsqRemoveIrp = p_ListEntry;
  p_CsqInsertIrp->Blink = &p_ListEntry->ListEntry;
}

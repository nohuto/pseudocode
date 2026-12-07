/*
 * XREFs of DpiPendingIrpCancelQueueRemove
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DpiPendingIrpCancelQueueRemove(PIO_CSQ Csq, PIRP Irp)
{
  $5F940F69EA830676E291F339BE65BA6D *p_ListEntry; // rdx
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *Blink; // rax

  if ( Irp == (PIRP)Csq[1].CsqAcquireLock )
  {
    Csq[1].CsqAcquireLock = 0LL;
  }
  else if ( Irp == *(PIRP *)&Csq[2].Type )
  {
    *(_QWORD *)&Csq[2].Type = 0LL;
  }
  else if ( Irp == (PIRP)Csq[1].CsqPeekNextIrp )
  {
    Csq[1].CsqPeekNextIrp = 0LL;
  }
  else if ( Irp == Csq[1].ReservePointer )
  {
    Csq[1].ReservePointer = 0LL;
  }
  else if ( Irp == (PIRP)Csq[1].CsqReleaseLock )
  {
    Csq[1].CsqReleaseLock = 0LL;
  }
  else if ( Irp == (PIRP)Csq[2].CsqInsertIrp )
  {
    Csq[2].CsqInsertIrp = 0LL;
  }
  p_ListEntry = ($5F940F69EA830676E291F339BE65BA6D *)&Irp->Tail.Overlay.ListEntry;
  Flink = p_ListEntry->ListEntry.Flink;
  if ( ($5F940F69EA830676E291F339BE65BA6D *)p_ListEntry->ListEntry.Flink->Blink != p_ListEntry
    || (Blink = p_ListEntry->ListEntry.Blink, ($5F940F69EA830676E291F339BE65BA6D *)Blink->Flink != p_ListEntry) )
  {
    __fastfail(3u);
  }
  Blink->Flink = Flink;
  Flink->Blink = Blink;
}

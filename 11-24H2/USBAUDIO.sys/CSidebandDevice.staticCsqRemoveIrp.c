/*
 * XREFs of ?staticCsqRemoveIrp@CSidebandDevice@@SAXPEAU_IO_CSQ@@PEAU_IRP@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSidebandDevice::staticCsqRemoveIrp(PIO_CSQ Csq, PIRP Irp)
{
  $5F940F69EA830676E291F339BE65BA6D *p_ListEntry; // rdx
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *Blink; // rax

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

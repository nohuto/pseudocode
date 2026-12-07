/*
 * XREFs of ?staticCsqInsertIrpEx@CSidebandDevice@@SAJPEAU_IO_CSQ@@PEAU_IRP@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSidebandDevice::staticCsqInsertIrpEx(_IO_CSQ *Csq, PIRP Irp, _LIST_ENTRY *InsertContext)
{
  PVOID *p_Flink; // rax
  $5F940F69EA830676E291F339BE65BA6D *p_ListEntry; // rdx
  char *ReservePointer; // rcx

  p_Flink = (PVOID *)&InsertContext->Blink->Flink;
  p_ListEntry = ($5F940F69EA830676E291F339BE65BA6D *)&Irp->Tail.Overlay.ListEntry;
  ReservePointer = (char *)Csq[-1].ReservePointer;
  if ( *p_Flink != InsertContext )
  {
    __fastfail(3u);
  }
  p_ListEntry->ListEntry.Flink = InsertContext;
  p_ListEntry->ListEntry.Blink = (_LIST_ENTRY *)p_Flink;
  *p_Flink = p_ListEntry;
  InsertContext->Blink = &p_ListEntry->ListEntry;
  KeReleaseSemaphore((PRKSEMAPHORE)(ReservePointer + 200), 0, 1, 0);
  return 259LL;
}

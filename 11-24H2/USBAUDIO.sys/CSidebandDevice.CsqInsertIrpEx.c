/*
 * XREFs of ?CsqInsertIrpEx@CSidebandDevice@@AEAAJPEAU_IO_CSQ@@PEAU_IRP@@PEAX@Z
 * Callers:
 *     ?staticCsqInsertIrpEx@CSidebandDevice@@SAJPEAU_IO_CSQ@@PEAU_IRP@@PEAX@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CSidebandDevice::CsqInsertIrpEx(
        CSidebandDevice *this,
        struct _IO_CSQ *a2,
        struct _IRP *a3,
        _LIST_ENTRY *a4)
{
  void **p_Flink; // rax
  $5F940F69EA830676E291F339BE65BA6D *p_ListEntry; // r8

  p_Flink = (void **)&a4->Blink->Flink;
  p_ListEntry = ($5F940F69EA830676E291F339BE65BA6D *)&a3->Tail.Overlay.ListEntry;
  if ( *p_Flink != a4 )
  {
    __fastfail(3u);
  }
  p_ListEntry->ListEntry.Flink = a4;
  p_ListEntry->ListEntry.Blink = (_LIST_ENTRY *)p_Flink;
  *p_Flink = p_ListEntry;
  a4->Blink = &p_ListEntry->ListEntry;
  KeReleaseSemaphore((PRKSEMAPHORE)((char *)this + 200), 0, 1, 0);
  return 259LL;
}

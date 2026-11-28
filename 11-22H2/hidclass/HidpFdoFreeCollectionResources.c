/*
 * XREFs of HidpFdoFreeCollectionResources @ 0x1C0032730
 * Callers:
 *     HidpFdoFreeDeviceResources @ 0x1C003282C (HidpFdoFreeDeviceResources.c)
 * Callees:
 *     HidpCollectionFreeUnreadReports @ 0x1C0012A44 (HidpCollectionFreeUnreadReports.c)
 */

void __fastcall HidpFdoFreeCollectionResources(__int64 a1, unsigned int a2, PVOID a3, int a4)
{
  __int64 v5; // rbx
  PVOID v6; // rcx
  PVOID *v7; // rcx
  PVOID v8; // rcx

  v5 = *(_QWORD *)(a1 + 152) + 424LL * a2;
  if ( *(_BYTE *)(v5 + 292) )
  {
    v6 = *(PVOID *)(v5 + 240);
    if ( v6 && v6 != MmBadPointer )
      ExFreePoolWithTag(v6, 0);
    *(_QWORD *)(v5 + 240) = MmBadPointer;
    v7 = (PVOID *)(v5 + 312);
  }
  else
  {
    a3 = *(PVOID *)(v5 + 312);
    v7 = (PVOID *)(v5 + 312);
    if ( a3 && a3 != MmBadPointer )
    {
      ExFreePoolWithTag(*(PVOID *)(v5 + 312), 0);
      v7 = (PVOID *)(v5 + 312);
    }
  }
  *v7 = MmBadPointer;
  v8 = *(PVOID *)(v5 + 304);
  if ( v8 && v8 != MmBadPointer )
    ExFreePoolWithTag(v8, 0);
  *(_QWORD *)(v5 + 304) = MmBadPointer;
  HidpCollectionFreeUnreadReports(a1, v5, (__int64)a3, a4);
}

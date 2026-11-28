/*
 * XREFs of HidpFdoFreeCollectionResources @ 0x1C0032988
 * Callers:
 *     HidpFdoFreeDeviceResources @ 0x1C0032A6C (HidpFdoFreeDeviceResources.c)
 * Callees:
 *     HidpCollectionFreeUnreadReports @ 0x1C00127CC (HidpCollectionFreeUnreadReports.c)
 */

void __fastcall HidpFdoFreeCollectionResources(__int64 a1, unsigned int a2, __int64 a3, int a4)
{
  __int64 v5; // rbx
  PVOID v6; // rcx
  PVOID v7; // rcx
  PVOID v8; // rcx

  v5 = *(_QWORD *)(a1 + 152) + 424LL * a2;
  if ( *(_BYTE *)(v5 + 292) )
  {
    v6 = *(PVOID *)(v5 + 240);
    if ( v6 && v6 != MmBadPointer )
      ExFreePoolWithTag(v6, 0);
    *(_QWORD *)(v5 + 240) = MmBadPointer;
  }
  else
  {
    v7 = *(PVOID *)(v5 + 312);
    if ( v7 && v7 != MmBadPointer )
      ExFreePoolWithTag(v7, 0);
  }
  v8 = *(PVOID *)(v5 + 304);
  *(_QWORD *)(v5 + 312) = MmBadPointer;
  if ( v8 && v8 != MmBadPointer )
    ExFreePoolWithTag(v8, 0);
  *(_QWORD *)(v5 + 304) = MmBadPointer;
  HidpCollectionFreeUnreadReports(a1, v5, a3, a4);
}

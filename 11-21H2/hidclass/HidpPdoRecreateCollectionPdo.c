/*
 * XREFs of HidpPdoRecreateCollectionPdo @ 0x1C00332E0
 * Callers:
 *     HidpFdoQueryDeviceRelations @ 0x1C0010BE4 (HidpFdoQueryDeviceRelations.c)
 * Callees:
 *     TraceLoggingNoTopLevelCollection @ 0x1C001E928 (TraceLoggingNoTopLevelCollection.c)
 *     CreateOneCollectionPdo @ 0x1C00317B0 (CreateOneCollectionPdo.c)
 *     DerefDriverExt @ 0x1C0035F3C (DerefDriverExt.c)
 *     RefDriverExt @ 0x1C003851C (RefDriverExt.c)
 */

__int64 __fastcall HidpPdoRecreateCollectionPdo(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi
  _QWORD *v4; // rcx
  __int64 v5; // rdi
  __int64 v7; // r10
  unsigned int OneCollectionPdo; // ebx
  PVOID v9; // rcx
  PVOID v10; // rax

  v2 = *(_QWORD *)(a1 + 64);
  v4 = *(_QWORD **)(v2 + 40);
  v5 = v2 + 32;
  v7 = RefDriverExt(*v4);
  if ( v7 )
  {
    v9 = *(PVOID *)(v5 + 152);
    if ( !v9 || v9 == MmBadPointer || (v10 = *(PVOID *)(v5 + 288)) == 0LL || v10 == MmBadPointer )
    {
      TraceLoggingNoTopLevelCollection();
      OneCollectionPdo = -1073741436;
    }
    else
    {
      OneCollectionPdo = CreateOneCollectionPdo(v7, v5, *(_DWORD *)(a1 + 12), a2);
    }
    DerefDriverExt(**(_QWORD **)(v5 + 8));
  }
  else
  {
    return (unsigned int)-1073741438;
  }
  return OneCollectionPdo;
}

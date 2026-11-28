/*
 * XREFs of HidpPdoRecreateCollectionPdo @ 0x1C00330A4
 * Callers:
 *     HidpFdoQueryDeviceRelations @ 0x1C0010E74 (HidpFdoQueryDeviceRelations.c)
 * Callees:
 *     CreateOneCollectionPdo @ 0x1C0010B7C (CreateOneCollectionPdo.c)
 *     TraceLoggingNoTopLevelCollection @ 0x1C001F0A4 (TraceLoggingNoTopLevelCollection.c)
 *     DerefDriverExt @ 0x1C00342C8 (DerefDriverExt.c)
 *     RefDriverExt @ 0x1C0037C94 (RefDriverExt.c)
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

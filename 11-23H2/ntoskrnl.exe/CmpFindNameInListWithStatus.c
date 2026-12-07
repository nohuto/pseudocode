/*
 * XREFs of CmpFindNameInListWithStatus
 * Callers:
 *     CmDeleteValueKey
 *     CmpCompareNewValueDataAgainstKCBCache
 *     CmpFindNameInList
 *     CmpGetSymbolicLinkTarget
 *     CmpMergeKeyValues
 *     CmQueryMultipleValueForLayeredKey
 *     CmSetValueKey
 * Callees:
 *     CmpFindNameInListCellWithStatus
 *     HvpGetCellContextReinitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpFindNameInListWithStatus(
        ULONG_PTR BugCheckParameter3,
        unsigned int *a2,
        __int64 a3,
        int a4,
        unsigned int *a5,
        _DWORD *a6)
{
  unsigned int *v10; // rdi
  ULONG_PTR v11; // rdx
  unsigned __int64 CellFlat; // rax
  unsigned int NameInListCellWithStatus; // esi
  __int64 v15; // [rsp+68h] [rbp+10h] BYREF

  v15 = 0LL;
  v10 = 0LL;
  HvpGetCellContextReinitialize((__int64)&v15);
  if ( *a2 )
  {
    v11 = a2[1];
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      CellFlat = HvpGetCellFlat(BugCheckParameter3, v11, &v15);
    }
    else
    {
      CellFlat = HvpGetCellPaged(BugCheckParameter3, v11, (__int64)&v15);
    }
    v10 = (unsigned int *)CellFlat;
  }
  NameInListCellWithStatus = CmpFindNameInListCellWithStatus(BugCheckParameter3, v10, *a2, a3, a4, a5, a6);
  if ( v10 )
  {
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v15);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v15);
    }
  }
  return NameInListCellWithStatus;
}

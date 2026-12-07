/*
 * XREFs of CmpFindSubKeyByNumber
 * Callers:
 *     CmDeleteLayeredKey
 *     CmpClearKeyAccessBits
 *     CmpCopySyncTree2
 *     CmpDeleteTree
 *     CmpDoAccessCheckOnSubtree
 *     CmpEnumerateLayeredKey
 *     CmpFindDrivers
 *     CmpFindSubKeyByNumberEx
 *     CmpMarkAllChildrenDirty
 *     CmpPreserveSystemHiveData
 *     CmpSyncSubKeysAfterDelete
 *     CmpUpdateParentForEachSon
 *     CmSelectQualifiedInstallLanguage
 * Callees:
 *     CmpDoFindSubKeyByNumber
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpFindSubKeyByNumber(ULONG_PTR BugCheckParameter3, _DWORD *a2, unsigned int a3, _DWORD *a4)
{
  unsigned int v5; // eax
  unsigned int v6; // edi
  ULONG_PTR v8; // rdx
  _WORD *CellFlat; // rax
  unsigned int v11; // [rsp+38h] [rbp+10h] BYREF
  int v12; // [rsp+3Ch] [rbp+14h]

  v11 = -1;
  v12 = 0;
  v5 = a2[5];
  v6 = a3;
  *a4 = -1;
  if ( a3 >= v5 )
  {
    if ( *(_DWORD *)(BugCheckParameter3 + 216) <= 1u )
    {
      return 0LL;
    }
    v6 = a3 - v5;
    if ( a3 - v5 >= a2[6] )
    {
      return 0LL;
    }
    v8 = (unsigned int)a2[8];
  }
  else
  {
    v8 = (unsigned int)a2[7];
  }
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    CellFlat = (_WORD *)HvpGetCellFlat(BugCheckParameter3, v8, &v11);
  }
  else
  {
    CellFlat = (_WORD *)HvpGetCellPaged(BugCheckParameter3, v8, (__int64)&v11);
  }
  if ( !CellFlat )
  {
    return 3221225626LL;
  }
  *a4 = CmpDoFindSubKeyByNumber(BugCheckParameter3, CellFlat, v6);
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0 )
  {
    HvpReleaseCellPaged(BugCheckParameter3, &v11);
    return 0LL;
  }
  HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v11);
  return 0LL;
}

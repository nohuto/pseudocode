/*
 * XREFs of CmpCheckKeyAccess
 * Callers:
 *     CmpDoAccessCheckOnSubtree
 *     CmRestoreKey
 * Callees:
 *     CmpCheckSecurityCellAccess
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpCheckKeyAccess(
        ULONG_PTR BugCheckParameter3,
        ULONG_PTR a2,
        KPROCESSOR_MODE a3,
        ACCESS_MASK a4,
        char a5)
{
  unsigned __int64 CellFlat; // rax
  unsigned int v10; // edi
  unsigned int v11; // [rsp+40h] [rbp+8h] BYREF
  int v12; // [rsp+44h] [rbp+Ch]

  v11 = -1;
  v12 = 0;
  if ( !BugCheckParameter3 || (unsigned int)(a2 - 1) > 0xFFFFFFFD )
  {
    return 3221225852LL;
  }
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(BugCheckParameter3, a2, &v11);
  }
  else
  {
    CellFlat = HvpGetCellPaged(BugCheckParameter3, a2, (__int64)&v11);
  }
  if ( !CellFlat )
  {
    return 3221225626LL;
  }
  v10 = *(_DWORD *)(CellFlat + 44);
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v11);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter3, &v11);
  }
  return CmpCheckSecurityCellAccess(BugCheckParameter3, v10, a3, a4, a5);
}

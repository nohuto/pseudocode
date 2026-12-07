/*
 * XREFs of CmpFreeIndexByCell
 * Callers:
 *     CmpLightWeightCleanupModifyKeyDataUoW
 *     CmRenameKey
 * Callees:
 *     HvFreeCell
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

signed __int32 __fastcall CmpFreeIndexByCell(ULONG_PTR BugCheckParameter2, ULONG_PTR BugCheckParameter3)
{
  unsigned int v2; // ebp
  bool v3; // zf
  _WORD *CellPaged; // rax
  _WORD *v6; // rdi
  __int64 v7; // rsi
  unsigned int v9; // [rsp+30h] [rbp+8h] BYREF
  int v10; // [rsp+34h] [rbp+Ch]

  v9 = -1;
  v2 = BugCheckParameter3;
  v3 = (*(_BYTE *)(BugCheckParameter2 + 140) & 1) == 0;
  v10 = 0;
  if ( v3 )
  {
    CellPaged = (_WORD *)HvpGetCellPaged(BugCheckParameter2, BugCheckParameter3, (__int64)&v9);
  }
  else
  {
    CellPaged = (_WORD *)HvpGetCellFlat(BugCheckParameter2, BugCheckParameter3, &v9);
  }
  v6 = CellPaged;
  if ( *CellPaged == 26994 )
  {
    v7 = 0LL;
    if ( CellPaged[1] )
    {
      do
      {
        HvFreeCell(BugCheckParameter2, *(unsigned int *)&v6[2 * v7 + 2]);
        v7 = (unsigned int)(v7 + 1);
      }
      while ( (unsigned int)v7 < (unsigned __int16)v6[1] );
    }
  }
  if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v9);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter2, &v9);
  }
  return HvFreeCell(BugCheckParameter2, v2);
}

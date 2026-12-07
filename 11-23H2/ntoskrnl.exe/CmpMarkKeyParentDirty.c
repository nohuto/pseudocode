/*
 * XREFs of CmpMarkKeyParentDirty
 * Callers:
 *     CmpCopySyncTree2
 * Callees:
 *     CmpMarkIndexDirty
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpMarkKeyParentDirty(ULONG_PTR BugCheckParameter3, ULONG_PTR a2)
{
  unsigned int v2; // edi
  bool v3; // zf
  unsigned __int64 CellPaged; // rax
  int v6; // edi
  unsigned int v7; // ebp
  unsigned int v9; // [rsp+30h] [rbp+8h] BYREF
  int v10; // [rsp+34h] [rbp+Ch]

  v9 = -1;
  v2 = a2;
  v3 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0;
  v10 = 0;
  if ( v3 )
  {
    CellPaged = HvpGetCellPaged(BugCheckParameter3, a2, (__int64)&v9);
  }
  else
  {
    CellPaged = HvpGetCellFlat(BugCheckParameter3, a2, &v9);
  }
  if ( (*(_BYTE *)(CellPaged + 2) & 4) != 0 )
  {
    v6 = 0;
  }
  else
  {
    v7 = *(_DWORD *)(CellPaged + 16);
    v6 = CmpMarkIndexDirty(BugCheckParameter3, v7, v2);
    if ( v6 >= 0 )
    {
      v6 = HvpMarkCellDirty(BugCheckParameter3, v7, 0, 0);
      if ( v6 >= 0 )
      {
        v6 = 0;
      }
    }
  }
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v9);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter3, &v9);
  }
  return (unsigned int)v6;
}

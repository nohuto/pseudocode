/*
 * XREFs of HvpDelistFreeCell
 * Callers:
 *     HvpDoAllocateCell
 *     HvpIsFreeNeighbor
 * Callees:
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     HvpRemoveFreeCellHint
 */

unsigned __int64 __fastcall HvpDelistFreeCell(ULONG_PTR BugCheckParameter2, ULONG_PTR BugCheckParameter3, int a3)
{
  bool v3; // zf
  unsigned int v5; // edi
  unsigned __int64 CellPaged; // rax
  unsigned __int64 v8; // rcx
  unsigned __int64 result; // rax
  _DWORD *v10; // rdx
  __int64 v11; // r8
  unsigned int v12; // r8d
  unsigned int v13; // [rsp+58h] [rbp+20h] BYREF
  int v14; // [rsp+5Ch] [rbp+24h]

  v13 = -1;
  v3 = (*(_BYTE *)(BugCheckParameter2 + 140) & 1) == 0;
  v5 = BugCheckParameter3;
  v14 = 0;
  if ( v3 )
  {
    CellPaged = HvpGetCellPaged(BugCheckParameter2, BugCheckParameter3, (__int64)&v13);
  }
  else
  {
    CellPaged = HvpGetCellFlat(BugCheckParameter2, BugCheckParameter3, &v13);
  }
  v8 = CellPaged;
  result = CellPaged - 4;
  v10 = (_DWORD *)(result & -(__int64)(v8 != 0));
  if ( v10 )
  {
    v11 = (unsigned int)((*v10 >> 3) - 1);
    if ( (unsigned int)v11 >= 0x10 )
    {
      v12 = (unsigned int)v11 >> 4;
      if ( v12 > 0xFF )
      {
        v11 = 23LL;
      }
      else
      {
        _BitScanReverse(&v12, v12);
        v11 = v12 + 16;
      }
    }
    HvpRemoveFreeCellHint(BugCheckParameter2, v5, v11, a3, 0);
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      return HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v13);
    }
    else
    {
      return HvpReleaseCellPaged(BugCheckParameter2, &v13);
    }
  }
  return result;
}

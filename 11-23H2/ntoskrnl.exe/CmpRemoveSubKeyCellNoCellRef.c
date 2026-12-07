/*
 * XREFs of CmpRemoveSubKeyCellNoCellRef
 * Callers:
 *     CmpCheckRegistry2
 * Callees:
 *     CmpFindCellInIndex
 *     CmpRemoveCellFromIndex
 *     HvFreeCell
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpRemoveSubKeyCellNoCellRef(ULONG_PTR BugCheckParameter2, ULONG_PTR BugCheckParameter4, int a3)
{
  unsigned int v5; // edi
  unsigned __int64 CellFlat; // rax
  unsigned __int64 v7; // r14
  int v8; // edi
  unsigned int v9; // r12d
  _WORD *CellPaged; // rax
  _WORD *v11; // rsi
  unsigned int v12; // edi
  unsigned int *v13; // r13
  unsigned int v14; // r15d
  ULONG_PTR v15; // rdx
  _WORD *v16; // rax
  unsigned __int16 v17; // di
  bool v18; // zf
  unsigned __int16 v19; // r15
  unsigned __int16 CellInIndex; // [rsp+20h] [rbp-30h]
  unsigned int v22[2]; // [rsp+28h] [rbp-28h] BYREF
  unsigned int v23[2]; // [rsp+30h] [rbp-20h] BYREF
  _WORD *v24; // [rsp+38h] [rbp-18h]
  unsigned int v25[4]; // [rsp+40h] [rbp-10h] BYREF
  unsigned __int16 v26; // [rsp+90h] [rbp+40h]
  unsigned __int16 v28; // [rsp+A8h] [rbp+58h]

  v25[1] = 0;
  v25[0] = -1;
  v23[0] = -1;
  v22[0] = -1;
  v5 = BugCheckParameter4;
  v23[1] = 0;
  v24 = 0LL;
  v22[1] = 0;
  if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(BugCheckParameter2, BugCheckParameter4, v25);
  }
  else
  {
    CellFlat = HvpGetCellPaged(BugCheckParameter2, BugCheckParameter4, (__int64)v25);
  }
  v7 = CellFlat;
  v8 = HvpMarkCellDirty(BugCheckParameter2, v5, 0, 0);
  if ( v8 < 0 )
  {
    goto LABEL_52;
  }
  v9 = *(_DWORD *)(v7 + 28);
  if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
  {
    CellPaged = (_WORD *)HvpGetCellFlat(BugCheckParameter2, v9, v23);
  }
  else
  {
    CellPaged = (_WORD *)HvpGetCellPaged(BugCheckParameter2, v9, (__int64)v23);
  }
  v11 = CellPaged;
  if ( *CellPaged == 26994 )
  {
    v12 = 0;
    v28 = CellPaged[1];
    if ( v28 )
    {
      v13 = (unsigned int *)(CellPaged + 2);
      while ( 1 )
      {
        if ( v12 )
        {
          if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(BugCheckParameter2, (__int64)v22);
          }
          else
          {
            HvpReleaseCellPaged(BugCheckParameter2, v22);
          }
        }
        v14 = *v13;
        v15 = *v13;
        v16 = (_WORD *)((*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0
                      ? HvpGetCellFlat(BugCheckParameter2, v15, v22)
                      : HvpGetCellPaged(BugCheckParameter2, v15, (__int64)v22));
        v24 = v16;
        CellInIndex = CmpFindCellInIndex(v16, a3);
        v26 = v24[1];
        if ( CellInIndex < v26 )
        {
          break;
        }
        ++v12;
        ++v13;
        if ( v12 >= v28 )
        {
          goto LABEL_20;
        }
      }
      v8 = HvpMarkCellDirty(BugCheckParameter2, v14, 0, 0);
      if ( v8 < 0 )
      {
        goto LABEL_28;
      }
      if ( v26 == 1 )
      {
        v8 = HvpMarkCellDirty(BugCheckParameter2, v9, 0, 0);
        if ( v8 < 0 )
        {
          goto LABEL_28;
        }
        v17 = CmpFindCellInIndex(v11, v14);
        if ( v17 >= v11[1] )
        {
          v8 = -1073741492;
LABEL_28:
          if ( v24 )
          {
            if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(BugCheckParameter2, (__int64)v22);
            }
            else
            {
              HvpReleaseCellPaged(BugCheckParameter2, v22);
            }
          }
          goto LABEL_48;
        }
      }
      else
      {
        v17 = v28;
      }
      CmpRemoveCellFromIndex(v24, CellInIndex);
      if ( v26 == 1 )
      {
        CmpRemoveCellFromIndex(v11, v17);
        if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(BugCheckParameter2, (__int64)v22);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter2, v22);
        }
        v24 = 0LL;
        HvFreeCell(BugCheckParameter2, v14);
        if ( !v11[1] )
        {
          v18 = (*(_BYTE *)(BugCheckParameter2 + 140) & 1) == 0;
LABEL_38:
          if ( v18 )
          {
            HvpReleaseCellPaged(BugCheckParameter2, v23);
          }
          else
          {
            HvpReleaseCellFlat(BugCheckParameter2, (__int64)v23);
          }
          v11 = 0LL;
          HvFreeCell(BugCheckParameter2, v9);
          goto LABEL_20;
        }
      }
    }
    goto LABEL_20;
  }
  v19 = CmpFindCellInIndex(CellPaged, a3);
  if ( v19 < v11[1] )
  {
    v8 = HvpMarkCellDirty(BugCheckParameter2, v9, 0, 0);
    if ( v8 >= 0 )
    {
      CmpRemoveCellFromIndex(v11, v19);
      if ( !v11[1] )
      {
        v18 = (*(_BYTE *)(BugCheckParameter2 + 140) & 1) == 0;
        goto LABEL_38;
      }
LABEL_20:
      v18 = (*(_DWORD *)(v7 + 20))-- == 1;
      if ( v18 )
      {
        *(_DWORD *)(v7 + 28) = -1;
        *(_WORD *)(v7 + 52) = 0;
        *(_DWORD *)(v7 + 56) = 0;
      }
      v8 = 0;
      goto LABEL_28;
    }
  }
  else
  {
    v8 = -1073741492;
  }
LABEL_48:
  if ( v11 )
  {
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter2, (__int64)v23);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter2, v23);
    }
  }
LABEL_52:
  if ( v7 )
  {
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter2, (__int64)v25);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter2, v25);
    }
  }
  return (unsigned int)v8;
}

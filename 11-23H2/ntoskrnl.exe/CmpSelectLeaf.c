/*
 * XREFs of CmpSelectLeaf
 * Callers:
 *     CmpAddSubKeyToList
 * Callees:
 *     CmpDoCompareKeyName
 *     CmpFindSubKeyInRoot
 *     CmpSplitLeaf
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpSelectLeaf(
        ULONG_PTR BugCheckParameter3,
        _DWORD *a2,
        const UNICODE_STRING *a3,
        int a4,
        unsigned int **a5,
        unsigned int *a6)
{
  ULONG_PTR v9; // rdx
  int v10; // edi
  ULONG_PTR v11; // rdx
  __int64 CellFlat; // rax
  __int64 v13; // r14
  signed int SubKeyInRoot; // r15d
  unsigned int v15; // edi
  unsigned __int64 CellPaged; // rax
  unsigned int *v17; // rsi
  ULONG_PTR v19; // rdx
  unsigned __int64 v20; // rax
  int v21; // eax
  char v22; // al
  __int64 v23; // rsi
  bool v24; // zf
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rax
  ULONG_PTR v27; // rdx
  unsigned __int64 v28; // rax
  ULONG_PTR v29; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v30[2]; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v31[4]; // [rsp+40h] [rbp-10h] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+98h] [rbp+48h] BYREF
  int v33; // [rsp+A8h] [rbp+58h]

  v33 = a4;
  LODWORD(BugCheckParameter4) = 0;
  LODWORD(v29) = 0;
  v31[0] = -1;
  v30[0] = -1;
  v31[1] = 0;
  v9 = (unsigned int)*a2;
  v30[1] = 0;
  v10 = HvpMarkCellDirty(BugCheckParameter3, v9, 0, 0);
  if ( v10 < 0 )
  {
    return (unsigned int)v10;
  }
  v11 = (unsigned int)*a2;
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(BugCheckParameter3, v11, v31);
  }
  else
  {
    CellFlat = HvpGetCellPaged(BugCheckParameter3, v11, (__int64)v31);
  }
  v13 = CellFlat;
  SubKeyInRoot = CmpFindSubKeyInRoot(BugCheckParameter3, CellFlat, a3, 0LL, (unsigned int *)&BugCheckParameter4);
  if ( SubKeyInRoot < 0 )
  {
LABEL_63:
    v10 = -1073741670;
    goto LABEL_13;
  }
  while ( 1 )
  {
    v15 = BugCheckParameter4;
    if ( (_DWORD)BugCheckParameter4 != -1 )
    {
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        CellPaged = HvpGetCellFlat(BugCheckParameter3, (unsigned int)BugCheckParameter4, v30);
      }
      else
      {
        CellPaged = HvpGetCellPaged(BugCheckParameter3, BugCheckParameter4, (__int64)v30);
      }
      if ( *(_WORD *)(CellPaged + 2) < 0x3F5u )
      {
        v17 = (unsigned int *)(v13 + 4 * ((unsigned int)SubKeyInRoot + 1LL));
LABEL_10:
        *a5 = v17;
        *a6 = v15;
        v10 = 0;
        goto LABEL_11;
      }
      goto LABEL_39;
    }
    v17 = (unsigned int *)(v13 + 4 * ((unsigned int)SubKeyInRoot + 1LL));
    v19 = *v17;
    v20 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0
        ? HvpGetCellFlat(BugCheckParameter3, v19, v30)
        : HvpGetCellPaged(BugCheckParameter3, v19, (__int64)v30);
    LODWORD(v29) = *(_DWORD *)(v20 + 4);
    v21 = CmpDoCompareKeyName(BugCheckParameter3, a3, 0LL, v29);
    if ( v21 == 2 )
    {
      break;
    }
    if ( v21 < 0 )
    {
      v22 = *(_BYTE *)(BugCheckParameter3 + 140) & 1;
      if ( SubKeyInRoot )
      {
        if ( v22 )
        {
          HvpReleaseCellFlat(BugCheckParameter3, (__int64)v30);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter3, v30);
        }
        v23 = (unsigned int)(SubKeyInRoot - 1);
        goto LABEL_32;
      }
      if ( v22 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)v30);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, v30);
      }
      v17 = (unsigned int *)(v13 + 4);
LABEL_35:
      v24 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0;
      v15 = *v17;
      LODWORD(BugCheckParameter4) = *v17;
      if ( v24 )
      {
        v25 = HvpGetCellPaged(BugCheckParameter3, v15, (__int64)v30);
      }
      else
      {
        v25 = HvpGetCellFlat(BugCheckParameter3, v15, v30);
      }
      if ( *(_WORD *)(v25 + 2) < 0x3F5u )
      {
        goto LABEL_10;
      }
      goto LABEL_39;
    }
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)v30);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, v30);
    }
    v24 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0;
    v15 = *v17;
    LODWORD(BugCheckParameter4) = *v17;
    if ( v24 )
    {
      v26 = HvpGetCellPaged(BugCheckParameter3, v15, (__int64)v30);
    }
    else
    {
      v26 = HvpGetCellFlat(BugCheckParameter3, v15, v30);
    }
    if ( *(_WORD *)(v26 + 2) < 0x3F5u )
    {
      goto LABEL_10;
    }
    if ( SubKeyInRoot < (unsigned int)*(unsigned __int16 *)(v13 + 2) - 1 )
    {
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)v30);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, v30);
      }
      v23 = (unsigned int)(SubKeyInRoot + 1);
LABEL_32:
      v17 = (unsigned int *)(v13 + 4 * (v23 + 1));
      goto LABEL_35;
    }
LABEL_39:
    v10 = CmpSplitLeaf(BugCheckParameter3, (unsigned int)*a2, SubKeyInRoot, v33, (unsigned int *)&v29);
    if ( v10 < 0 )
    {
      goto LABEL_11;
    }
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)v31);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, v31);
    }
    v27 = (unsigned int)v29;
    *a2 = v29;
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      v28 = HvpGetCellFlat(BugCheckParameter3, v27, v31);
    }
    else
    {
      v28 = HvpGetCellPaged(BugCheckParameter3, v27, (__int64)v31);
    }
    v13 = v28;
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)v30);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, v30);
    }
    SubKeyInRoot = CmpFindSubKeyInRoot(BugCheckParameter3, v13, a3, 0LL, (unsigned int *)&BugCheckParameter4);
    if ( SubKeyInRoot < 0 )
    {
      goto LABEL_63;
    }
  }
  v10 = -1073741670;
LABEL_11:
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)v30);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter3, v30);
  }
LABEL_13:
  if ( v13 )
  {
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)v31);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, v31);
    }
  }
  return (unsigned int)v10;
}

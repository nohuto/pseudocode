/*
 * XREFs of CmpCheckRegistry2
 * Callers:
 *     CmCheckRegistry
 * Callees:
 *     _guard_dispatch_icall
 *     CmpCheckAndFixSecurityCellsRefcount
 *     CmpCheckKey
 *     CmpCheckLexicographicalOrder
 *     CmpRemoveSubKeyCellNoCellRef
 *     HvpGetCellContextReinitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     SetFailureLocation
 */

__int64 __fastcall CmpCheckRegistry2(
        ULONG_PTR BugCheckParameter3,
        int a2,
        int a3,
        __int64 a4,
        char a5,
        RTL_BITMAP *BitMapHeader,
        __int64 a7,
        int *a8)
{
  int v10; // r14d
  __int64 v11; // rax
  __int64 v12; // rdx
  int *v13; // rcx
  unsigned int *v14; // r13
  int v15; // r15d
  __int64 v16; // r12
  unsigned int *v17; // rsi
  int v18; // eax
  int v19; // eax
  unsigned int v20; // edi
  ULONG_PTR v21; // rdx
  int v22; // eax
  ULONG_PTR v23; // rdx
  unsigned __int64 CellFlat; // rax
  unsigned int v25; // r14d
  ULONG_PTR v26; // rdx
  bool v27; // zf
  _WORD *CellPaged; // rax
  _WORD *v29; // r15
  int v30; // edi
  __int64 v31; // rdi
  ULONG_PTR v32; // rdx
  unsigned __int64 v33; // rax
  _WORD *v34; // rcx
  unsigned int v35; // eax
  int v36; // eax
  __int64 v37; // r14
  int v39; // eax
  int v40; // r14d
  int v41; // r9d
  _BOOL8 v42; // rax
  int v43; // eax
  int v44; // eax
  int v45; // [rsp+20h] [rbp-58h]
  __int64 v46; // [rsp+40h] [rbp-38h]
  unsigned int v47[2]; // [rsp+48h] [rbp-30h] BYREF
  __int64 v48; // [rsp+50h] [rbp-28h] BYREF
  unsigned int v49[2]; // [rsp+58h] [rbp-20h] BYREF
  _BOOL8 v50; // [rsp+60h] [rbp-18h]
  int v51; // [rsp+B0h] [rbp+38h]
  char v53; // [rsp+C8h] [rbp+50h]

  v50 = 0LL;
  v48 = 0LL;
  v53 = 0;
  v10 = a2;
  HvpGetCellContextReinitialize((__int64)&v48);
  v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(BugCheckParameter3 + 24))(10240LL, 0LL, 1935887683LL);
  v46 = v11;
  if ( !v11 )
  {
    v20 = -1073741670;
    SetFailureLocation(a7, 0, 13, -1073741670, 0);
    return v20;
  }
  v12 = a7;
  if ( a7 )
  {
    *(_QWORD *)(a7 + 232) = v11;
  }
  v13 = a8;
  v14 = (unsigned int *)(v11 - 20);
  v15 = 0;
  *(_DWORD *)(v11 + 12) = 0;
  *(_BYTE *)(v11 + 16) = 0;
  v16 = 0LL;
  *(_DWORD *)v11 = a3;
  *a8 = 0;
  v17 = (unsigned int *)v11;
  *(_QWORD *)(v11 + 4) = -1LL;
  v51 = 0;
  while ( 1 )
  {
    if ( *((_BYTE *)v17 + 16) )
    {
      goto LABEL_15;
    }
    v18 = *v13;
    *((_BYTE *)v17 + 16) = 1;
    if ( v18 != -1 )
    {
      *v13 = v18 + 1;
    }
    v19 = CmpCheckKey(BugCheckParameter3, v10, *v17, v17[1], a5, BitMapHeader, v12);
    v20 = v19;
    if ( v19 == -2147483606 )
    {
      v53 = 1;
      goto LABEL_10;
    }
    if ( v19 < 0 )
    {
      break;
    }
LABEL_10:
    if ( (v10 & 0x100000) != 0 && v16 )
    {
      v21 = v14[2];
      if ( (_DWORD)v21 != -1 )
      {
        v22 = CmpCheckLexicographicalOrder(BugCheckParameter3, v21, *v17);
        v20 = v22;
        if ( v22 < 0 )
        {
          if ( v22 != -1073741492 )
          {
            v45 = 37;
            v41 = v22;
            goto LABEL_94;
          }
          v39 = 48;
          v40 = v10 & 0x20000;
          goto LABEL_77;
        }
      }
      v14[2] = *v17;
    }
LABEL_15:
    v23 = *v17;
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      CellFlat = HvpGetCellFlat(BugCheckParameter3, v23, &v48);
    }
    else
    {
      CellFlat = HvpGetCellPaged(BugCheckParameter3, v23, (__int64)&v48);
    }
    if ( !CellFlat )
    {
      v20 = -1073741492;
      v45 = 64;
      v41 = -1073741492;
LABEL_94:
      SetFailureLocation(a7, 0, 13, v41, v45);
LABEL_95:
      v37 = v46;
      goto LABEL_52;
    }
    v25 = v17[3];
    if ( v25 < *(_DWORD *)(CellFlat + 20) )
    {
      v26 = *(unsigned int *)(CellFlat + 28);
      v49[0] = -1;
      v27 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0;
      v49[1] = 0;
      if ( v27 )
      {
        CellPaged = (_WORD *)HvpGetCellPaged(BugCheckParameter3, v26, (__int64)v49);
      }
      else
      {
        CellPaged = (_WORD *)HvpGetCellFlat(BugCheckParameter3, v26, v49);
      }
      v29 = CellPaged;
      if ( !CellPaged )
      {
        v50 = 0LL;
        v44 = 80;
LABEL_88:
        v20 = -1073741670;
LABEL_89:
        SetFailureLocation(a7, v50, 13, v20, v44);
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v48);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v48);
        }
        goto LABEL_95;
      }
      v47[0] = -1;
      v47[1] = 0;
      if ( *CellPaged == 26994 && (v31 = 0LL, CellPaged[1]) )
      {
        while ( 1 )
        {
          v32 = *(unsigned int *)&v29[2 * v31 + 2];
          if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
          {
            v33 = HvpGetCellFlat(BugCheckParameter3, v32, v47);
          }
          else
          {
            v33 = HvpGetCellPaged(BugCheckParameter3, v32, (__int64)v47);
          }
          v34 = (_WORD *)v33;
          if ( !v33 )
          {
            v30 = -1;
            goto LABEL_30;
          }
          v35 = *(unsigned __int16 *)(v33 + 2);
          if ( v25 < v35 )
          {
            break;
          }
          v25 -= v35;
          if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(BugCheckParameter3, (__int64)v47);
          }
          else
          {
            HvpReleaseCellPaged(BugCheckParameter3, v47);
          }
          v31 = (unsigned int)(v31 + 1);
          if ( (unsigned int)v31 >= (unsigned __int16)v29[1] )
          {
            goto LABEL_28;
          }
        }
        if ( ((*v34 - 26220) & 0xFDFF) != 0 )
        {
          v30 = *(_DWORD *)&v34[2 * v25 + 2];
        }
        else
        {
          v30 = *(_DWORD *)&v34[4 * v25 + 2];
        }
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(BugCheckParameter3, (__int64)v47);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter3, v47);
        }
      }
      else
      {
LABEL_28:
        if ( ((*v29 - 26220) & 0xFDFF) != 0 )
        {
          v30 = *(_DWORD *)&v29[2 * v25 + 2];
        }
        else
        {
          v30 = *(_DWORD *)&v29[4 * v25 + 2];
        }
      }
LABEL_30:
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)v49);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, v49);
      }
      if ( v30 == -1 )
      {
        v50 = 0LL;
        v44 = 88;
        goto LABEL_88;
      }
      ++v16;
      ++v17[3];
      v15 = v51 + 1;
      v14 += 5;
      ++v51;
      v17 += 5;
      if ( v16 == 512 )
      {
        v20 = -1073741492;
        v44 = 96;
        goto LABEL_89;
      }
      v17[1] = *v14;
      *v17 = v30;
      v17[2] = -1;
      v17[3] = 0;
      *((_BYTE *)v17 + 16) = 0;
    }
    else
    {
      --v15;
      --v16;
      v14 -= 5;
      v51 = v15;
      v17 -= 5;
    }
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v48);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v48);
    }
    if ( v16 < 0 )
    {
      if ( (a2 & 0x20000) == 0 )
      {
        v36 = CmpCheckAndFixSecurityCellsRefcount(BugCheckParameter3);
        v20 = v36;
        if ( v36 < 0 )
        {
          v45 = 112;
          v41 = v36;
          goto LABEL_94;
        }
      }
      v37 = v46;
      if ( v53 )
      {
        v20 = -2147483606;
      }
      else
      {
        v20 = 0;
      }
      goto LABEL_52;
    }
    v13 = a8;
    v10 = a2;
    v12 = a7;
  }
  if ( v19 != -1073741492 )
  {
    goto LABEL_95;
  }
  v40 = v10 & 0x20000;
  if ( v40 )
  {
    v42 = 0LL;
  }
  else if ( BYTE2(NlsMbOemCodePageTag) )
  {
    v42 = 1LL;
  }
  else
  {
    v42 = (CmpBootType & 6) != 0;
  }
  v50 = v42;
  v39 = 16;
LABEL_77:
  SetFailureLocation(a7, v50, 13, v20, v39);
  if ( v40 || !BYTE2(NlsMbOemCodePageTag) && (CmpBootType & 6) == 0 || !v15 )
  {
    v20 = -1073741492;
    SetFailureLocation(a7, 0, 13, -1073741492, 24);
    goto LABEL_95;
  }
  v37 = v46;
  v43 = CmpRemoveSubKeyCellNoCellRef(
          BugCheckParameter3,
          *(unsigned int *)(v46 + 20LL * v15 + 4),
          *(_DWORD *)(v46 + 20LL * v15));
  v20 = v43;
  if ( v43 >= 0 )
  {
    v20 = -1073741267;
    *(_DWORD *)(*(_QWORD *)(BugCheckParameter3 + 64) + 4088LL) |= 4u;
  }
  else
  {
    SetFailureLocation(a7, 0, 13, v43, 32);
  }
LABEL_52:
  (*(void (__fastcall **)(__int64, __int64))(BugCheckParameter3 + 32))(v37, 10240LL);
  return v20;
}

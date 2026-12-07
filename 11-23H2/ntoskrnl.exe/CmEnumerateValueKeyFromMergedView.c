/*
 * XREFs of CmEnumerateValueKeyFromMergedView
 * Callers:
 *     CmQueryKey
 *     NtEnumerateValueKey
 * Callees:
 *     CmpFindNameInList
 *     CmpIsKeyDeletedForKeyBody
 *     CmpLockRegistry
 *     CmpLockTwoKcbsShared
 *     CmpQueryKeyValueData
 *     CmpTransSearchAddTransFromKeyBody
 *     CmpUnlockRegistry
 *     CmpUnlockTwoKcbs
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmEnumerateValueKeyFromMergedView(
        __int64 a1,
        __int64 a2,
        char a3,
        unsigned int a4,
        int a5,
        _DWORD *Size,
        unsigned int a7,
        unsigned int *a8,
        unsigned int *a9)
{
  __int64 v12; // rsi
  int KeyValueData; // ebx
  unsigned __int64 v14; // r12
  unsigned __int64 v15; // r15
  unsigned __int64 v16; // r13
  char v17; // al
  unsigned __int64 v18; // rax
  unsigned int *v19; // rsi
  ULONG_PTR v20; // rcx
  ULONG_PTR v21; // rdx
  unsigned __int64 CellFlat; // rax
  ULONG_PTR *v23; // r14
  ULONG_PTR v24; // rcx
  ULONG_PTR v25; // rdx
  unsigned __int64 CellPaged; // rax
  unsigned __int64 v27; // r12
  unsigned int v28; // r15d
  unsigned int v29; // r12d
  unsigned __int64 v30; // rsi
  ULONG_PTR v31; // rcx
  ULONG_PTR v32; // rdx
  unsigned __int64 v33; // rax
  ULONG_PTR v34; // r15
  ULONG_PTR v35; // rdx
  unsigned __int64 v36; // rax
  __int64 v37; // r12
  __int16 v38; // r9
  __int64 v39; // rcx
  __int64 v40; // rcx
  unsigned __int64 v41; // rsi
  __int64 v42; // rcx
  unsigned int v43; // ecx
  ULONG_PTR v44; // rcx
  ULONG_PTR v45; // rdx
  unsigned __int64 v46; // rax
  __int64 v47; // rbx
  ULONG_PTR v48; // rdx
  unsigned __int64 v49; // rax
  __int64 v50; // rcx
  __int64 v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rcx
  unsigned __int64 v55; // [rsp+48h] [rbp-79h]
  unsigned int v56[2]; // [rsp+50h] [rbp-71h] BYREF
  int v57[2]; // [rsp+58h] [rbp-69h] BYREF
  int v58; // [rsp+60h] [rbp-61h]
  unsigned int v59[2]; // [rsp+68h] [rbp-59h] BYREF
  unsigned int *v60; // [rsp+70h] [rbp-51h]
  unsigned __int64 v61; // [rsp+78h] [rbp-49h]
  int v62; // [rsp+80h] [rbp-41h] BYREF
  int v63; // [rsp+84h] [rbp-3Dh]
  unsigned int v64[2]; // [rsp+88h] [rbp-39h] BYREF
  unsigned int v65[2]; // [rsp+90h] [rbp-31h] BYREF
  unsigned int v66[2]; // [rsp+98h] [rbp-29h] BYREF
  unsigned int *v67; // [rsp+A0h] [rbp-21h]
  unsigned __int64 v68; // [rsp+A8h] [rbp-19h]
  __int64 v69; // [rsp+B0h] [rbp-11h]
  __int128 v70; // [rsp+B8h] [rbp-9h] BYREF
  unsigned int v71; // [rsp+108h] [rbp+47h]

  *(_QWORD *)v57 = 0LL;
  v68 = 0LL;
  v65[0] = -1;
  v65[1] = 0;
  v61 = 0LL;
  v66[0] = -1;
  v12 = 0LL;
  v66[1] = 0;
  KeyValueData = 0;
  v60 = 0LL;
  v14 = 0LL;
  v67 = 0LL;
  v58 = 0;
  v71 = 0;
  v55 = 0LL;
  v59[0] = -1;
  v59[1] = 0;
  v64[0] = -1;
  v64[1] = 0;
  v56[0] = -1;
  v56[1] = 0;
  v62 = 0;
  v70 = 0LL;
  if ( !a3 )
  {
    CmpLockRegistry();
  }
  if ( *(_QWORD *)(a1 + 56) || *(_QWORD *)(a1 + 64) )
  {
    KeyValueData = CmpTransSearchAddTransFromKeyBody(a1, v57);
    if ( KeyValueData < 0 )
    {
      if ( !a3 )
      {
        goto LABEL_102;
      }
      return (unsigned int)KeyValueData;
    }
    v12 = *(_QWORD *)v57;
  }
  v15 = *(_QWORD *)(a2 + 8);
  v16 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)v57 = v15;
  if ( !a3 )
  {
    CmpLockTwoKcbsShared(v16, v15);
  }
  if ( CmpIsKeyDeletedForKeyBody(a1, v12) )
  {
    v17 = *(_BYTE *)(a1 + 48);
LABEL_13:
    KeyValueData = (v17 & 1) != 0 ? -1073740763 : -1073741444;
    goto LABEL_100;
  }
  if ( CmpIsKeyDeletedForKeyBody(a2, v12) )
  {
    v17 = *(_BYTE *)(a2 + 48);
    goto LABEL_13;
  }
  if ( !v12 )
  {
    goto LABEL_24;
  }
  if ( *(_QWORD *)(v16 + 288) == v12 )
  {
    v18 = v16 + 280;
    v60 = (unsigned int *)(v16 + 280);
  }
  else
  {
    v18 = 0LL;
  }
  if ( *(_QWORD *)(v15 + 288) == v12 )
  {
    v14 = v15 + 280;
    v67 = (unsigned int *)(v15 + 280);
  }
  if ( v18 )
  {
    v19 = v60;
  }
  else
  {
LABEL_24:
    v20 = *(_QWORD *)(v16 + 32);
    v21 = *(unsigned int *)(v16 + 40);
    if ( (*(_BYTE *)(v20 + 140) & 1) != 0 )
    {
      CellFlat = HvpGetCellFlat(v20, v21, v65);
    }
    else
    {
      CellFlat = HvpGetCellPaged(v20, v21, (__int64)v65);
    }
    v68 = CellFlat;
    if ( !CellFlat )
    {
      KeyValueData = -1073741670;
      goto LABEL_100;
    }
    v19 = (unsigned int *)(CellFlat + 36);
    v60 = (unsigned int *)(CellFlat + 36);
  }
  v23 = (ULONG_PTR *)(v15 + 32);
  if ( v14 )
  {
    goto LABEL_37;
  }
  v24 = *v23;
  v25 = *(unsigned int *)(v15 + 40);
  if ( (*(_BYTE *)(*v23 + 140) & 1) != 0 )
  {
    CellPaged = HvpGetCellFlat(v24, v25, v66);
  }
  else
  {
    CellPaged = HvpGetCellPaged(v24, v25, (__int64)v66);
  }
  v61 = CellPaged;
  v27 = CellPaged;
  if ( CellPaged )
  {
    v67 = (unsigned int *)(CellPaged + 36);
LABEL_37:
    v28 = 0;
    v29 = 0;
    while ( v29 < *v19 )
    {
      v30 = v55;
      if ( !v55 )
      {
        v31 = *(_QWORD *)(v16 + 32);
        v32 = v60[1];
        v33 = (*(_BYTE *)(v31 + 140) & 1) != 0 ? HvpGetCellFlat(v31, v32, v59) : HvpGetCellPaged(v31, v32, (__int64)v59);
        v55 = v33;
        v30 = v33;
        if ( !v33 )
        {
          KeyValueData = -1073741670;
          goto LABEL_91;
        }
      }
      v34 = *(_QWORD *)(v16 + 32);
      v35 = *(unsigned int *)(v30 + 4LL * v29);
      v63 = *(_DWORD *)(v30 + 4LL * v29);
      if ( (*(_BYTE *)(v34 + 140) & 1) != 0 )
      {
        v36 = HvpGetCellFlat(v34, v35, v56);
      }
      else
      {
        v36 = HvpGetCellPaged(v34, v35, (__int64)v56);
      }
      v37 = v36;
      if ( !v36 )
      {
        KeyValueData = -1073741670;
LABEL_66:
        v41 = 0LL;
        goto LABEL_83;
      }
      v38 = *(_WORD *)(v36 + 16);
      *((_QWORD *)&v70 + 1) = v36 + 20;
      LOWORD(v70) = *(_WORD *)(v36 + 2);
      v69 = *(_QWORD *)v57 + 32LL;
      if ( CmpFindNameInList(*(_QWORD *)(*(_QWORD *)v57 + 32LL), v67, (__int64)&v70, (v38 & 1) << 16, 0LL, &v62)
        && v62 == -1 )
      {
        if ( v71 == a4 )
        {
          v42 = v16;
          v41 = 0LL;
          goto LABEL_80;
        }
        v28 = ++v71;
      }
      else
      {
        v28 = v71;
      }
      v39 = *(_QWORD *)(v16 + 32);
      v29 = ++v58;
      if ( (*(_BYTE *)(v39 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(v39, (__int64)v56);
      }
      else
      {
        HvpReleaseCellPaged(v39, v56);
      }
      if ( v30 )
      {
        v40 = *(_QWORD *)(v16 + 32);
        if ( (*(_BYTE *)(v40 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(v40, (__int64)v59);
        }
        else
        {
          HvpReleaseCellPaged(v40, v59);
        }
        v55 = 0LL;
      }
      v41 = 0LL;
      if ( v28 > a4 )
      {
        goto LABEL_83;
      }
      v23 = (ULONG_PTR *)v69;
      v19 = v60;
    }
    v43 = v28 + *v67;
    if ( v43 <= a4 )
    {
      KeyValueData = -2147483622;
      if ( a9 )
      {
        *a9 = v43;
      }
      goto LABEL_66;
    }
    v44 = *v23;
    v45 = v67[1];
    if ( (*(_BYTE *)(*v23 + 140) & 1) != 0 )
    {
      v46 = HvpGetCellFlat(v44, v45, v64);
    }
    else
    {
      v46 = HvpGetCellPaged(v44, v45, (__int64)v64);
    }
    v41 = v46;
    if ( !v46
      || ((v47 = a4 - v71,
           v34 = *v23,
           v48 = *(unsigned int *)(v46 + 4 * v47),
           v63 = *(_DWORD *)(v46 + 4 * v47),
           (*(_BYTE *)(v34 + 140) & 1) == 0)
        ? (v49 = HvpGetCellPaged(v34, v48, (__int64)v56))
        : (v49 = HvpGetCellFlat(v34, v48, v56)),
          (v37 = v49) == 0) )
    {
      KeyValueData = -1073741670;
      goto LABEL_83;
    }
    v42 = *(_QWORD *)v57;
LABEL_80:
    KeyValueData = CmpQueryKeyValueData(v42, v63, v37, a5, Size, a7, a8);
    if ( (*(_BYTE *)(v34 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v34, (__int64)v56);
    }
    else
    {
      HvpReleaseCellPaged(v34, v56);
    }
LABEL_83:
    if ( v55 )
    {
      v50 = *(_QWORD *)(v16 + 32);
      if ( (*(_BYTE *)(v50 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(v50, (__int64)v59);
      }
      else
      {
        HvpReleaseCellPaged(v50, v59);
      }
    }
    if ( v41 )
    {
      v51 = *v23;
      if ( (*(_BYTE *)(*v23 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(v51, (__int64)v64);
      }
      else
      {
        HvpReleaseCellPaged(v51, v64);
      }
    }
LABEL_91:
    v27 = v61;
    v15 = *(_QWORD *)v57;
    goto LABEL_92;
  }
  KeyValueData = -1073741670;
LABEL_92:
  if ( v68 )
  {
    v52 = *(_QWORD *)(v16 + 32);
    if ( (*(_BYTE *)(v52 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v52, (__int64)v65);
    }
    else
    {
      HvpReleaseCellPaged(v52, v65);
    }
  }
  if ( v27 )
  {
    v53 = *v23;
    if ( (*(_BYTE *)(*v23 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v53, (__int64)v66);
    }
    else
    {
      HvpReleaseCellPaged(v53, v66);
    }
  }
LABEL_100:
  if ( !a3 )
  {
    CmpUnlockTwoKcbs(v16, v15);
LABEL_102:
    CmpUnlockRegistry();
  }
  return (unsigned int)KeyValueData;
}

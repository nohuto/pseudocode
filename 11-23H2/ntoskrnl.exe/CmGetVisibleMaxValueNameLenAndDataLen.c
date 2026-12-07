/*
 * XREFs of CmGetVisibleMaxValueNameLenAndDataLen
 * Callers:
 *     CmpQueryKeyDataFromCache
 *     CmpQueryKeyDataFromNode
 * Callees:
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmGetVisibleMaxValueNameLenAndDataLen(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        unsigned int *a5)
{
  unsigned int *v5; // rdi
  __int64 v9; // rax
  ULONG_PTR v10; // rcx
  ULONG_PTR v11; // rdx
  unsigned __int64 CellFlat; // rax
  unsigned __int64 v13; // r15
  __int64 v14; // r14
  ULONG_PTR v15; // rcx
  ULONG_PTR v16; // rdx
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // r8
  unsigned __int16 v19; // cx
  unsigned int v20; // eax
  unsigned int v21; // ecx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  unsigned int v25; // [rsp+58h] [rbp+38h] BYREF
  int v26; // [rsp+5Ch] [rbp+3Ch]
  unsigned int v27; // [rsp+68h] [rbp+48h] BYREF
  int v28; // [rsp+6Ch] [rbp+4Ch]

  v5 = a5;
  *a4 = 0;
  v26 = 0;
  v25 = -1;
  *v5 = 0;
  v27 = -1;
  v28 = 0;
  if ( a2 )
  {
    *a4 = *(_DWORD *)(a2 + 60);
    *v5 = *(_DWORD *)(a2 + 64);
  }
  if ( !a1 )
  {
    return 0LL;
  }
  *a4 = *(unsigned __int16 *)(a1 + 178);
  *v5 = *(_DWORD *)(a1 + 180);
  if ( !a3 )
  {
    return 0LL;
  }
  v9 = *(_QWORD *)(a1 + 288);
  if ( !v9 )
  {
    return 0LL;
  }
  if ( v9 != a3 )
  {
    return 0LL;
  }
  *a4 = 0;
  *v5 = 0;
  if ( !*(_DWORD *)(a1 + 280) )
  {
    return 0LL;
  }
  v10 = *(_QWORD *)(a1 + 32);
  v11 = *(unsigned int *)(a1 + 284);
  if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(v10, v11, &v25);
  }
  else
  {
    CellFlat = HvpGetCellPaged(v10, v11, (__int64)&v25);
  }
  v13 = CellFlat;
  if ( CellFlat )
  {
    v14 = 0LL;
    if ( *(_DWORD *)(a1 + 280) )
    {
      while ( 1 )
      {
        v15 = *(_QWORD *)(a1 + 32);
        v16 = *(unsigned int *)(v13 + 4 * v14);
        v17 = (*(_BYTE *)(v15 + 140) & 1) != 0
            ? HvpGetCellFlat(v15, v16, &v27)
            : HvpGetCellPaged(v15, v16, (__int64)&v27);
        v18 = v17;
        if ( !v17 )
        {
          break;
        }
        v19 = 2 * *(_WORD *)(v17 + 2);
        if ( (*(_BYTE *)(v17 + 16) & 1) == 0 )
        {
          v19 = *(_WORD *)(v17 + 2);
        }
        if ( *a4 < (unsigned int)v19 )
        {
          *a4 = v19;
        }
        v20 = *(_DWORD *)(v17 + 4);
        v21 = v20 + 0x80000000;
        if ( v20 < 0x80000000 )
        {
          v21 = *(_DWORD *)(v18 + 4);
        }
        if ( *v5 < v21 )
        {
          *v5 = v21;
        }
        v22 = *(_QWORD *)(a1 + 32);
        if ( (*(_BYTE *)(v22 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(v22, (__int64)&v27);
        }
        else
        {
          HvpReleaseCellPaged(v22, &v27);
        }
        v14 = (unsigned int)(v14 + 1);
        if ( (unsigned int)v14 >= *(_DWORD *)(a1 + 280) )
        {
          goto LABEL_30;
        }
      }
      v24 = *(_QWORD *)(a1 + 32);
      if ( (*(_BYTE *)(v24 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(v24, (__int64)&v25);
      }
      else
      {
        HvpReleaseCellPaged(v24, &v25);
      }
      return 3221225626LL;
    }
LABEL_30:
    v23 = *(_QWORD *)(a1 + 32);
    if ( (*(_BYTE *)(v23 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v23, (__int64)&v25);
    }
    else
    {
      HvpReleaseCellPaged(v23, &v25);
    }
    return 0LL;
  }
  return 3221225626LL;
}

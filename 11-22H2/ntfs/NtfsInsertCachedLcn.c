/*
 * XREFs of NtfsInsertCachedLcn @ 0x1C001EB0C
 * Callers:
 *     NtfsRemoveCachedRunInTier @ 0x1C001E854 (NtfsRemoveCachedRunInTier.c)
 *     NtfsInsertCachedRunInTier @ 0x1C001EA8C (NtfsInsertCachedRunInTier.c)
 * Callees:
 *     NtfsGetCachedBinIndex @ 0x1C001EF20 (NtfsGetCachedBinIndex.c)
 *     NtfsDeleteCachedLcnAtIndex @ 0x1C014EB54 (NtfsDeleteCachedLcnAtIndex.c)
 *     NtfsLookupCachedLcn @ 0x1C0151C60 (NtfsLookupCachedLcn.c)
 *     NtfsGetDelWindow @ 0x1C0151E5C (NtfsGetDelWindow.c)
 *     NtfsGrowLengthInCachedLcn @ 0x1C015271C (NtfsGrowLengthInCachedLcn.c)
 *     NtfsInsertCachedLcnAtIndex @ 0x1C01529C0 (NtfsInsertCachedLcnAtIndex.c)
 */

bool __fastcall NtfsInsertCachedLcn(_QWORD *a1, _QWORD **a2, _QWORD *a3, __int64 a4, char a5)
{
  _QWORD *v8; // r13
  _QWORD *v9; // rsi
  __int64 v10; // r14
  _QWORD *v11; // r8
  __int64 v12; // r15
  __int16 v13; // dx
  _QWORD *v14; // r9
  unsigned __int16 v15; // r8
  __int64 v16; // r11
  __int64 v17; // rcx
  __int64 v18; // r8
  _QWORD *v19; // rdx
  __int64 v20; // r13
  unsigned __int16 CachedBinIndex; // ax
  char v23; // r8
  unsigned __int16 v24; // r14
  __int64 v25; // rcx
  _QWORD *v26; // r8
  __int64 v27; // r9
  __int64 v28; // rax
  unsigned __int16 v29; // ax
  unsigned __int16 v30; // ax
  __int64 v31; // rcx
  __int16 *DelWindow; // rax
  __int16 v33; // cx
  _QWORD *v34; // rax
  _QWORD *v35; // rbx
  char v36; // al
  char v37; // r10
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // r13
  _QWORD *v41; // rbx
  int v42; // ecx
  unsigned __int16 v43; // [rsp+40h] [rbp-30h] BYREF
  __int64 v44; // [rsp+48h] [rbp-28h]
  _QWORD *v45; // [rsp+50h] [rbp-20h]
  __int64 v46; // [rsp+58h] [rbp-18h]
  __int64 v47; // [rsp+60h] [rbp-10h] BYREF
  __int64 v48; // [rsp+68h] [rbp-8h] BYREF
  _QWORD *v49; // [rsp+B0h] [rbp+40h]
  char v50; // [rsp+C8h] [rbp+58h]

  v49 = a1;
  v43 = 0;
  v8 = 0LL;
  v48 = 0LL;
  v9 = 0LL;
  v47 = 0LL;
  v46 = 0LL;
  v44 = 0LL;
  if ( !a4 )
    return 0;
  if ( a5 )
  {
    CachedBinIndex = NtfsGetCachedBinIndex(a1, **a2, *((unsigned __int16 *)a2 + 34));
    a1 = a2[3];
    if ( *((_WORD *)a1 + CachedBinIndex) >= *((_WORD *)a2 + 29) )
      return 0;
  }
  NtfsLookupCachedLcn((_DWORD)a1, (_DWORD)a2, (_DWORD)a3, 0, (__int64)&v48, (__int64)&v47, (__int64)&v43);
  v10 = v43;
  v11 = a2[1];
  v43 = -1;
  LOWORD(v12) = -1;
  v13 = -1;
  v14 = &v11[3 * v10];
  v45 = v14;
  if ( (_WORD)v10 )
  {
    v12 = (unsigned __int16)(v10 - 1);
    v43 = v10 - 1;
    v13 = v10 - 1;
    v9 = &v11[3 * v12];
    if ( !v9[1] )
    {
      LOBYTE(v14) = 1;
      DelWindow = (__int16 *)NtfsGetDelWindow(
                               (_DWORD)a2,
                               (unsigned __int16)v12,
                               (unsigned __int16)v12,
                               (_DWORD)v14,
                               0LL);
      v14 = v45;
      v33 = *DelWindow;
      if ( *DelWindow )
      {
        v34 = a2[1];
        v13 = v33 - 1;
        LOWORD(v12) = v33 - 1;
        v43 = v33 - 1;
        v9 = &v34[3 * (unsigned __int16)(v33 - 1)];
      }
      else
      {
        LOWORD(v12) = -1;
        v43 = -1;
        v13 = -1;
      }
    }
    v8 = (_QWORD *)(*v9 + v9[1]);
  }
  v15 = *((_WORD *)a2 + 31);
  v16 = (__int64)a3 + a4;
  if ( (unsigned __int16)v10 < v15 )
  {
    v17 = v14[1];
    if ( v17 )
      v44 = v17 + *v14;
  }
  if ( a3 == v8 && v13 != -1 )
  {
    a3 = (_QWORD *)*v9;
    v46 = v9[1];
    v19 = a3;
    v23 = 1;
    v9[1] = v46 + a4;
    v50 = 1;
    goto LABEL_20;
  }
  if ( (unsigned __int16)v10 < v15 )
  {
    v18 = v14[1];
    if ( v18 )
    {
      v19 = (_QWORD *)*v14;
      if ( v16 >= *v14 )
      {
        v20 = v44;
        if ( (__int64)a3 >= (__int64)v19 && v16 <= v44 )
          return 1;
        v45 = (_QWORD *)*v14;
        v35 = v19;
        if ( (__int64)a3 >= (__int64)v19 )
        {
          v36 = 0;
        }
        else
        {
          *v14 = a3;
          v36 = 1;
          v46 = v18;
          v35 = a3;
          v19 = a3;
          v45 = a3;
        }
        v37 = v36;
        v43 = v10;
        if ( v16 > v20 )
          v37 = 1;
        v50 = v37;
        v9 = v14;
        v38 = v16 - (_QWORD)v35;
        LOWORD(v12) = v10;
        if ( v16 <= v20 )
        {
          v18 = v46;
          v38 = v20 - (_QWORD)v35;
          v19 = v45;
        }
        v46 = v18;
        v23 = v37;
        v14[1] = v38;
        if ( v16 <= v20 )
        {
LABEL_25:
          if ( v23 )
          {
            v29 = NtfsGetCachedBinIndex(v49, **a2, *((unsigned __int16 *)a2 + 34));
            --*((_WORD *)a2[3] + v29);
            v30 = NtfsGetCachedBinIndex(v49, **a2, *((unsigned __int16 *)a2 + 34));
            ++*((_WORD *)a2[3] + v30);
            v31 = v9[1] - v46;
            *(_QWORD *)(**a2 + 4976LL) += v31;
            NtfsGrowLengthInCachedLcn(v31, a2, v9, (unsigned __int16)v12);
          }
          return 1;
        }
LABEL_20:
        v24 = v12 + 1;
        v25 = (__int64)v19 + v9[1];
        v44 = v25;
        if ( (unsigned __int16)(v12 + 1) < *((_WORD *)a2 + 31) )
        {
          while ( 1 )
          {
            v26 = a2[1];
            v27 = v26[3 * v24 + 1];
            if ( v27 )
            {
              v39 = v26[3 * v24];
              if ( v25 < v39 )
                goto LABEL_24;
              v40 = v39 + v27;
              if ( v25 < v39 + v27 )
              {
                v50 = 1;
                v9[1] = v40 - *v9;
                v44 = v39 + v27;
              }
              v41 = (_QWORD *)*v9;
              NtfsDeleteCachedLcnAtIndex(v49, a2, v24, LOWORD(v26[3 * v24 + 2]));
              if ( (_QWORD *)*v9 != v41 || !v9[1] )
              {
                NtfsLookupCachedLcn(v42, (_DWORD)a2, (_DWORD)a3, 0, (__int64)&v48, (__int64)&v47, (__int64)&v43);
                LOWORD(v12) = v43;
                v9 = &a2[1][3 * v43];
                v24 = v43 + 1;
              }
              v25 = v44;
              if ( v44 == v40 )
              {
LABEL_24:
                v23 = v50;
                goto LABEL_25;
              }
            }
            else
            {
              v28 = NtfsGetDelWindow((_DWORD)a2, v24, v24, 1, 0LL);
              v25 = v44;
              v24 = *(_WORD *)(v28 + 2) + 1;
            }
            if ( v24 >= *((_WORD *)a2 + 31) )
              goto LABEL_24;
          }
        }
        goto LABEL_25;
      }
    }
  }
  return (unsigned __int8)NtfsInsertCachedLcnAtIndex((_DWORD)v49, (_DWORD)a2, (_DWORD)a3, a4, v10) != 0;
}

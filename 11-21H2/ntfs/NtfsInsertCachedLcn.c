/*
 * XREFs of NtfsInsertCachedLcn @ 0x1C001D8E4
 * Callers:
 *     NtfsRemoveCachedRunInTier @ 0x1C001D63C (NtfsRemoveCachedRunInTier.c)
 *     NtfsInsertCachedRunInTier @ 0x1C001D6AC (NtfsInsertCachedRunInTier.c)
 * Callees:
 *     NtfsGetCachedBinIndex @ 0x1C001DC90 (NtfsGetCachedBinIndex.c)
 *     NtfsLookupCachedLcn @ 0x1C0140844 (NtfsLookupCachedLcn.c)
 *     NtfsGetDelWindow @ 0x1C0140A30 (NtfsGetDelWindow.c)
 *     NtfsGrowLengthInCachedLcn @ 0x1C0140B48 (NtfsGrowLengthInCachedLcn.c)
 *     NtfsInsertCachedLcnAtIndex @ 0x1C014C1AC (NtfsInsertCachedLcnAtIndex.c)
 *     NtfsDeleteCachedLcnAtIndex @ 0x1C014CD80 (NtfsDeleteCachedLcnAtIndex.c)
 */

char __fastcall NtfsInsertCachedLcn(__int64 a1, __int64 **a2, _QWORD *a3, __int64 a4)
{
  _QWORD *v5; // r15
  _QWORD *v7; // r12
  __int64 *v8; // rbx
  __int64 v9; // rdi
  __int64 *v10; // r8
  __int64 v11; // rsi
  __int16 v12; // dx
  __int64 *v13; // r9
  unsigned __int16 v14; // r8
  __int64 v15; // r11
  __int64 v16; // rcx
  char v17; // cl
  _QWORD *v18; // rdx
  unsigned __int16 v19; // di
  __int64 v20; // r13
  __int64 *v21; // rdx
  __int64 v22; // r8
  unsigned __int16 CachedBinIndex; // ax
  unsigned __int16 v24; // ax
  __int64 v25; // rcx
  __int64 v27; // r8
  __int64 v28; // r12
  _QWORD *v29; // rbx
  _QWORD *v30; // r13
  char v31; // al
  char v32; // r10
  __int64 v33; // rcx
  __int64 v34; // rax
  __int16 *DelWindow; // rax
  __int16 v36; // cx
  __int64 *v37; // rax
  __int64 v38; // rax
  __int64 v39; // r12
  _QWORD *v40; // r8
  int v41; // ecx
  unsigned __int16 v42; // [rsp+40h] [rbp-30h] BYREF
  __int64 v43; // [rsp+48h] [rbp-28h]
  __int64 *v44; // [rsp+50h] [rbp-20h]
  __int64 v45; // [rsp+58h] [rbp-18h]
  __int64 v46; // [rsp+60h] [rbp-10h] BYREF
  __int64 v47; // [rsp+68h] [rbp-8h] BYREF
  char v49; // [rsp+C8h] [rbp+58h]

  v42 = 0;
  v5 = a3;
  v47 = 0LL;
  v46 = 0LL;
  v7 = 0LL;
  v45 = 0LL;
  v8 = 0LL;
  v43 = 0LL;
  if ( a4 )
  {
    NtfsLookupCachedLcn(0, (_DWORD)a2, (_DWORD)a3, 0, (__int64)&v47, (__int64)&v46, (__int64)&v42);
    v9 = v42;
    v10 = a2[1];
    v42 = -1;
    LOWORD(v11) = -1;
    v12 = -1;
    v13 = &v10[3 * v9];
    v44 = v13;
    if ( (_WORD)v9 )
    {
      v11 = (unsigned __int16)(v9 - 1);
      v42 = v9 - 1;
      v12 = v9 - 1;
      v8 = &v10[3 * v11];
      if ( !v8[1] )
      {
        LOBYTE(v13) = 1;
        DelWindow = (__int16 *)NtfsGetDelWindow(
                                 (_DWORD)a2,
                                 (unsigned __int16)v11,
                                 (unsigned __int16)v11,
                                 (_DWORD)v13,
                                 0LL);
        v13 = v44;
        v36 = *DelWindow;
        if ( *DelWindow )
        {
          v37 = a2[1];
          v12 = v36 - 1;
          LOWORD(v11) = v36 - 1;
          v42 = v36 - 1;
          v8 = &v37[3 * (unsigned __int16)(v36 - 1)];
        }
        else
        {
          LOWORD(v11) = -1;
          v42 = -1;
          v12 = -1;
        }
      }
      v7 = (_QWORD *)(*v8 + v8[1]);
    }
    v14 = *((_WORD *)a2 + 31);
    v15 = (__int64)v5 + a4;
    if ( (unsigned __int16)v9 < v14 )
    {
      v16 = v13[1];
      if ( v16 )
        v43 = v16 + *v13;
    }
    if ( v5 == v7 && v12 != -1 )
    {
      v5 = (_QWORD *)*v8;
      v17 = 1;
      v45 = v8[1];
      v18 = v5;
      v49 = 1;
      v8[1] = v45 + a4;
LABEL_11:
      v19 = v11 + 1;
      v20 = (__int64)v18 + v8[1];
      if ( (unsigned __int16)(v11 + 1) < *((_WORD *)a2 + 31) )
      {
        while ( 1 )
        {
          v21 = a2[1];
          v22 = v21[3 * v19 + 1];
          if ( v22 )
          {
            v38 = v21[3 * v19];
            if ( v20 < v38 )
              goto LABEL_15;
            v39 = v38 + v22;
            v40 = (_QWORD *)*v8;
            v44 = (__int64 *)*v8;
            if ( v20 < v39 )
            {
              v20 = v39;
              v8[1] = v39 - (_QWORD)v40;
              v49 = 1;
            }
            NtfsDeleteCachedLcnAtIndex(a1, a2, v19, LOWORD(v21[3 * v19 + 2]));
            if ( (__int64 *)*v8 != v44 || !v8[1] )
            {
              NtfsLookupCachedLcn(v41, (_DWORD)a2, (_DWORD)v5, 0, (__int64)&v47, (__int64)&v46, (__int64)&v42);
              LOWORD(v11) = v42;
              v19 = v42 + 1;
              v8 = &a2[1][3 * v42];
            }
            if ( v20 == v39 )
            {
LABEL_15:
              v17 = v49;
              break;
            }
          }
          else
          {
            LOBYTE(v13) = 1;
            v19 = *(_WORD *)(NtfsGetDelWindow((_DWORD)a2, v19, v19, (_DWORD)v13, 0LL) + 2) + 1;
          }
          if ( v19 >= *((_WORD *)a2 + 31) )
            goto LABEL_15;
        }
      }
LABEL_16:
      if ( v17 )
      {
        CachedBinIndex = NtfsGetCachedBinIndex(a1, **a2, *((unsigned __int16 *)a2 + 34));
        --*((_WORD *)a2[3] + CachedBinIndex);
        v24 = NtfsGetCachedBinIndex(a1, **a2, *((unsigned __int16 *)a2 + 34));
        ++*((_WORD *)a2[3] + v24);
        v25 = **a2;
        *(_QWORD *)(v25 + 4960) += v8[1] - v45;
        NtfsGrowLengthInCachedLcn(v25, a2, v8, (unsigned __int16)v11);
      }
      return 1;
    }
    if ( (unsigned __int16)v9 < v14 )
    {
      v27 = v13[1];
      if ( v27 )
      {
        v18 = (_QWORD *)*v13;
        if ( v15 >= *v13 )
        {
          v28 = v43;
          if ( (__int64)v5 >= (__int64)v18 && v15 <= v43 )
            return 1;
          v29 = (_QWORD *)*v13;
          v30 = (_QWORD *)*v13;
          if ( (__int64)v5 >= (__int64)v18 )
          {
            v31 = 0;
          }
          else
          {
            *v13 = (__int64)v5;
            v31 = 1;
            v45 = v27;
            v29 = v5;
            v18 = v5;
            v30 = v5;
          }
          v32 = v31;
          v42 = v9;
          if ( v15 > v28 )
            v32 = 1;
          v33 = v28 - (_QWORD)v29;
          v49 = v32;
          LOWORD(v11) = v9;
          v34 = v15 - (_QWORD)v29;
          v8 = v13;
          if ( v15 <= v28 )
          {
            v27 = v45;
            v34 = v33;
          }
          v13[1] = v34;
          if ( v15 <= v28 )
            v18 = v30;
          v45 = v27;
          v17 = v32;
          if ( v15 <= v28 )
            goto LABEL_16;
          goto LABEL_11;
        }
      }
    }
    if ( (unsigned __int8)NtfsInsertCachedLcnAtIndex(a1, (_DWORD)a2, (_DWORD)v5, a4, v9) )
      return 1;
  }
  return 0;
}

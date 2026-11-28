/*
 * XREFs of NtfsInsertCachedLcnAtIndex @ 0x1C0152A80
 * Callers:
 *     NtfsRemoveCachedLcn @ 0x1C001E8C4 (NtfsRemoveCachedLcn.c)
 *     NtfsInsertCachedLcn @ 0x1C001EB0C (NtfsInsertCachedLcn.c)
 * Callees:
 *     NtfsGetCachedBinIndex @ 0x1C001EF20 (NtfsGetCachedBinIndex.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     NtfsAddDelWindow @ 0x1C014F05C (NtfsAddDelWindow.c)
 *     NtfsGetDelWindow @ 0x1C0151F1C (NtfsGetDelWindow.c)
 *     NtfsShrinkDelWindow @ 0x1C01530A0 (NtfsShrinkDelWindow.c)
 *     NtfsGetCachedLengthInsertionPoint @ 0x1C01533F4 (NtfsGetCachedLengthInsertionPoint.c)
 */

char __fastcall NtfsInsertCachedLcnAtIndex(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned __int16 a5)
{
  __int64 v6; // r13
  unsigned __int16 CachedLengthInsertionPoint; // ax
  __int64 v8; // rsi
  __int64 v9; // r15
  unsigned __int16 *DelWindow; // rax
  int v11; // edx
  __int64 v12; // r8
  unsigned __int16 *v13; // rbx
  unsigned __int16 v14; // r9
  __int64 v15; // rdx
  unsigned __int16 *v16; // rax
  unsigned __int16 v17; // r12
  unsigned int v18; // r9d
  __int64 v19; // rdx
  unsigned __int16 v20; // r14
  int v21; // r8d
  __int16 *v22; // rbx
  __int64 v23; // rcx
  __int64 v24; // rcx
  unsigned __int16 v25; // r9
  unsigned __int16 v26; // r14
  unsigned __int16 v27; // bx
  unsigned __int16 v28; // r12
  unsigned __int16 v29; // r8
  unsigned int v30; // r13d
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rax
  unsigned __int16 CachedBinIndex; // ax
  unsigned __int16 v35; // ax
  __int16 v36; // cx
  __int64 v38; // rax
  unsigned __int16 v39; // r14
  unsigned __int16 v40; // r14
  unsigned __int16 v41; // r12
  unsigned __int16 v42; // r13
  unsigned __int16 v43; // r8
  unsigned int v44; // r9d
  unsigned int v45; // edx
  __int64 v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int16 v50; // r14
  __int64 v51; // rax
  __int64 v52; // rcx
  unsigned __int16 v53; // ax
  __int64 v54; // r9
  __int64 v55; // [rsp+38h] [rbp-10h]
  unsigned __int16 v57; // [rsp+98h] [rbp+50h] BYREF
  __int64 v58; // [rsp+A0h] [rbp+58h]
  __int64 v59; // [rsp+A8h] [rbp+60h]

  v59 = a4;
  v58 = a3;
  v6 = a4;
  v55 = **(_QWORD **)a2;
  v57 = 0;
  CachedLengthInsertionPoint = NtfsGetCachedLengthInsertionPoint(a1, a2);
  v8 = CachedLengthInsertionPoint;
  if ( CachedLengthInsertionPoint == 0xFFFF )
    return 0;
  v9 = a5;
  DelWindow = (unsigned __int16 *)NtfsGetDelWindow(a2, a5, a5, 1, &v57);
  v13 = DelWindow;
  v14 = *DelWindow;
  if ( *DelWindow > (unsigned __int16)v9 )
  {
    memmove(
      (void *)(*(_QWORD *)(a2 + 8) + 24 * v9 + 24),
      (const void *)(*(_QWORD *)(a2 + 8) + 24 * v9),
      24 * (*DelWindow - v9));
    LODWORD(v12) = v9 + 1;
    while ( 1 )
    {
      v11 = *v13;
      if ( (unsigned __int16)v12 >= (unsigned int)(v11 + 1) )
        break;
      v15 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 8) + 24LL * (unsigned __int16)v12 + 16);
      ++*(_WORD *)(*(_QWORD *)(a2 + 16) + 2 * v15);
      LOWORD(v12) = v12 + 1;
    }
    if ( (_WORD)v11 == *(_WORD *)(a2 + 62) )
      *(_WORD *)(*(_QWORD *)(a2 + 16) + 2LL * (unsigned __int16)(*(_WORD *)(a2 + 62))++) = -1;
    goto LABEL_8;
  }
  v38 = DelWindow[1];
  if ( (int)v38 + 1 < (unsigned int)v9 )
  {
    LOWORD(v9) = v9 - 1;
    memmove(
      (void *)(*(_QWORD *)(a2 + 8) + 24 * v38),
      (const void *)(*(_QWORD *)(a2 + 8) + 24 * v38 + 24),
      24 * ((unsigned __int16)v9 - v38));
    v47 = v13[1];
    if ( (unsigned __int16)v47 < (unsigned __int16)v9 )
    {
      v48 = 24 * v47;
      v12 = (unsigned __int16)(v9 - v47);
      do
      {
        v48 += 24LL;
        v49 = *(unsigned __int16 *)(v48 + *(_QWORD *)(a2 + 8) - 8);
        --*(_WORD *)(*(_QWORD *)(a2 + 16) + 2 * v49);
        --v12;
      }
      while ( v12 );
    }
    goto LABEL_37;
  }
  if ( (_DWORD)v38 + 1 == (_DWORD)v9 )
  {
    LOWORD(v9) = v9 - 1;
LABEL_37:
    v11 = 0;
    goto LABEL_9;
  }
  if ( v14 != (_WORD)v9 )
  {
    if ( (_WORD)v38 != (_WORD)v9 )
      LOWORD(v9) = v38;
    goto LABEL_37;
  }
LABEL_8:
  LOBYTE(v11) = 1;
LABEL_9:
  LOBYTE(v12) = 1;
  NtfsShrinkDelWindow(a2, v11, v12, v57, 1);
  v16 = (unsigned __int16 *)NtfsGetDelWindow(a2, v8, v8, 0, &v57);
  v17 = *v16;
  v18 = v16[1];
  if ( *v16 > (unsigned __int16)v8 )
  {
    LOWORD(v18) = v18 - v17;
    v39 = v18 + 1;
    if ( (unsigned __int16)(v18 + 1) > 4u )
      v18 = ((unsigned int)v39 + 1) / 3;
    v40 = v39 - v18;
    v41 = v17 - v8;
    v42 = v8 + v40;
    memmove(
      (void *)(*(_QWORD *)(a2 + 16) + 2LL * (unsigned __int16)(v8 + v40)),
      (const void *)(*(_QWORD *)(a2 + 16) + 2 * v8),
      2LL * v41);
    v43 = v8 + v40;
    v44 = (unsigned __int16)(v8 + v40) + v41;
    if ( (unsigned __int16)(v8 + v40) < v44 )
    {
      do
      {
        *(_WORD *)(*(_QWORD *)(a2 + 8) + 24LL * *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 2LL * v43) + 16) = v43;
        ++v43;
      }
      while ( v43 < v44 );
    }
    v22 = (__int16 *)(a2 + 62);
    v45 = *(unsigned __int16 *)(a2 + 62);
    if ( v45 < v44 )
    {
      do
      {
        v51 = (unsigned __int16)v45;
        LOWORD(v45) = v45 + 1;
        v52 = 3 * v51;
        *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8 * v52 + 8) = 0LL;
        *(_WORD *)(*(_QWORD *)(a2 + 8) + 8 * v52 + 16) = -1;
      }
      while ( (unsigned __int16)v45 < v44 );
    }
    if ( (unsigned __int16)v45 > (unsigned __int16)*v22 )
      *v22 = v45;
    LOBYTE(v45) = 1;
    NtfsShrinkDelWindow(a2, v45, 0, v57, v40);
    if ( v40 >= 3u )
    {
      v50 = v8 + (v40 >> 1);
      NtfsAddDelWindow(v46, (_QWORD *)a2, v8, v50 - 1, 0);
      LOWORD(v8) = v50;
    }
    if ( (unsigned int)(unsigned __int16)v8 + 1 < v42 )
      NtfsAddDelWindow(v42, (_QWORD *)a2, v8 + 1, v42 - 1, 0);
    v6 = v59;
  }
  else
  {
    LODWORD(v19) = (unsigned __int16)(v18 - v17);
    v20 = v19 + 1;
    if ( v18 + 1 < (unsigned int)v8 )
    {
      if ( v20 > 4u )
        LODWORD(v19) = ((unsigned int)v20 + 1) / 3;
      v25 = v18 + 1;
      v26 = v20 - v19;
      v27 = v25 - v26;
      v28 = v8 - v25;
      LOWORD(v8) = v8 - 1;
      memmove(
        (void *)(*(_QWORD *)(a2 + 16) + 2LL * (unsigned __int16)(v25 - v26)),
        (const void *)(*(_QWORD *)(a2 + 16) + 2LL * v25),
        2LL * v28);
      v29 = v27;
      v30 = v27 + v28;
      if ( v27 < v30 )
      {
        do
        {
          *(_WORD *)(*(_QWORD *)(a2 + 8) + 24LL * *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 2LL * v29) + 16) = v29;
          ++v29;
        }
        while ( v29 < v30 );
      }
      NtfsShrinkDelWindow(a2, 0, 0, v57, v26);
      if ( v26 >= 3u )
      {
        NtfsAddDelWindow(v31, (_QWORD *)a2, v8 - (v26 >> 1) + 1, v8, 0);
        LOWORD(v8) = v8 - (v26 >> 1);
      }
      if ( v30 < (unsigned __int16)v8 )
        NtfsAddDelWindow(v31, (_QWORD *)a2, v27 + v28, v8 - 1, 0);
      v6 = v59;
      v22 = (__int16 *)(a2 + 62);
    }
    else
    {
      if ( v20 > 4u )
      {
        LODWORD(v19) = (v20 - 1) % 2;
        v21 = (v20 - 1) / 2;
      }
      else
      {
        LOWORD(v21) = 0;
      }
      v22 = (__int16 *)(a2 + 62);
      v23 = *(unsigned __int16 *)(a2 + 62);
      LOWORD(v8) = v21 + v17;
      if ( (unsigned __int16)v23 < (unsigned __int16)(v21 + v17) )
      {
        v19 = 24 * v23;
        v53 = v8 - v23;
        LOWORD(v23) = v21 + v17;
        v54 = v53;
        do
        {
          v19 += 24LL;
          *(_QWORD *)(*(_QWORD *)(a2 + 8) + v19 - 16) = 0LL;
          *(_WORD *)(*(_QWORD *)(a2 + 8) + v19 - 8) = -1;
          --v54;
        }
        while ( v54 );
      }
      if ( (unsigned __int16)v23 > (unsigned __int16)*v22 )
        *v22 = v23;
      LOBYTE(v19) = 1;
      NtfsShrinkDelWindow(a2, v19, 0, v57, v21 + 1);
      if ( v17 < (unsigned __int16)v8 )
        NtfsAddDelWindow(v24, (_QWORD *)a2, v17, v8 - 1, 0);
    }
  }
  v32 = 3LL * (unsigned __int16)v9;
  v33 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(v33 + 8 * v32) = v58;
  *(_QWORD *)(v33 + 8 * v32 + 8) = v6;
  *(_WORD *)(v33 + 8 * v32 + 16) = v8;
  *(_WORD *)(*(_QWORD *)(a2 + 16) + 2LL * (unsigned __int16)v8) = v9;
  CachedBinIndex = NtfsGetCachedBinIndex(a1, v55, *(_WORD *)(a2 + 68), v6);
  ++*(_WORD *)(*(_QWORD *)(a2 + 24) + 2LL * CachedBinIndex);
  ++*(_WORD *)(a2 + 74);
  *(_QWORD *)(v55 + 4976) += v6;
  v35 = *(_WORD *)(a2 + 74);
  if ( *(_WORD *)(a2 + 72) < v35 )
    *(_WORD *)(a2 + 72) = v35;
  v36 = *v22;
  if ( (_WORD)v9 == *v22 )
    *v22 = ++v36;
  if ( (_WORD)v8 == v36 )
    *v22 = v36 + 1;
  return 1;
}

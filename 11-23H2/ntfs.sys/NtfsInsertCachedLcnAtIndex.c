/*
 * XREFs of NtfsInsertCachedLcnAtIndex
 * Callers:
 *     NtfsInsertCachedLcn
 *     NtfsRemoveCachedLcn
 * Callees:
 *     memmove
 *     NtfsAddDelWindow
 *     NtfsGetCachedBinIndex
 *     NtfsGetCachedLengthInsertionPoint
 *     NtfsGetDelWindow
 *     NtfsShrinkDelWindow
 */

char __fastcall NtfsInsertCachedLcnAtIndex(_LIST_ENTRY *a1, __int64 a2, __int64 a3, __int64 a4, unsigned __int16 a5)
{
  __int64 v6; // r13
  unsigned __int16 CachedLengthInsertionPoint; // ax
  __int64 v8; // rsi
  __int64 v9; // r15
  unsigned __int16 *DelWindow; // rax
  unsigned __int16 *v11; // rbx
  unsigned __int16 v12; // r9
  unsigned __int16 i; // r8
  __int64 v14; // rdx
  int v15; // edx
  char v16; // dl
  unsigned __int16 *v17; // rax
  unsigned __int16 v18; // r12
  unsigned int v19; // r9d
  __int64 v20; // rdx
  unsigned __int16 v21; // r14
  int v22; // r8d
  __int16 *v23; // rbx
  __int64 v24; // rcx
  __int64 v25; // rcx
  unsigned __int16 v26; // r9
  unsigned __int16 v27; // r14
  __int64 v28; // rbx
  __int64 v29; // r12
  unsigned __int16 v30; // r8
  unsigned int v31; // r13d
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rax
  unsigned __int16 CachedBinIndex; // ax
  unsigned __int16 v36; // ax
  __int16 v37; // cx
  __int64 v39; // rax
  unsigned __int16 v40; // r14
  unsigned __int16 v41; // r14
  unsigned __int16 v42; // r12
  unsigned __int16 v43; // r13
  unsigned __int16 v44; // r8
  unsigned int v45; // r9d
  unsigned int v46; // edx
  __int64 v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // rdx
  __int64 v50; // r8
  __int64 v51; // rcx
  __int16 v52; // r14
  __int64 v53; // rax
  __int64 v54; // rcx
  __int64 v55; // rdx
  unsigned __int16 v56; // ax
  __int64 v57; // r9
  __int64 v58; // [rsp+38h] [rbp-10h]
  unsigned __int16 v60; // [rsp+98h] [rbp+50h] BYREF
  __int64 v61; // [rsp+A0h] [rbp+58h]
  __int64 v62; // [rsp+A8h] [rbp+60h]

  v62 = a4;
  v61 = a3;
  v6 = a4;
  v58 = **(_QWORD **)a2;
  v60 = 0;
  CachedLengthInsertionPoint = NtfsGetCachedLengthInsertionPoint(a1, a2, a3, a4);
  v8 = CachedLengthInsertionPoint;
  if ( CachedLengthInsertionPoint == 0xFFFF )
  {
    return 0;
  }
  v9 = a5;
  DelWindow = (unsigned __int16 *)NtfsGetDelWindow(a2, a5, a5, 1, &v60);
  v11 = DelWindow;
  v12 = *DelWindow;
  if ( *DelWindow > (unsigned __int16)v9 )
  {
    memmove(
      (void *)(*(_QWORD *)(a2 + 8) + 24 * v9 + 24),
      (const void *)(*(_QWORD *)(a2 + 8) + 24 * v9),
      24 * (*DelWindow - v9));
    for ( i = v9 + 1; ; ++i )
    {
      v15 = *v11;
      if ( i >= (unsigned int)(v15 + 1) )
      {
        break;
      }
      v14 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 8) + 24LL * i + 16);
      ++*(_WORD *)(*(_QWORD *)(a2 + 16) + 2 * v14);
    }
    if ( (_WORD)v15 == *(_WORD *)(a2 + 62) )
    {
      *(_WORD *)(*(_QWORD *)(a2 + 16) + 2LL * (unsigned __int16)(*(_WORD *)(a2 + 62))++) = -1;
    }
    goto LABEL_8;
  }
  v39 = DelWindow[1];
  if ( (int)v39 + 1 < (unsigned int)v9 )
  {
    LOWORD(v9) = v9 - 1;
    memmove(
      (void *)(*(_QWORD *)(a2 + 8) + 24 * v39),
      (const void *)(*(_QWORD *)(a2 + 8) + 24 * v39 + 24),
      24 * ((unsigned __int16)v9 - v39));
    v48 = v11[1];
    if ( (unsigned __int16)v48 < (unsigned __int16)v9 )
    {
      v49 = 24 * v48;
      v50 = (unsigned __int16)(v9 - v48);
      do
      {
        v49 += 24LL;
        v51 = *(unsigned __int16 *)(v49 + *(_QWORD *)(a2 + 8) - 8);
        --*(_WORD *)(*(_QWORD *)(a2 + 16) + 2 * v51);
        --v50;
      }
      while ( v50 );
    }
    goto LABEL_37;
  }
  if ( (_DWORD)v39 + 1 == (_DWORD)v9 )
  {
    LOWORD(v9) = v9 - 1;
LABEL_37:
    v16 = 0;
    goto LABEL_9;
  }
  if ( v12 != (_WORD)v9 )
  {
    if ( (_WORD)v39 != (_WORD)v9 )
    {
      LOWORD(v9) = v39;
    }
    goto LABEL_37;
  }
LABEL_8:
  v16 = 1;
LABEL_9:
  NtfsShrinkDelWindow(a2, v16, 1, v60, 1u);
  v17 = (unsigned __int16 *)NtfsGetDelWindow(a2, v8, v8, 0, &v60);
  v18 = *v17;
  v19 = v17[1];
  if ( *v17 > (unsigned __int16)v8 )
  {
    LOWORD(v19) = v19 - v18;
    v40 = v19 + 1;
    if ( (unsigned __int16)(v19 + 1) > 4u )
    {
      v19 = ((unsigned int)v40 + 1) / 3;
    }
    v41 = v40 - v19;
    v42 = v18 - v8;
    v43 = v8 + v41;
    memmove(
      (void *)(*(_QWORD *)(a2 + 16) + 2LL * (unsigned __int16)(v8 + v41)),
      (const void *)(*(_QWORD *)(a2 + 16) + 2 * v8),
      2LL * v42);
    v44 = v8 + v41;
    v45 = (unsigned __int16)(v8 + v41) + v42;
    if ( (unsigned __int16)(v8 + v41) < v45 )
    {
      do
      {
        *(_WORD *)(*(_QWORD *)(a2 + 8) + 24LL * *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 2LL * v44) + 16) = v44;
        ++v44;
      }
      while ( v44 < v45 );
    }
    v23 = (__int16 *)(a2 + 62);
    v46 = *(unsigned __int16 *)(a2 + 62);
    if ( v46 < v45 )
    {
      do
      {
        v53 = (unsigned __int16)v46;
        LOWORD(v46) = v46 + 1;
        v54 = 3 * v53;
        *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8 * v54 + 8) = 0LL;
        *(_WORD *)(*(_QWORD *)(a2 + 8) + 8 * v54 + 16) = -1;
      }
      while ( (unsigned __int16)v46 < v45 );
    }
    if ( (unsigned __int16)v46 > (unsigned __int16)*v23 )
    {
      *v23 = v46;
    }
    NtfsShrinkDelWindow(a2, 1, 0, v60, v41);
    if ( v41 >= 3u )
    {
      v52 = v8 + (v41 >> 1);
      NtfsAddDelWindow(v47, (_QWORD *)a2, v8, v52 - 1, 0);
      LOWORD(v8) = v52;
    }
    if ( (unsigned int)(unsigned __int16)v8 + 1 < v43 )
    {
      NtfsAddDelWindow(v43, (_QWORD *)a2, v8 + 1, v43 - 1, 0);
    }
    v6 = v62;
  }
  else
  {
    v20 = (unsigned __int16)(v19 - v18);
    v21 = v20 + 1;
    if ( v19 + 1 < (unsigned int)v8 )
    {
      if ( v21 > 4u )
      {
        LODWORD(v20) = ((unsigned int)v21 + 1) / 3;
      }
      v26 = v19 + 1;
      v27 = v21 - v20;
      v28 = (unsigned __int16)(v26 - v27);
      v29 = (unsigned __int16)(v8 - v26);
      LOWORD(v8) = v8 - 1;
      memmove(
        (void *)(*(_QWORD *)(a2 + 16) + 2LL * (unsigned __int16)v28),
        (const void *)(*(_QWORD *)(a2 + 16) + 2LL * v26),
        2LL * (unsigned __int16)v29);
      v30 = v28;
      v31 = (unsigned __int16)v28 + (unsigned __int16)v29;
      if ( (unsigned __int16)v28 < v31 )
      {
        do
        {
          *(_WORD *)(*(_QWORD *)(a2 + 8) + 24LL * *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 2LL * v30) + 16) = v30;
          ++v30;
        }
        while ( v30 < v31 );
      }
      NtfsShrinkDelWindow(a2, 0, 0, v60, v27);
      if ( v27 >= 3u )
      {
        NtfsAddDelWindow(v32, (_QWORD *)a2, v8 - (v27 >> 1) + 1, v8, 0);
        LOWORD(v8) = v8 - (v27 >> 1);
      }
      if ( v31 < (unsigned __int16)v8 )
      {
        NtfsAddDelWindow(v32, (_QWORD *)a2, v28 + v29, v8 - 1, 0);
      }
      v6 = v62;
      v23 = (__int16 *)(a2 + 62);
    }
    else
    {
      if ( v21 > 4u )
      {
        v22 = (v21 - 1) / 2;
      }
      else
      {
        LOWORD(v22) = 0;
      }
      v23 = (__int16 *)(a2 + 62);
      v24 = *(unsigned __int16 *)(a2 + 62);
      LOWORD(v8) = v22 + v18;
      if ( (unsigned __int16)v24 < (unsigned __int16)(v22 + v18) )
      {
        v55 = 24 * v24;
        v56 = v8 - v24;
        LOWORD(v24) = v22 + v18;
        v57 = v56;
        do
        {
          v55 += 24LL;
          *(_QWORD *)(*(_QWORD *)(a2 + 8) + v55 - 16) = 0LL;
          *(_WORD *)(*(_QWORD *)(a2 + 8) + v55 - 8) = -1;
          --v57;
        }
        while ( v57 );
      }
      if ( (unsigned __int16)v24 > (unsigned __int16)*v23 )
      {
        *v23 = v24;
      }
      NtfsShrinkDelWindow(a2, 1, 0, v60, v22 + 1);
      if ( v18 < (unsigned __int16)v8 )
      {
        NtfsAddDelWindow(v25, (_QWORD *)a2, v18, v8 - 1, 0);
      }
    }
  }
  v33 = 3LL * (unsigned __int16)v9;
  v34 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(v34 + 8 * v33) = v61;
  *(_QWORD *)(v34 + 8 * v33 + 8) = v6;
  *(_WORD *)(v34 + 8 * v33 + 16) = v8;
  *(_WORD *)(*(_QWORD *)(a2 + 16) + 2LL * (unsigned __int16)v8) = v9;
  CachedBinIndex = NtfsGetCachedBinIndex((__int64)a1, v58, *(_WORD *)(a2 + 68), v6);
  ++*(_WORD *)(*(_QWORD *)(a2 + 24) + 2LL * CachedBinIndex);
  ++*(_WORD *)(a2 + 74);
  *(_QWORD *)(v58 + 4976) += v6;
  v36 = *(_WORD *)(a2 + 74);
  if ( *(_WORD *)(a2 + 72) < v36 )
  {
    *(_WORD *)(a2 + 72) = v36;
  }
  v37 = *v23;
  if ( (_WORD)v9 == *v23 )
  {
    *v23 = ++v37;
  }
  if ( (_WORD)v8 == v37 )
  {
    *v23 = v37 + 1;
  }
  return 1;
}

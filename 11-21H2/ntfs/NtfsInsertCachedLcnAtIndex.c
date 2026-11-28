/*
 * XREFs of NtfsInsertCachedLcnAtIndex @ 0x1C014C1AC
 * Callers:
 *     NtfsRemoveCachedLcn @ 0x1C001D724 (NtfsRemoveCachedLcn.c)
 *     NtfsInsertCachedLcn @ 0x1C001D8E4 (NtfsInsertCachedLcn.c)
 * Callees:
 *     NtfsGetCachedBinIndex @ 0x1C001DC90 (NtfsGetCachedBinIndex.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     NtfsGetDelWindow @ 0x1C0140A30 (NtfsGetDelWindow.c)
 *     NtfsShrinkDelWindow @ 0x1C014C778 (NtfsShrinkDelWindow.c)
 *     NtfsGetCachedLengthInsertionPoint @ 0x1C014C80C (NtfsGetCachedLengthInsertionPoint.c)
 *     NtfsAddDelWindow @ 0x1C014CE38 (NtfsAddDelWindow.c)
 */

char __fastcall NtfsInsertCachedLcnAtIndex(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned __int16 a5)
{
  unsigned __int16 CachedLengthInsertionPoint; // ax
  __int64 v7; // rsi
  __int64 v8; // r15
  unsigned __int16 *DelWindow; // rax
  int v10; // edx
  __int64 v11; // r8
  unsigned __int16 *v12; // rbx
  unsigned __int16 v13; // r9
  __int64 v14; // rdx
  unsigned __int16 *v15; // rax
  unsigned __int16 v16; // r12
  int v17; // r9d
  __int64 v18; // rdx
  unsigned __int16 v19; // r14
  int v20; // ecx
  __int64 v21; // r8
  int v22; // ecx
  int v23; // r9d
  __int64 v24; // rbx
  __int64 v25; // r9
  __int64 v26; // rcx
  __int64 v27; // rax
  unsigned __int16 CachedBinIndex; // ax
  unsigned __int16 v29; // ax
  __int16 v30; // cx
  __int64 v32; // rax
  unsigned __int16 v33; // bx
  unsigned __int16 v34; // bx
  unsigned __int16 v35; // r12
  __int16 v36; // r14
  unsigned __int16 v37; // r8
  unsigned int v38; // r13d
  unsigned int v39; // r9d
  unsigned int v40; // edx
  int v41; // ecx
  int v42; // r8d
  int v43; // r9d
  unsigned __int16 v44; // r9
  unsigned __int16 v45; // r14
  int v46; // ebx
  int v47; // r12d
  unsigned __int16 v48; // r8
  unsigned int v49; // r13d
  __int64 v50; // rcx
  __int64 v51; // rdx
  __int64 v52; // rcx
  unsigned __int16 v53; // bx
  __int64 v54; // rax
  __int64 v55; // rcx
  __int64 v56; // r8
  __int64 v57; // [rsp+38h] [rbp-10h]
  unsigned __int16 v59; // [rsp+98h] [rbp+50h] BYREF
  __int64 v60; // [rsp+A0h] [rbp+58h]
  __int64 v61; // [rsp+A8h] [rbp+60h]

  v61 = a4;
  v60 = a3;
  v57 = **(_QWORD **)a2;
  v59 = 0;
  CachedLengthInsertionPoint = NtfsGetCachedLengthInsertionPoint(a1, a2);
  v7 = CachedLengthInsertionPoint;
  if ( CachedLengthInsertionPoint == 0xFFFF )
    return 0;
  v8 = a5;
  DelWindow = (unsigned __int16 *)NtfsGetDelWindow(a2, a5, a5, 1, &v59);
  v12 = DelWindow;
  v13 = *DelWindow;
  if ( *DelWindow > (unsigned __int16)v8 )
  {
    memmove(
      (void *)(*(_QWORD *)(a2 + 8) + 24 * v8 + 24),
      (const void *)(*(_QWORD *)(a2 + 8) + 24 * v8),
      24 * (*DelWindow - v8));
    LODWORD(v11) = v8 + 1;
    while ( 1 )
    {
      v10 = *v12;
      if ( (unsigned __int16)v11 >= (unsigned int)(v10 + 1) )
        break;
      v14 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 8) + 24LL * (unsigned __int16)v11 + 16);
      ++*(_WORD *)(*(_QWORD *)(a2 + 16) + 2 * v14);
      LOWORD(v11) = v11 + 1;
    }
    if ( (_WORD)v10 == *(_WORD *)(a2 + 62) )
      *(_WORD *)(*(_QWORD *)(a2 + 16) + 2LL * (unsigned __int16)(*(_WORD *)(a2 + 62))++) = -1;
    goto LABEL_8;
  }
  v32 = DelWindow[1];
  if ( (int)v32 + 1 < (unsigned int)v8 )
  {
    LOWORD(v8) = v8 - 1;
    memmove(
      (void *)(*(_QWORD *)(a2 + 8) + 24 * v32),
      (const void *)(*(_QWORD *)(a2 + 8) + 24 * v32 + 24),
      24 * ((unsigned __int16)v8 - v32));
    v50 = v12[1];
    if ( (unsigned __int16)v50 < (unsigned __int16)v8 )
    {
      v51 = 24 * v50;
      v11 = (unsigned __int16)(v8 - v50);
      do
      {
        v51 += 24LL;
        v52 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 8) + v51 - 8);
        --*(_WORD *)(*(_QWORD *)(a2 + 16) + 2 * v52);
        --v11;
      }
      while ( v11 );
    }
  }
  else if ( (_DWORD)v32 + 1 == (_DWORD)v8 )
  {
    LOWORD(v8) = v8 - 1;
  }
  else
  {
    if ( v13 == (_WORD)v8 )
    {
LABEL_8:
      LOBYTE(v10) = 1;
      goto LABEL_9;
    }
    if ( (_WORD)v32 != (_WORD)v8 )
      LOWORD(v8) = v32;
  }
  v10 = 0;
LABEL_9:
  LOBYTE(v11) = 1;
  NtfsShrinkDelWindow(a2, v10, v11, v59, 1);
  v15 = (unsigned __int16 *)NtfsGetDelWindow(a2, v7, v7, 0, &v59);
  v16 = *v15;
  v17 = v15[1];
  LODWORD(v18) = (unsigned __int16)v17;
  LOWORD(v18) = v17 - *v15;
  if ( *v15 > (unsigned __int16)v7 )
  {
    v33 = v18 + 1;
    if ( (unsigned __int16)(v18 + 1) > 4u )
      LODWORD(v18) = ((unsigned int)v33 + 1) / 3;
    v34 = v33 - v18;
    v35 = v16 - v7;
    v36 = v7 + v34;
    memmove(
      (void *)(*(_QWORD *)(a2 + 16) + 2LL * (unsigned __int16)(v7 + v34)),
      (const void *)(*(_QWORD *)(a2 + 16) + 2 * v7),
      2LL * v35);
    v37 = v7 + v34;
    v38 = (unsigned __int16)(v7 + v34);
    v39 = v38 + v35;
    if ( v38 < v39 )
    {
      do
      {
        *(_WORD *)(*(_QWORD *)(a2 + 8) + 24LL * *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 2LL * v37) + 16) = v37;
        ++v37;
      }
      while ( v37 < v39 );
    }
    v40 = *(unsigned __int16 *)(a2 + 62);
    if ( v40 < v39 )
    {
      do
      {
        v54 = (unsigned __int16)v40;
        LOWORD(v40) = v40 + 1;
        v55 = 3 * v54;
        *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8 * v55 + 8) = 0LL;
        *(_WORD *)(*(_QWORD *)(a2 + 8) + 8 * v55 + 16) = -1;
      }
      while ( (unsigned __int16)v40 < v39 );
      if ( (unsigned __int16)v40 > *(_WORD *)(a2 + 62) )
        *(_WORD *)(a2 + 62) = v40;
    }
    LOBYTE(v40) = 1;
    NtfsShrinkDelWindow(a2, v40, 0, v59, v34);
    if ( v34 >= 3u )
    {
      v53 = v7 + (v34 >> 1);
      NtfsAddDelWindow(v41, a2, (unsigned __int16)v7, (unsigned __int16)(v53 - 1), 0);
      LODWORD(v7) = v53;
    }
    if ( (unsigned int)(unsigned __int16)v7 + 1 >= v38 )
      goto LABEL_16;
    v42 = v7 + 1;
    v43 = (unsigned __int16)(v36 - 1);
  }
  else
  {
    v19 = v18 + 1;
    if ( v17 + 1 >= (unsigned int)v7 )
    {
      if ( v19 > 4u )
      {
        LODWORD(v18) = (v19 - 1) % 2;
        v20 = (v19 - 1) / 2;
      }
      else
      {
        LOWORD(v20) = 0;
      }
      v21 = *(unsigned __int16 *)(a2 + 62);
      LOWORD(v7) = v16 + v20;
      if ( (unsigned __int16)v21 < (unsigned __int16)(v16 + v20) )
      {
        v18 = 24 * v21;
        v56 = (unsigned __int16)(v7 - v21);
        do
        {
          v18 += 24LL;
          *(_QWORD *)(*(_QWORD *)(a2 + 8) + v18 - 16) = 0LL;
          *(_WORD *)(*(_QWORD *)(a2 + 8) + v18 - 8) = -1;
          --v56;
        }
        while ( v56 );
        if ( (unsigned __int16)v7 > *(_WORD *)(a2 + 62) )
          *(_WORD *)(a2 + 62) = v7;
      }
      LOBYTE(v18) = 1;
      NtfsShrinkDelWindow(a2, v18, 0, v59, v20 + 1);
      if ( v16 < (unsigned __int16)v7 )
      {
        v23 = (unsigned __int16)v7;
        LOWORD(v23) = v7 - 1;
        NtfsAddDelWindow(v22, a2, v16, v23, 0);
      }
      goto LABEL_16;
    }
    if ( v19 > 4u )
      LODWORD(v18) = ((unsigned int)v19 + 1) / 3;
    v44 = v17 + 1;
    v45 = v19 - v18;
    v46 = (unsigned __int16)(v44 - v45);
    v47 = (unsigned __int16)(v7 - v44);
    LOWORD(v7) = v7 - 1;
    memmove(
      (void *)(*(_QWORD *)(a2 + 16) + 2LL * (unsigned __int16)v46),
      (const void *)(*(_QWORD *)(a2 + 16) + 2LL * v44),
      2LL * (unsigned __int16)v47);
    v48 = v46;
    v49 = (unsigned __int16)v46 + (unsigned __int16)v47;
    if ( (unsigned __int16)v46 < v49 )
    {
      do
      {
        *(_WORD *)(*(_QWORD *)(a2 + 8) + 24LL * *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 2LL * v48) + 16) = v48;
        ++v48;
      }
      while ( v48 < v49 );
    }
    NtfsShrinkDelWindow(a2, 0, 0, v59, v45);
    if ( v45 >= 3u )
    {
      NtfsAddDelWindow(v41, a2, (unsigned __int16)(v7 - (v45 >> 1)) + 1, (unsigned __int16)v7, 0);
      LOWORD(v7) = v7 - (v45 >> 1);
      v46 = (unsigned __int16)v46;
    }
    if ( v49 >= (unsigned __int16)v7 )
      goto LABEL_16;
    v43 = (unsigned __int16)v7;
    v42 = v46 + v47;
    LOWORD(v43) = v7 - 1;
  }
  NtfsAddDelWindow(v41, a2, v42, v43, 0);
LABEL_16:
  v24 = v61;
  v25 = v61;
  v26 = 3LL * (unsigned __int16)v8;
  v27 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(v27 + 8 * v26) = v60;
  *(_QWORD *)(v27 + 8 * v26 + 8) = v25;
  *(_WORD *)(v27 + 8 * v26 + 16) = v7;
  *(_WORD *)(*(_QWORD *)(a2 + 16) + 2LL * (unsigned __int16)v7) = v8;
  CachedBinIndex = NtfsGetCachedBinIndex(a1, v57, *(_WORD *)(a2 + 68), v25);
  ++*(_WORD *)(*(_QWORD *)(a2 + 24) + 2LL * CachedBinIndex);
  ++*(_WORD *)(a2 + 74);
  *(_QWORD *)(v57 + 4960) += v24;
  v29 = *(_WORD *)(a2 + 74);
  if ( *(_WORD *)(a2 + 72) < v29 )
    *(_WORD *)(a2 + 72) = v29;
  v30 = *(_WORD *)(a2 + 62);
  if ( (_WORD)v8 == v30 )
    *(_WORD *)(a2 + 62) = ++v30;
  if ( (_WORD)v7 == v30 )
    *(_WORD *)(a2 + 62) = v30 + 1;
  return 1;
}

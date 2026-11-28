/*
 * XREFs of RssSelectStaticProcessors @ 0x1C02774A0
 * Callers:
 *     RssStartStaticAdapter @ 0x1C02777F8 (RssStartStaticAdapter.c)
 * Callees:
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     RssBuildHeap @ 0x1C0275A90 (RssBuildHeap.c)
 *     RssHeapRemove @ 0x1C0275ED4 (RssHeapRemove.c)
 */

char __fastcall RssSelectStaticProcessors(__int64 a1)
{
  unsigned __int16 v2; // si
  __int64 v3; // r8
  const void **v4; // r12
  unsigned int *v5; // r14
  unsigned int v6; // r9d
  _DWORD *v7; // r10
  __int64 v8; // r8
  __int64 v9; // rdx
  unsigned __int16 v10; // ax
  unsigned int v11; // ecx
  unsigned int v12; // edi
  unsigned int v13; // edi
  unsigned int v14; // eax
  __int64 v15; // r15
  unsigned int v16; // ebp
  unsigned int v17; // ecx
  int v18; // r9d
  unsigned int *v19; // rdx
  __int64 v20; // r10
  unsigned int v21; // ecx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdx
  PVOID v25; // rcx
  int v26; // esi
  ULONG v27; // eax
  __int64 v28; // r15
  unsigned int v29; // r15d
  unsigned int v30; // edi
  unsigned int i; // ebp
  ULONG v32; // r14d
  unsigned __int64 v33; // rsi
  __int64 j; // rdi
  ULONG v35; // esi
  char *v36; // rcx
  const void **v38; // [rsp+50h] [rbp+8h]

  v2 = 0;
  memset(qword_1C0222E18, 0, 4LL * (unsigned int)RssMaxProcessorCount);
  memset(qword_1C0222E20, 0, 4LL * (unsigned __int16)word_1C0222780);
  RtlClearAllBits((PRTL_BITMAP)(a1 + 40));
  v3 = *(unsigned int *)(a1 + 32);
  v4 = (const void **)(a1 + 24);
  v5 = (unsigned int *)qword_1C0222E20;
  *(_DWORD *)(a1 + 56) = 0;
  v6 = 0;
  v38 = (const void **)(a1 + 24);
  if ( (_DWORD)v3 )
  {
    v7 = qword_1C0222E18;
    do
    {
      v8 = *((unsigned int *)*v4 + v6);
      v9 = *((unsigned __int16 *)RssProcessorBlocks + 32 * v8 + 18);
      v10 = v2 + 1;
      v11 = v5[v9];
      if ( v11 )
        v10 = v2;
      v2 = v10;
      v5[v9] = v11 + 1;
      v7[v8] = v6++;
      v3 = *(unsigned int *)(a1 + 32);
    }
    while ( v6 < (unsigned int)v3 );
  }
  else
  {
    v38 = (const void **)(a1 + 24);
  }
  v12 = *(_DWORD *)(a1 + 140);
  if ( (_DWORD)v3 == v12 )
  {
    v13 = 0;
    if ( (_DWORD)v3 )
    {
      do
        RtlSetBit((PRTL_BITMAP)(a1 + 40), *((_DWORD *)*v4 + v13++));
      while ( v13 < *(_DWORD *)(a1 + 32) );
    }
    v14 = *(_DWORD *)(a1 + 140);
    *(_DWORD *)(a1 + 56) = v14;
    goto LABEL_41;
  }
  if ( *(_DWORD *)(a1 + 132) == 4 )
  {
    v15 = (unsigned __int16)word_1C0222780;
    v16 = 0;
    while ( v12 > v2 )
    {
      v17 = v2;
      v2 = 0;
      v18 = v12 / v17;
      if ( word_1C0222780 )
      {
        v19 = v5;
        v20 = (unsigned __int16)word_1C0222780;
        do
        {
          v21 = *v19;
          if ( *v19 > v16 )
          {
            if ( v21 <= v18 + v16 )
            {
              v12 += v16 - v21;
            }
            else
            {
              ++v2;
              v12 -= v18;
            }
          }
          ++v19;
          --v20;
        }
        while ( v20 );
      }
      v16 += v18;
    }
    memmove(qword_1C0222E10, *v4, 4 * v3);
    RssBuildHeap(v23, v22, *(_DWORD *)(a1 + 32));
    memset(v5, 0, 4 * v15);
    v14 = *(_DWORD *)(a1 + 32);
    v26 = 0;
    if ( v14 )
    {
      while ( 1 )
      {
        v27 = RssHeapRemove((__int64)v25, v24, v14 - v26);
        v25 = RssProcessorBlocks;
        v24 = (unsigned __int64)v27 << 6;
        v28 = *(unsigned __int16 *)((char *)RssProcessorBlocks + v24 + 36);
        if ( v5[v28] <= v16 )
        {
          if ( v5[v28] != v16 )
            goto LABEL_28;
          if ( v12 )
            break;
        }
LABEL_29:
        v14 = *(_DWORD *)(a1 + 32);
        if ( ++v26 >= v14 )
        {
          v4 = v38;
          goto LABEL_41;
        }
      }
      --v12;
LABEL_28:
      RtlSetBit((PRTL_BITMAP)(a1 + 40), v27);
      v5 = (unsigned int *)qword_1C0222E20;
      ++*(_DWORD *)(a1 + 56);
      ++v5[v28];
      goto LABEL_29;
    }
  }
  else
  {
    v29 = 0;
    do
    {
      v30 = -1;
      for ( i = 0; i < (unsigned int)v3; ++i )
      {
        if ( *(_DWORD *)(a1 + 56) >= *(_DWORD *)(a1 + 140) )
          break;
        v32 = *((_DWORD *)*v4 + i);
        if ( !RtlTestBit((PRTL_BITMAP)(a1 + 40), v32) )
        {
          v33 = (unsigned __int64)v32 << 6;
          if ( *(_DWORD *)((char *)RssProcessorBlocks + v33 + 32) == v29 )
          {
            RtlSetBit((PRTL_BITMAP)(a1 + 40), v32);
            ++*(_DWORD *)(a1 + 56);
          }
          if ( v30 > *(_DWORD *)((char *)RssProcessorBlocks + v33 + 32) )
            v30 = *(_DWORD *)((char *)RssProcessorBlocks + v33 + 32);
        }
        LODWORD(v3) = *(_DWORD *)(a1 + 32);
      }
      v14 = *(_DWORD *)(a1 + 140);
      v29 = v30;
    }
    while ( *(_DWORD *)(a1 + 56) != v14 );
  }
LABEL_41:
  for ( j = 0LL; (unsigned int)j < *(_DWORD *)(a1 + 32); j = (unsigned int)(j + 1) )
  {
    v35 = *((_DWORD *)*v4 + j);
    LOBYTE(v14) = RtlTestBit((PRTL_BITMAP)(a1 + 40), v35);
    if ( (_BYTE)v14 )
    {
      v36 = (char *)RssProcessorBlocks + 64 * (unsigned __int64)v35;
      *((_DWORD *)v36 + 8) += *(unsigned __int8 *)(a1 + 144);
      v14 = *(unsigned __int8 *)(a1 + 144);
      *((_DWORD *)qword_1C0222E28 + *((unsigned __int16 *)v36 + 18)) += v14;
    }
  }
  return v14;
}

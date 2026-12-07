/*
 * XREFs of RtlpHpSegPageRangeShrink
 * Callers:
 *     RtlpFreeHeapInternal
 *     RtlpHpFreeHeap
 *     RtlpHpSegAlloc
 *     RtlpHpSegFree
 *     RtlpHpSegReAlloc
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlpHpSegPageRangeCoalesce
 *     RtlpHpSegPageRangeComputeLargePageCost
 *     RtlpHpSegSegmentFree
 *     RtlpHpTlLogMemStats
 *     RtlRbInsertNodeEx
 *     RtlReleaseSRWLockExclusive
 */

void __fastcall RtlpHpSegPageRangeShrink(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  unsigned int v5; // r14d
  __int64 v7; // rsi
  int v10; // r12d
  int v11; // eax
  int v12; // edx
  __int16 v13; // dx
  int v14; // edi
  __int64 v15; // rax
  char v16; // r8
  __int64 v17; // rsi
  char v18; // al
  __int64 v19; // rdx
  BOOLEAN v20; // cl
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  _QWORD *v24; // rdi
  _BYTE *v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  _QWORD *v28; // rax
  char v29; // [rsp+70h] [rbp+18h] BYREF

  v5 = *(unsigned __int8 *)(a2 + 31) - a3;
  v7 = a2 + 32LL * a3;
  if ( v5 - 1 > 1 )
  {
    v25 = (_BYTE *)(v7 + 56);
    v26 = v5 - 2;
    do
    {
      *v25 &= ~1u;
      v25 += 32;
      --v26;
    }
    while ( v26 );
  }
  v10 = a4 & 1;
  if ( (a4 & 1) == 0 )
  {
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 64));
  }
  v11 = *(unsigned __int8 *)(a2 + 31);
  v12 = *(_DWORD *)(a2 + 28);
  v29 = -1;
  v13 = ~(_WORD)v12;
  if ( v11 == v5 )
  {
    LOWORD(v14) = 0;
  }
  else
  {
    *(_BYTE *)(a2 + 31) = a3;
    v14 = a3 << *(_BYTE *)(a1 + 9);
    *(_WORD *)(a2 + 28) = ~(_WORD)v14;
  }
  *(_BYTE *)(v7 + 24) |= 2u;
  *(_BYTE *)(32LL * (v5 - 1) + v7 + 31) = v5 - 1;
  *(_WORD *)(v7 + 28) = ~(v13 - v14);
  *(_BYTE *)(v7 + 31) = v5;
  *(_DWORD *)v7 = -857879331;
  *(_BYTE *)(v7 + 24) &= 0xF3u;
  v15 = RtlpHpSegPageRangeCoalesce(a1, v7, a4, 0, &v29);
  v16 = *(_BYTE *)(a1 + 13);
  v17 = v15;
  if ( (v16 & 0x10) != 0 && *(unsigned __int8 *)(v15 + 31) == 256 - *(unsigned __int8 *)(a1 + 10) )
  {
    v24 = (_QWORD *)(v15 & *(_QWORD *)a1);
    *(_DWORD *)v15 = -857879297;
    if ( v24 )
    {
      v27 = *v24;
      if ( *(_QWORD **)(*v24 + 8LL) != v24 || (v28 = (_QWORD *)v24[1], (_QWORD *)*v28 != v24) )
      {
        __fastfail(3u);
      }
      *v28 = v27;
      *(_QWORD *)(v27 + 8) = v28;
      --*(_QWORD *)(a1 + 88);
    }
  }
  else
  {
    if ( (v16 & 7) != 0 )
    {
      v18 = RtlpHpSegPageRangeComputeLargePageCost(
              (_QWORD *)a1,
              (v15 & *(_QWORD *)a1) + ((v15 - (v15 & *(_QWORD *)a1)) >> 5 << *(_BYTE *)(a1 + 8)),
              *(unsigned __int8 *)(v15 + 31) << *(_BYTE *)(a1 + 8));
    }
    else
    {
      v18 = 4;
    }
    *(_BYTE *)(v17 + 30) = v18;
    v19 = *(_QWORD *)(a1 + 96);
    if ( (*(_BYTE *)(a1 + 104) & 1) != 0 && v19 )
    {
      v19 ^= a1 + 96;
    }
    v20 = 0;
    if ( v19 )
    {
      while ( 1 )
      {
        if ( *(_DWORD *)(v17 + 28) >= *(_DWORD *)(v19 + 28) )
        {
          v21 = *(_QWORD *)(v19 + 8);
          if ( (*(_BYTE *)(a1 + 104) & 1) != 0 )
          {
            if ( !v21 )
            {
              goto LABEL_21;
            }
            v21 ^= v19;
          }
          if ( !v21 )
          {
LABEL_21:
            v20 = 1;
            break;
          }
        }
        else
        {
          v21 = *(_QWORD *)v19;
          if ( (*(_BYTE *)(a1 + 104) & 1) != 0 )
          {
            if ( !v21 )
            {
              goto LABEL_22;
            }
            v21 ^= v19;
          }
          if ( !v21 )
          {
LABEL_22:
            v20 = 0;
            break;
          }
        }
        v19 = v21;
      }
    }
    RtlRbInsertNodeEx((PRTL_RB_TREE)(a1 + 96), (PRTL_BALANCED_NODE)v19, v20, (PRTL_BALANCED_NODE)v17);
    _InterlockedExchangeAdd64(
      (volatile signed __int64 *)(*(__int16 *)(a1 + 22) + a1 + 16),
      (unsigned __int16)~*(_WORD *)(v17 + 28));
    if ( (RtlpHpHeapFeatures & 8) != 0 )
    {
      RtlpHpTlLogMemStats(*(_QWORD *)(a1 + 56), (__int64 *)(a1 + *(__int16 *)(a1 + 22)), v22, v23);
    }
    v24 = 0LL;
  }
  if ( !v10 )
  {
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 64));
  }
  if ( v24 )
  {
    RtlpHpSegSegmentFree(a1, (__int64)v24, 0x7FFFFFFFu, 1);
  }
}

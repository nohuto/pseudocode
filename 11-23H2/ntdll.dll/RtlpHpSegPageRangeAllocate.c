/*
 * XREFs of RtlpHpSegPageRangeAllocate
 * Callers:
 *     RtlpHpSegAlloc
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlpHpSegFreeRangeInsert
 *     RtlpHpSegHeapAddSegment
 *     RtlpHpSegLargeRangeAllocate
 *     RtlpHpSegPageRangeSplit
 *     RtlpHpSegSegmentAllocate
 *     RtlpHpSegSegmentInitialize
 *     RtlpHpTlLogMemStats
 *     RtlRbRemoveNode
 *     RtlReleaseSRWLockExclusive
 */

unsigned __int64 __fastcall RtlpHpSegPageRangeAllocate(__int64 a1, int a2, int a3)
{
  unsigned int v5; // r13d
  unsigned int v6; // esi
  int v7; // r12d
  _RTL_RB_TREE *v8; // rcx
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // rax
  int v12; // esi
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned __int16 v15; // ax
  __int64 v16; // rcx
  unsigned __int64 v17; // rax
  unsigned int v18; // esi
  unsigned int v19; // edx
  _BYTE *v21; // rax
  int v22; // r8d
  __int64 v23; // rax
  unsigned __int64 v24; // rbp

  v5 = (unsigned int)((1 << *(_BYTE *)(a1 + 9)) + a2 - 1) >> *(_BYTE *)(a1 + 9);
  v6 = v5 << 24;
  v7 = a3 & 1;
  if ( (a3 & 1) == 0 )
  {
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 64));
  }
  v8 = (_RTL_RB_TREE *)(a1 + 96);
  v9 = *(_QWORD *)(a1 + 96);
  if ( (*(_BYTE *)(a1 + 104) & 1) != 0 && v9 )
  {
    v9 ^= (unsigned __int64)v8;
  }
  v10 = 0LL;
  while ( v9 )
  {
    if ( v6 < *(_DWORD *)(v9 + 28) )
    {
      v11 = *(_QWORD *)v9;
      v10 = v9;
    }
    else
    {
      if ( v6 <= *(_DWORD *)(v9 + 28) )
      {
        goto LABEL_15;
      }
      v11 = *(_QWORD *)(v9 + 8);
    }
    if ( (*(_BYTE *)(a1 + 104) & 1) != 0 && v11 )
    {
      v9 ^= v11;
    }
    else
    {
      v9 = v11;
    }
  }
  v9 = v10;
LABEL_15:
  v12 = a3 & 0x800000;
  if ( !v9 )
  {
    goto LABEL_31;
  }
  if ( v12 )
  {
    v9 = RtlpHpSegLargeRangeAllocate(a1, v9, v5, 1);
  }
  else
  {
    RtlRbRemoveNode(v8, (PRTL_BALANCED_NODE)v9);
    *(_OWORD *)v9 = 0LL;
    *(_QWORD *)(v9 + 16) = 0LL;
    v15 = ~(unsigned __int16)*(_DWORD *)(v9 + 28);
    *(_DWORD *)v9 = -857879331;
    v16 = _InterlockedExchangeAdd64((volatile signed __int64 *)(*(__int16 *)(a1 + 22) + a1 + 16), -(__int64)v15);
    if ( (RtlpHpHeapFeatures & 8) != 0 )
    {
      RtlpHpTlLogMemStats(*(_QWORD *)(a1 + 56), (__int64 *)(a1 + *(__int16 *)(a1 + 22)), v13, v14);
    }
  }
  if ( !v9 )
  {
LABEL_31:
    if ( !v7 )
    {
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 64));
    }
    v22 = 0;
    if ( v12 || (*(_BYTE *)(a1 + 13) & 7) == 3 && (BYTE1(*(_QWORD *)(a1 + 40)) == 3 || BYTE1(*(_QWORD *)(a1 + 40)) == 2) )
    {
      v22 = 2;
    }
    v23 = RtlpHpSegSegmentAllocate(a1, 0, v22);
    v24 = v23;
    if ( !v23 )
    {
      return 0LL;
    }
    RtlpHpSegSegmentInitialize((_BYTE *)a1, v23, 0);
    v9 = v24 + 32LL * *(unsigned __int8 *)(a1 + 10);
    if ( !v7 )
    {
      RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 64));
    }
    RtlpHpSegHeapAddSegment(a1, v24);
    if ( v12 )
    {
      v9 = RtlpHpSegLargeRangeAllocate(a1, v9, v5, 0);
    }
  }
  v17 = RtlpHpSegPageRangeSplit(v16, v9, v5);
  if ( v17 )
  {
    RtlpHpSegFreeRangeInsert(a1, v17, 0);
  }
  v18 = v5 - 1;
  *(_BYTE *)(v9 + 24) |= HIBYTE(a3) & 0xC | 1;
  *(_BYTE *)(32LL * (v5 - 1) + v9 + 24) |= 1u;
  if ( !v7 )
  {
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 64));
  }
  v19 = 1;
  if ( v18 > 1 )
  {
    v21 = (_BYTE *)(v9 + 56);
    do
    {
      v21[7] = v19++;
      *v21 |= 1u;
      v21 += 32;
    }
    while ( v19 < v18 );
  }
  return v9;
}

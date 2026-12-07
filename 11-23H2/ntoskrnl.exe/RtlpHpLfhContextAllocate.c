/*
 * XREFs of RtlpHpLfhContextAllocate
 * Callers:
 *     RtlpHpAllocateHeap
 * Callees:
 *     RtlpHpLfhBucketAllocate
 *     RtlpHpLfhBucketUpdateStats
 */

__int64 __fastcall RtlpHpLfhContextAllocate(__int64 a1, unsigned int a2, int a3, unsigned int a4)
{
  bool v5; // zf
  int v6; // edx
  __int64 v9; // rsi

  v5 = a2 == a3;
  v6 = a3 + 2;
  if ( v5 )
  {
    v6 = a3;
  }
  v9 = *((unsigned __int8 *)RtlpLfhBucketIndexMap + ((unsigned __int64)(unsigned int)(v6 + 15) >> 4));
  if ( (*(_QWORD *)(a1 + 8 * v9 + 128) & 1) == 0 || RtlpHpLfhBucketUpdateStats(a1, v6, 1) )
  {
    return (__int64)RtlpHpLfhBucketAllocate(a1, *(_QWORD *)(a1 + 8 * v9 + 128), a2, a4);
  }
  else
  {
    return -1LL;
  }
}

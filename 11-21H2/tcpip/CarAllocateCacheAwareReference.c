/*
 * XREFs of CarAllocateCacheAwareReference @ 0x1C008E82C
 * Callers:
 *     IppCreateLocalAddress @ 0x1C008E1B8 (IppCreateLocalAddress.c)
 *     InetCreateAf @ 0x1C00BFDD8 (InetCreateAf.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall CarAllocateCacheAwareReference(__int64 a1, unsigned int a2)
{
  _DWORD *Pool2; // rbx
  ULONG MaximumProcessorCount; // eax
  ULONG RecommendedSharedDataAlignment; // esi
  __int64 v6; // rax
  unsigned int v7; // r9d
  __int64 v8; // rdi
  __int64 v9; // rcx
  unsigned int v10; // r8d
  int v11; // edx

  Pool2 = (_DWORD *)ExAllocatePool2(64LL, 32LL, a2);
  if ( !Pool2 )
    return Pool2;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  Pool2[5] = MaximumProcessorCount;
  if ( MaximumProcessorCount <= 1 )
  {
    RecommendedSharedDataAlignment = 8;
  }
  else
  {
    RecommendedSharedDataAlignment = KeGetRecommendedSharedDataAlignment();
    MaximumProcessorCount = Pool2[5];
  }
  Pool2[4] = RecommendedSharedDataAlignment;
  v6 = ExAllocatePool2(64LL, RecommendedSharedDataAlignment * MaximumProcessorCount, a2);
  if ( v6 )
  {
    v7 = Pool2[5];
    if ( v7 <= 1 || (v8 = RecommendedSharedDataAlignment - 1, (v8 & v6) == 0) )
    {
      v9 = v6;
      goto LABEL_9;
    }
    ExFreePoolWithTag((PVOID)v6, 0);
    v6 = ExAllocatePool2(64LL, RecommendedSharedDataAlignment * (Pool2[5] + 1), a2);
    if ( v6 )
    {
      v7 = Pool2[5];
      v9 = ~v8 & (v8 + v6);
LABEL_9:
      v10 = 0;
      *((_QWORD *)Pool2 + 1) = v6;
      *(_QWORD *)Pool2 = v9;
      if ( v7 )
      {
        do
        {
          v11 = v10 % Pool2[5];
          ++v10;
          *(_QWORD *)((unsigned int)(Pool2[4] * v11) + *(_QWORD *)Pool2) = 0LL;
        }
        while ( v10 < Pool2[5] );
      }
      *((_QWORD *)Pool2 + 3) = 1LL;
      return Pool2;
    }
  }
  ExFreePoolWithTag(Pool2, 0);
  return 0LL;
}

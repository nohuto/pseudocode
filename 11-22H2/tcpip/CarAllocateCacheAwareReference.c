/*
 * XREFs of CarAllocateCacheAwareReference @ 0x1C0091DD8
 * Callers:
 *     IppCreateLocalAddress @ 0x1C00917C4 (IppCreateLocalAddress.c)
 *     InetCreateAf @ 0x1C00CBC08 (InetCreateAf.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall CarAllocateCacheAwareReference(__int64 a1, unsigned int a2)
{
  _DWORD *Pool2; // rbx
  ULONG MaximumProcessorCount; // eax
  ULONG RecommendedSharedDataAlignment; // esi
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 v8; // rcx
  unsigned int v9; // r8d
  unsigned int v10; // ecx
  int v11; // edx

  Pool2 = (_DWORD *)ExAllocatePool2(64LL, 32LL, a2);
  if ( !Pool2 )
    return Pool2;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  Pool2[5] = MaximumProcessorCount;
  if ( MaximumProcessorCount <= 1 )
    RecommendedSharedDataAlignment = 8;
  else
    RecommendedSharedDataAlignment = KeGetRecommendedSharedDataAlignment();
  Pool2[4] = RecommendedSharedDataAlignment;
  v6 = ExAllocatePool2(64LL, Pool2[5] * RecommendedSharedDataAlignment, a2);
  if ( v6 )
  {
    if ( Pool2[5] <= 1u || (v7 = RecommendedSharedDataAlignment - 1, (v7 & v6) == 0) )
    {
      v8 = v6;
      goto LABEL_9;
    }
    ExFreePoolWithTag((PVOID)v6, 0);
    v6 = ExAllocatePool2(64LL, RecommendedSharedDataAlignment * (Pool2[5] + 1), a2);
    if ( v6 )
    {
      v8 = ~v7 & (v7 + v6);
LABEL_9:
      *(_QWORD *)Pool2 = v8;
      v9 = 0;
      v10 = Pool2[5];
      *((_QWORD *)Pool2 + 1) = v6;
      if ( v10 )
      {
        do
        {
          v11 = v9 % v10;
          ++v9;
          *(_QWORD *)((unsigned int)(Pool2[4] * v11) + *(_QWORD *)Pool2) = 0LL;
          v10 = Pool2[5];
        }
        while ( v9 < v10 );
      }
      *((_QWORD *)Pool2 + 3) = 1LL;
      return Pool2;
    }
  }
  ExFreePoolWithTag(Pool2, 0);
  return 0LL;
}

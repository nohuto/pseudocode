/*
 * XREFs of PspLazyInitializeStorageExpansion
 * Callers:
 *     PspGetStorageArray
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall PspLazyInitializeStorageExpansion(__int64 a1)
{
  _QWORD *Pool2; // rax
  void *v3; // rcx
  __int64 v5; // r8

  Pool2 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0x1000uLL, 'xEsP');
  v3 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  v5 = 256LL;
  do
  {
    *Pool2 = 0LL;
    Pool2[1] = 0LL;
    Pool2 += 2;
    --v5;
  }
  while ( v5 );
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 512), (signed __int64)v3, 0LL) )
  {
    ExFreePoolWithTag(v3, 'xEsP');
  }
  return 0LL;
}

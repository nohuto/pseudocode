/*
 * XREFs of AstInitialize
 * Callers:
 *     IoInitSystemPreDrivers
 * Callees:
 *     AstInitializeBloomFilter
 *     ExAllocatePool2
 *     RtlGetNtProductType
 */

__int64 AstInitialize()
{
  PVOID Pool2; // rax
  __int64 v1; // rdx
  __int64 v2; // rcx
  _NT_PRODUCT_TYPE NtProductType; // [rsp+30h] [rbp+8h] BYREF

  NtProductType = 0;
  if ( !RtlGetNtProductType(&NtProductType) || NtProductType != NtProductWinNt )
  {
    AstIsActive = 0;
    return 0LL;
  }
  AstIsActive = 1;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x1000uLL, 'nDcA');
  if ( Pool2 )
  {
    AstInitializeBloomFilter(v2, v1, (__int64)Pool2);
    return 0LL;
  }
  return 3221225495LL;
}

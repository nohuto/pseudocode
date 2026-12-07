/*
 * XREFs of PortPassThroughBuildSrb
 * Callers:
 *     PortPassThroughSendAsync
 * Callees:
 *     PortPassThroughSrbInitialize
 */

PVOID __fastcall PortPassThroughBuildSrb(__int64 a1, __int64 a2)
{
  PVOID v2; // rdi
  PVOID Pool2; // rbx
  __int64 v6; // r8

  v2 = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'iPlP');
  if ( Pool2 )
  {
    if ( *(_BYTE *)(a1 + 7)
      && (v2 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, *(unsigned __int8 *)(a1 + 7), 'iPlP')) == 0LL )
    {
      ExFreePoolWithTag(Pool2, 'iPlP');
      return 0LL;
    }
    else
    {
      PortPassThroughSrbInitialize((__int64)Pool2, a1, v6, a2, (__int64)v2);
    }
  }
  return Pool2;
}

/*
 * XREFs of ACPIInternalGrowBuffer
 * Callers:
 *     PnpiGrowResourceDescriptor
 *     PnpiGrowResourceList
 * Callees:
 *     memmove
 */

__int64 __fastcall ACPIInternalGrowBuffer(const void **a1, unsigned int a2, unsigned int a3)
{
  size_t v3; // rsi
  PVOID Pool2; // rax
  void *v6; // rcx
  PVOID v7; // rdi

  v3 = a2;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, a3, 'RpcA');
  v6 = (void *)*a1;
  v7 = Pool2;
  if ( Pool2 )
  {
    if ( v6 )
    {
      memmove(Pool2, *a1, v3);
      ExFreePoolWithTag((PVOID)*a1, 0);
    }
    *a1 = v7;
    return 0LL;
  }
  else
  {
    if ( v6 )
    {
      ExFreePoolWithTag(v6, 0);
      *a1 = 0LL;
    }
    return 3221225626LL;
  }
}

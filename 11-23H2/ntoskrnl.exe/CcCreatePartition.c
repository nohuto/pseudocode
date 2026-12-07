/*
 * XREFs of CcCreatePartition
 * Callers:
 *     CcGetPartitionWithCreate
 *     CcInitializeCacheManager
 * Callees:
 *     CcDeletePartition
 *     CcInitializePartition
 *     DbgPrintEx
 *     ExAllocatePoolWithTag
 */

char *__fastcall CcCreatePartition(__int64 a1)
{
  char *v1; // rbx
  const char *v2; // r9
  PVOID PoolWithTag; // rdi
  char *v5; // rax

  v1 = 0LL;
  v2 = "ENABLED";
  if ( !CcEnablePerVolumeLazyWriter )
  {
    v2 = "DISABLED";
  }
  DbgPrintEx(0x7Fu, 2u, "CcCreatePartition: Per-Volume Lazywriter is: %s\n\n", v2);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)1536, 440LL * (unsigned int)CcNumberNumaNodes, 'uNcC');
  if ( PoolWithTag )
  {
    v5 = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x580uLL, 'rPcC');
    v1 = v5;
    if ( v5 )
    {
      if ( !CcInitializePartition(v5, (__int64)PoolWithTag, a1) )
      {
        CcDeletePartition(v1);
        return 0LL;
      }
    }
  }
  return v1;
}

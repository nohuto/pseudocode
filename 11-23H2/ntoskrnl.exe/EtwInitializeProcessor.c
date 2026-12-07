/*
 * XREFs of EtwInitializeProcessor
 * Callers:
 *     EtwpInitialize
 *     KeStartAllProcessors
 *     KiStartDynamicProcessor
 * Callees:
 *     EtwpCCSwapDeleteProcessor
 *     EtwpCCSwapInitializeProcessor
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall EtwInitializeProcessor(__int64 a1)
{
  _QWORD *Pool2; // rax
  _QWORD *v3; // rdi
  int v4; // ebx
  PVOID v5; // rax
  PVOID v6; // rax
  PVOID v7; // rax
  void *v9; // rcx
  void *v10; // rcx
  void *v11; // rcx

  if ( EtwpHostSiloState )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1C0uLL, 'pwtE');
    v3 = Pool2;
    if ( Pool2 )
    {
      v4 = EtwpCCSwapInitializeProcessor((__int64)Pool2);
      if ( v4 >= 0 )
      {
        v5 = ExAllocatePool2(
               POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
               8LL * *(unsigned int *)(EtwpHostSiloState + 16),
               'awtE');
        v3[41] = v5;
        if ( v5 )
        {
          v6 = ExAllocatePool2(
                 POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                 8LL * *(unsigned int *)(EtwpHostSiloState + 16),
                 'awtE');
          v3[40] = v6;
          if ( v6 )
          {
            v7 = ExAllocatePool2(
                   POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                   8LL * *(unsigned int *)(EtwpHostSiloState + 16),
                   'awtE');
            v3[42] = v7;
            if ( v7 )
            {
              *(_QWORD *)(a1 + 34472) = v3;
              return (unsigned int)v4;
            }
          }
        }
        v4 = -1073741801;
      }
      v9 = (void *)v3[41];
      if ( v9 )
      {
        ExFreePoolWithTag(v9, 0);
      }
      v10 = (void *)v3[40];
      if ( v10 )
      {
        ExFreePoolWithTag(v10, 0);
      }
      v11 = (void *)v3[42];
      if ( v11 )
      {
        ExFreePoolWithTag(v11, 0);
      }
      EtwpCCSwapDeleteProcessor((__int64)v3);
      ExFreePoolWithTag(v3, 0);
      *(_QWORD *)(a1 + 34472) = 0LL;
      return (unsigned int)v4;
    }
    return (unsigned int)-1073741801;
  }
  return 0LL;
}

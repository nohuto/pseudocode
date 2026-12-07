/*
 * XREFs of HalpAcquireDrsPool
 * Callers:
 *     HalpMemoryErrorDeferredRecovery
 *     HalpPmemErrorDeferredRecovery
 * Callees:
 *     ExAllocatePool2
 */

volatile signed __int32 *HalpAcquireDrsPool()
{
  volatile signed __int32 *result; // rax
  volatile signed __int32 *v1; // rcx
  __int64 v2; // rdx

  if ( KeGetCurrentIrql() >= 2u )
  {
    v2 = 0LL;
    do
    {
      v1 = (volatile signed __int32 *)((char *)&WheapDrsPoolEntries + 80 * v2);
      if ( !_InterlockedCompareExchange(v1, 1, 0) )
      {
        break;
      }
      v1 = 0LL;
      v2 = (unsigned int)(v2 + 1);
    }
    while ( (unsigned int)v2 < 0x20 );
  }
  else
  {
    result = (volatile signed __int32 *)ExAllocatePool2(POOL_FLAG_PAGED, 0x50uLL, 'aehW');
    v1 = result;
    if ( !result )
    {
      return result;
    }
    *(_OWORD *)(result + 2) = 0LL;
    *(_OWORD *)(result + 6) = 0LL;
    *((_QWORD *)result + 5) = 0LL;
    *((_QWORD *)result + 3) = HalpErrorDeferredHandler;
    *((_BYTE *)result + 32) = 0;
    *result = -1;
  }
  return v1;
}

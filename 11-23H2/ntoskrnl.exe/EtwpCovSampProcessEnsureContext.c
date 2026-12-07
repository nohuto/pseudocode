/*
 * XREFs of EtwpCovSampProcessEnsureContext
 * Callers:
 *     EtwpCovSampImageNotify
 * Callees:
 *     EtwpCovSampProcessCleanup
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall EtwpCovSampProcessEnsureContext(__int64 a1)
{
  unsigned int v1; // ebx
  _OWORD *Pool2; // rax
  void *v4; // rdi

  v1 = 0;
  if ( !*(_QWORD *)(a1 + 2544) )
  {
    if ( (*(_DWORD *)(a1 + 2172) & 1) != 0 )
    {
      return (unsigned int)-1073741637;
    }
    else
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x38uLL, 'VwtE');
      v4 = Pool2;
      if ( Pool2 )
      {
        *Pool2 = 0LL;
        Pool2[1] = 0LL;
        Pool2[2] = 0LL;
        *((_QWORD *)Pool2 + 6) = 0LL;
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 2544), (signed __int64)Pool2, 0LL) )
        {
          EtwpCovSampProcessCleanup((__int64)Pool2, 1);
          ExFreePoolWithTag(v4, 'VwtE');
        }
      }
      else
      {
        return (unsigned int)-1073741670;
      }
    }
  }
  return v1;
}

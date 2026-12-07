/*
 * XREFs of EmpAcquirePagingReference
 * Callers:
 *     EmClientQueryRuleState
 *     EmClientRuleEvaluate
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 */

char EmpAcquirePagingReference()
{
  char v0; // bl

  v0 = 0;
  ExAcquirePushLockExclusiveEx(&EmpPagingLock, 0);
  if ( dword_140C5F8B8 < 0 )
  {
    v0 = 1;
    dword_140C5F8B8 ^= (dword_140C5F8B8 ^ (dword_140C5F8B8 + 1)) & 0x7FFFFFFF;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&EmpPagingLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&EmpPagingLock);
  }
  KeAbPostRelease((ULONG_PTR)&EmpPagingLock);
  return v0;
}

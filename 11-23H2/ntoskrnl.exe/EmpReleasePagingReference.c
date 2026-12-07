/*
 * XREFs of EmpReleasePagingReference
 * Callers:
 *     EmClientQueryRuleState
 *     EmClientRuleEvaluate
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeSetEvent
 */

signed __int32 EmpReleasePagingReference()
{
  ExAcquirePushLockExclusiveEx(&EmpPagingLock, 0);
  dword_140C5F8B8 ^= (dword_140C5F8B8 ^ (dword_140C5F8B8 - 1)) & 0x7FFFFFFF;
  if ( (dword_140C5F8B8 & 0x7FFFFFFF) == 0 && EmpPagingStatus )
  {
    KeSetEvent(EmpPagingStatus, 0, 0);
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&EmpPagingLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&EmpPagingLock);
  }
  return KeAbPostRelease((ULONG_PTR)&EmpPagingLock);
}

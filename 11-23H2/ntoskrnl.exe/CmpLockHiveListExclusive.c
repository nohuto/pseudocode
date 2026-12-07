/*
 * XREFs of CmpLockHiveListExclusive
 * Callers:
 *     CmpJoinClassOfTrust
 *     CmpLoadKeyCommon
 *     CmpUnJoinClassOfTrust
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

__int64 *CmpLockHiveListExclusive()
{
  __int64 *result; // rax
  __int64 *v1; // rbx

  result = (__int64 *)KeAbPreAcquire((__int64)&CmpHiveListHeadLock, 0LL);
  v1 = result;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&CmpHiveListHeadLock, 0LL) )
  {
    result = (__int64 *)ExfAcquirePushLockExclusiveEx(&CmpHiveListHeadLock, result, (__int64)&CmpHiveListHeadLock);
  }
  if ( v1 )
  {
    *((_BYTE *)v1 + 18) = 1;
  }
  return result;
}

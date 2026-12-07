/*
 * XREFs of CmLockHiveSecurityShared
 * Callers:
 *     CmDumpKeyToFile
 *     CmpAssignSecurityToKcb
 *     CmpCreateKeyControlBlock
 *     CmpLockTwoSecurityCachesExclusiveShared
 *     CmSaveMergedKeys
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 */

__int64 __fastcall CmLockHiveSecurityShared(__int64 a1)
{
  volatile signed __int64 *v1; // rdi
  __int64 v2; // rbx
  __int64 result; // rax

  v1 = (volatile signed __int64 *)(a1 + 1784);
  v2 = KeAbPreAcquire(a1 + 1784, 0LL, 0LL);
  result = _InterlockedCompareExchange64(v1, 17LL, 0LL);
  if ( result )
  {
    result = ExfAcquirePushLockSharedEx(v1, 0LL, v2, v1);
  }
  if ( v2 )
  {
    *(_BYTE *)(v2 + 18) = 1;
  }
  return result;
}

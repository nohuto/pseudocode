/*
 * XREFs of ExReleaseCacheAwarePushLockExclusive
 * Callers:
 *     <none>
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 */

signed __int32 __fastcall ExReleaseCacheAwarePushLockExclusive(volatile signed __int64 **BugCheckParameter2)
{
  volatile signed __int64 **v1; // rdi
  volatile signed __int64 **i; // rbx
  _EX_RUNDOWN_REF *v4; // rcx

  v1 = BugCheckParameter2 + 32;
  for ( i = BugCheckParameter2; i < v1; ++i )
  {
    v4 = (_EX_RUNDOWN_REF *)*i;
    if ( (_InterlockedExchangeAdd64(*i, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v4);
    }
  }
  return KeAbPostRelease((ULONG_PTR)BugCheckParameter2);
}

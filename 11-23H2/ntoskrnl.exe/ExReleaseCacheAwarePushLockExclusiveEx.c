/*
 * XREFs of ExReleaseCacheAwarePushLockExclusiveEx
 * Callers:
 *     <none>
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeBugCheckEx
 */

void __fastcall ExReleaseCacheAwarePushLockExclusiveEx(
        volatile signed __int64 **BugCheckParameter2,
        ULONG_PTR BugCheckParameter1)
{
  char v2; // si
  volatile signed __int64 **v4; // rbp
  volatile signed __int64 **i; // rdi
  _EX_RUNDOWN_REF *v6; // rcx

  v2 = BugCheckParameter1;
  if ( (BugCheckParameter1 & 0xFFFFFFF8) != 0 )
  {
    KeBugCheckEx(0x152u, (unsigned int)BugCheckParameter1, (ULONG_PTR)BugCheckParameter2, 0LL, 0LL);
  }
  v4 = BugCheckParameter2 + 32;
  for ( i = BugCheckParameter2; i < v4; ++i )
  {
    v6 = (_EX_RUNDOWN_REF *)*i;
    if ( (_InterlockedExchangeAdd64(*i, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v6);
    }
  }
  if ( (v2 & 2) == 0 )
  {
    KeAbPostRelease((ULONG_PTR)BugCheckParameter2);
  }
}

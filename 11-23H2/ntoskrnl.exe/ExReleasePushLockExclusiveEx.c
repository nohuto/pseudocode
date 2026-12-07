/*
 * XREFs of ExReleasePushLockExclusiveEx
 * Callers:
 *     <none>
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeBugCheckEx
 */

void ExReleasePushLockExclusiveEx(PULONG_PTR PushLock, ULONG Flags)
{
  char v2; // di

  v2 = Flags;
  if ( (Flags & 0xFFFFFFF8) != 0 )
  {
    KeBugCheckEx(0x152u, Flags, (ULONG_PTR)PushLock, 0LL, 0LL);
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)PushLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)PushLock);
  }
  if ( (v2 & 2) == 0 )
  {
    KeAbPostRelease((ULONG_PTR)PushLock);
  }
}

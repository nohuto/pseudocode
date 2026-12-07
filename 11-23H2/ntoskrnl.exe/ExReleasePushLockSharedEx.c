/*
 * XREFs of ExReleasePushLockSharedEx
 * Callers:
 *     <none>
 * Callees:
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeBugCheckEx
 */

void ExReleasePushLockSharedEx(PULONG_PTR PushLock, ULONG Flags)
{
  char v3; // di

  v3 = Flags;
  if ( (Flags & 0xFFFFFFF8) != 0 )
  {
    KeBugCheckEx(0x152u, Flags, (ULONG_PTR)PushLock, 0LL, 0LL);
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)PushLock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)PushLock);
  }
  if ( (v3 & 2) == 0 )
  {
    KeAbPostRelease((ULONG_PTR)PushLock);
  }
}

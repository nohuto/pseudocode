/*
 * XREFs of PopBsdFlush
 * Callers:
 *     PopBsdFlushWorker
 *     PopBsdHandleRequest
 *     PopBsdUpdateWorker
 * Callees:
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 *     PopWriteBsdPoInfo
 */

LONG __fastcall PopBsdFlush(char a1)
{
  LARGE_INTEGER Timeout; // [rsp+48h] [rbp+10h] BYREF

  Timeout.QuadPart = 0LL;
  if ( !PopBsdFlushInactiveEvent.Header.SignalState
    || KeWaitForSingleObject(&PopBsdFlushInactiveEvent, Executive, 0, 0, &Timeout) < 0 )
  {
    PopReleaseRwLock(&PopBsdUpdateLock);
    KeWaitForSingleObject(&PopBsdFlushInactiveEvent, Executive, 0, 0, 0LL);
    PopAcquireRwLockExclusive((unsigned __int64 *)&PopBsdUpdateLock);
  }
  if ( (a1 & 1) != 0 )
  {
    PopWriteBsdPoInfo(RtlBsdPowerTransition);
  }
  if ( (a1 & 2) != 0 )
  {
    PopWriteBsdPoInfo(RtlBsdPowerTransitionExtension);
  }
  if ( (a1 & 4) != 0 )
  {
    PopWriteBsdPoInfo(RtlBsdItemPowerButtonPressInfo);
  }
  return KeSetEvent(&PopBsdFlushInactiveEvent, 0, 0);
}

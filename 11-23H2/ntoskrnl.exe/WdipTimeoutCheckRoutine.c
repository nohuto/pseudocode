/*
 * XREFs of WdipTimeoutCheckRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquirePushLockSharedEx
 *     ExReleasePushLockEx
 *     ExSetTimer
 *     KeLeaveCriticalRegionThread
 *     WdipSemDeleteTransitionalInstance
 *     WdipSemDisableContextProviders
 *     WdipSemLogTimeoutInformation
 *     WdipSemMarkNextTimedOutInstanceForDeletion
 *     WdipSemSqmLogInflightLimitExceededDataPoints
 */

BOOLEAN WdipTimeoutCheckRoutine()
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 *TimedOutInstanceForDeletion; // rdi
  LONGLONG v2; // rbx
  _SLIST_ENTRY *v4; // rbx
  __int64 *v5; // rax
  ULONGLONG v6; // rcx
  const GUID *v7; // r8

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockSharedEx(&WdipSemPushLock, 0);
  WdipSemSqmLogInflightLimitExceededDataPoints();
  if ( WdipSemTimeoutEnabled )
  {
    TimedOutInstanceForDeletion = WdipSemMarkNextTimedOutInstanceForDeletion((__int64 **)&WdipSemEnabledInstanceTable);
    while ( TimedOutInstanceForDeletion )
    {
      WdipSemDisableContextProviders((__int64)TimedOutInstanceForDeletion, 1);
      v4 = (_SLIST_ENTRY *)TimedOutInstanceForDeletion;
      v5 = WdipSemMarkNextTimedOutInstanceForDeletion((__int64 **)TimedOutInstanceForDeletion);
      v6 = TimedOutInstanceForDeletion[4];
      v7 = (const GUID *)(TimedOutInstanceForDeletion + 2);
      TimedOutInstanceForDeletion = v5;
      WdipSemLogTimeoutInformation(v6, *(_WORD *)(v6 + 16), v7);
      WdipSemDeleteTransitionalInstance(v4);
    }
  }
  v2 = WdipSemOneSecond * (WdipSemTimeoutValue / 0xAu);
  ExReleasePushLockEx(&WdipSemPushLock, 0LL);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return ExSetTimer(WdipTimeoutTimer, v2, 0LL, &WdipTimeoutTimerParameters);
}

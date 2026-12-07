/*
 * XREFs of WdipSemDisableScenario
 * Callers:
 *     WdipStartEndScenario
 * Callees:
 *     EtwEventEnabled
 *     ExAcquirePushLockExclusiveEx
 *     ExAcquirePushLockSharedEx
 *     ExReleasePushLockEx
 *     KeLeaveCriticalRegion
 *     WdipSemActivateInstance
 *     WdipSemDeleteTransitionalInstance
 *     WdipSemDisableContextProviders
 *     WdipSemGetLoggerIds
 *     WdipSemMarkInstanceForDeletion
 *     WdipSemShutdown
 *     WdipSemValidateEndEvent
 *     WdipSemWriteSemActionsEvent
 *     WdipSemWriteSemFailureEvent
 */

__int64 __fastcall WdipSemDisableScenario(_QWORD *a1, __int16 a2, GUID *a3)
{
  struct _KTHREAD *CurrentThread; // rax
  _SLIST_ENTRY *v7; // rdi
  char v8; // si
  int LoggerIds; // ebx
  __int64 *v10; // rax
  struct _KTHREAD *v12; // rax

  CurrentThread = KeGetCurrentThread();
  v7 = 0LL;
  v8 = 0;
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockSharedEx(&WdipSemPushLock, 0);
  if ( !a1 || !a3 )
  {
    LoggerIds = -1073741811;
    goto LABEL_13;
  }
  if ( !WdipSemEnabled )
  {
    goto LABEL_12;
  }
  LoggerIds = WdipSemGetLoggerIds();
  if ( LoggerIds < 0 )
  {
    v8 = 1;
    goto LABEL_13;
  }
  v10 = WdipSemMarkInstanceForDeletion(a3);
  v7 = (_SLIST_ENTRY *)v10;
  if ( v10 )
  {
    LoggerIds = WdipSemValidateEndEvent(a1, a2, v10[4]);
    if ( LoggerIds >= 0 )
    {
      WdipSemDisableContextProviders((__int64)v7, 0);
      if ( EtwEventEnabled(WdipSemRegHandle, &WDI_SEM_EVENT_SCENARIO_END) )
      {
        WdipSemWriteSemActionsEvent(&WDI_SEM_EVENT_SCENARIO_END, (__int64)v7);
      }
      WdipSemDeleteTransitionalInstance(v7);
      goto LABEL_10;
    }
  }
  else
  {
LABEL_12:
    LoggerIds = -1073741823;
  }
LABEL_13:
  if ( EtwEventEnabled(WdipSemRegHandle, &WDI_SEM_EVENT_SCENARIO_END_FAILED) )
  {
    WdipSemWriteSemFailureEvent(&WDI_SEM_EVENT_SCENARIO_END_FAILED, (ULONGLONG)a1, a2, a3, LoggerIds);
  }
  if ( v7 )
  {
    WdipSemActivateInstance((__int64)v7);
  }
LABEL_10:
  ExReleasePushLockEx(&WdipSemPushLock, 0LL);
  KeLeaveCriticalRegion();
  if ( v8 )
  {
    v12 = KeGetCurrentThread();
    --v12->KernelApcDisable;
    ExAcquirePushLockExclusiveEx(&WdipSemPushLock, 0);
    if ( WdipSemEnabled )
    {
      WdipSemShutdown();
    }
    ExReleasePushLockEx(&WdipSemPushLock, 0LL);
    KeLeaveCriticalRegion();
  }
  return (unsigned int)LoggerIds;
}

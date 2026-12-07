/*
 * XREFs of WdipSemEnableScenario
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
 *     WdipSemEnableContextProviders
 *     WdipSemGetLoggerIds
 *     WdipSemQueryScenarioTable
 *     WdipSemReserveInstanceTableEntry
 *     WdipSemShutdown
 *     WdipSemWriteSemActionsEvent
 *     WdipSemWriteSemFailureEvent
 */

__int64 __fastcall WdipSemEnableScenario(_QWORD *a1, __int16 a2, GUID *a3)
{
  struct _KTHREAD *CurrentThread; // rax
  _SLIST_ENTRY *v7; // rdi
  char v8; // si
  int LoggerIds; // ebx
  ULONGLONG ScenarioTable; // rax
  PSLIST_ENTRY v11; // rax
  struct _KTHREAD *v13; // rax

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
  if ( WdipSemEnabled )
  {
    LoggerIds = WdipSemGetLoggerIds();
    if ( LoggerIds < 0 )
    {
      v8 = 1;
      goto LABEL_13;
    }
    ScenarioTable = WdipSemQueryScenarioTable(a1, a2);
    if ( ScenarioTable )
    {
      v11 = WdipSemReserveInstanceTableEntry(ScenarioTable, a3);
      v7 = v11;
      if ( v11 )
      {
        WdipSemEnableContextProviders((__int64)v11);
        if ( EtwEventEnabled(WdipSemRegHandle, &WDI_SEM_EVENT_SCENARIO_START) )
        {
          WdipSemWriteSemActionsEvent(&WDI_SEM_EVENT_SCENARIO_START, (__int64)v7);
        }
        WdipSemActivateInstance((__int64)v7);
        goto LABEL_10;
      }
    }
  }
  LoggerIds = -1073741823;
LABEL_13:
  if ( EtwEventEnabled(WdipSemRegHandle, &WDI_SEM_EVENT_SCENARIO_START_FAILED) )
  {
    WdipSemWriteSemFailureEvent(&WDI_SEM_EVENT_SCENARIO_START_FAILED, (ULONGLONG)a1, a2, a3, LoggerIds);
  }
  if ( v7 )
  {
    WdipSemDeleteTransitionalInstance(v7);
  }
LABEL_10:
  ExReleasePushLockEx(&WdipSemPushLock, 0LL);
  KeLeaveCriticalRegion();
  if ( v8 )
  {
    v13 = KeGetCurrentThread();
    --v13->KernelApcDisable;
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

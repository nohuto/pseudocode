/*
 * XREFs of PopAcquirePowerRequestPushLock
 * Callers:
 *     PopDiagTraceControlCallback
 *     PopGetPowerRequestListInfo
 *     PopPowerRequestCallbackWorker
 *     PopPowerRequestCreateCommon
 *     PopPowerRequestDebounceTimerWorker
 *     PopPowerRequestDelete
 *     PopPowerRequestExecutionRequiredSettingCallback
 *     PopPowerRequestExecutionRequiredTimeoutWorker
 *     PopPowerRequestHandleRequestOverrideQueryResponse
 *     PopPowerRequestHandleRequestUpdate
 *     PopPowerRequestNotificationsBegin
 *     PopPowerRequestNotifyMobileHotspotChanged
 *     PopPowerRequestNotifyTtmSessionInitialized
 *     PopPowerRequestNotifyTtmSessionUninitialized
 *     PopPowerRequestNotifyUserSessionAttributed
 *     PopPowerRequestOverrideInitialize
 *     PopPowerRequestRevokeRequestsForSleep
 *     PopPowerRequestSpecialRequestClear
 *     PopPowerRequestSpecialRequestSet
 *     PopUpdatePdcSystemIdleState
 *     PopWnfAudioCallback
 * Callees:
 *     ExAcquirePushLockSharedEx
 *     PopAcquireRwLockExclusive
 */

void __fastcall PopAcquirePowerRequestPushLock(char a1)
{
  struct _KTHREAD *CurrentThread; // rax

  if ( a1 )
  {
    PopAcquireRwLockExclusive(&PopPowerRequestLock);
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquirePushLockSharedEx(&PopPowerRequestLock, 0);
  }
}

/*
 * XREFs of ExQueryWnfStateData
 * Callers:
 *     CmFcpWnfScmStateChangeNotificationCallback
 *     PipUpdateSetupOobeCompleteWnfCallback
 *     PopAdaptiveWnfCallback
 *     PopErratumUpdateCallback
 *     PopEsInStandbyEvaluate
 *     PopEsWnfSubscriptionOverrideCallback
 *     PopNetWnfLowPowerEpochCallback
 *     PopUsbErrorWNFNotificationCallback
 *     PopWnfAirplaneModeCallback
 *     PopWnfAudioCallback
 *     PopWnfBluetoothChargingCallback
 *     PopWnfFullscreenVideoCallback
 *     PopWnfMixedRealityCallback
 *     PopWnfMobileHotspotCallback
 *     PopWnfSprActiveSessionChangeCallback
 *     PopWnfUserAwayPredictionCallback
 *     SshpWnfCallback
 *     TtmpWnfInactivityTimeoutCallback
 *     VslpConnectedStandbyWnfCallback
 * Callees:
 *     ExpWnfAcquireSubscriptionNameInstance
 *     ExpWnfReadStateData
 *     ExReleaseRundownProtection_0
 *     KeLeaveCriticalRegionThread
 */

__int64 __fastcall ExQueryWnfStateData(__int64 a1, _DWORD *a2, void *a3, unsigned int *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 v8; // rax
  _EX_RUNDOWN_REF *v9; // rdi
  int StateData; // ebx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v8 = ExpWnfAcquireSubscriptionNameInstance(a1, a1);
  v9 = (_EX_RUNDOWN_REF *)v8;
  if ( v8 )
  {
    StateData = ExpWnfReadStateData(v8, a2, a3, *a4, a4);
    if ( StateData >= 0 )
    {
      StateData = 0;
    }
    ExReleaseRundownProtection_0(v9 + 1);
  }
  else
  {
    StateData = -1073741772;
  }
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return (unsigned int)StateData;
}

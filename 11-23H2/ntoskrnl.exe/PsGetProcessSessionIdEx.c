/*
 * XREFs of PsGetProcessSessionIdEx
 * Callers:
 *     DbgkpLkmdFireCallbacks
 *     NtPowerInformation
 *     PopGetSessionId
 *     PopGetSettingNotificationName
 *     PopGetSettingValue
 *     PopPowerInformationInternal
 *     PopSetDisplayStatus
 *     PsApplyDeepFreezeOptimizations
 *     PsFreezeProcess
 *     PsRemoveDeepFreezeOptimizations
 *     TtmCleanupCurrentSession
 *     TtmiAcquireCurrentSession
 *     TtmiLogCalloutStart
 *     TtmiLogCalloutStop
 *     TtmiLogCalloutWatchdogCrashSkipped
 *     TtmiLogCleanupCurrentSessionStart
 *     TtmiLogCleanupCurrentSessionStop
 *     TtmiLogDeviceArrivalNotified
 *     TtmiLogDeviceArrivedTerminalEvent
 *     TtmiLogDeviceAssignedTerminalEvent
 *     TtmiLogDeviceDepartedTerminalEvent
 *     TtmiLogDeviceDepartureNotified
 *     TtmiLogDeviceEnumeratedTerminalEvent
 *     TtmiLogDeviceFromTerminalRemoved
 *     TtmiLogDeviceInputNotified
 *     TtmiLogDeviceSetInputWakeCapability
 *     TtmiLogDeviceToTerminalAssigned
 *     TtmiLogDispatchApiStart
 *     TtmiLogDispatchApiStop
 *     TtmiLogDisplayPowerRequestSet
 *     TtmiLogEnterProximity
 *     TtmiLogError
 *     TtmiLogExitProximity
 *     TtmiLogInactivityTimerReset
 *     TtmiLogInactivityTimoutUpdate
 *     TtmiLogInitCurrentSessionStart
 *     TtmiLogInitCurrentSessionStop
 *     TtmiLogInitiateModernStandbyTransitionStart
 *     TtmiLogInitiateModernStandbyTransitionStop
 *     TtmiLogProximityBlockedRequest
 *     TtmiLogProximityPowerPress
 *     TtmiLogQueueCreated
 *     TtmiLogSessionActivate
 *     TtmiLogSessionDeactivate
 *     TtmiLogSessionDeviceAssignmentPolicySet
 *     TtmiLogSessionPowerControlStart
 *     TtmiLogSessionPowerControlStop
 *     TtmiLogSessionPowerStateChange
 *     TtmiLogTerminalCreated
 *     TtmiLogTerminalDisplayStateChangedEvent
 *     TtmiLogTerminalOffRequest
 *     TtmiLogTerminalOnRequest
 *     TtmiLogTerminalStateMachine
 *     TtmInitCurrentSession
 * Callees:
 *     <none>
 */

__int64 __fastcall PsGetProcessSessionIdEx(__int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 1368);
  if ( !v1 || (*(_DWORD *)(a1 + 2172) & 0x1000) != 0 )
  {
    return 0xFFFFFFFFLL;
  }
  else
  {
    return *(unsigned int *)(v1 + 8);
  }
}

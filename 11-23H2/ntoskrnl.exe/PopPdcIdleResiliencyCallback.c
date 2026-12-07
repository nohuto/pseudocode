/*
 * XREFs of PopPdcIdleResiliencyCallback
 * Callers:
 *     PdcPoResiliencyClient
 * Callees:
 *     PopAccumulateNonActivatedCpuTime
 *     PopAcquirePolicyLock
 *     PopCheckResiliencyScenarios
 *     PopDirectedDripsIdleResiliencyCallback
 *     PopDripsWatchdogStartWatchdog
 *     PopDripsWatchdogStopWatchdog
 *     PopFxBeginDeviceIRPhaseAccounting
 *     PopFxEndDeviceIRPhaseAccounting
 *     PopFxPauseDeviceAccounting
 *     PopFxResumeDeviceAccounting
 *     PopIdleWakeNotifyIdleResiliencyState
 *     PopReleasePolicyLock
 *     PopSetPowerSettingValueAcDc
 *     PopUpdateNonAttributedCpuTimeReference
 *     PpmDisableHighPerfRequestDeferredExpiration
 *     PpmIdleCsVetoAccountingResiliencyUpdate
 *     PpmQueryTime
 */

void __fastcall __noreturn PopPdcIdleResiliencyCallback(__int64 a1, unsigned __int8 a2)
{
  int v2; // edi
  __int64 v3; // rcx
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v2 = a2;
  PopAcquirePolicyLock();
  PopPdcIdleResiliency = v2;
  v4 = v2;
  PopSetPowerSettingValueAcDc(&GUID_PDC_IDLE_RESILIENCY_ENGAGED, 4u, &v4);
  PopCheckResiliencyScenarios();
  LOBYTE(v3) = v2;
  PopAccumulateNonActivatedCpuTime(v3, &qword_140CF7D28, &qword_140CF7D30);
  PpmQueryTime();
}

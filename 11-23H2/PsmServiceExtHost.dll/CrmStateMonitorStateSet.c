/*
 * XREFs of CrmStateMonitorStateSet
 * Callers:
 *     CrmStateMonitorAcDcBatteryCallback
 *     CrmStateMonitorAcDcDisplayCallback
 *     CrmStateMonitorCompositeTestCallback
 *     CrmStateMonitorCPUUsageCSCallback
 *     CrmStateMonitorCsAcDcCallback
 *     CrmStateMonitorDelayedAcCallback
 *     CrmStateMonitorDelayedAcTimerCallback
 *     CrmStateMonitorDelayedCsCallback
 *     CrmStateMonitorDelayedCsTimerCallback
 *     CrmStateMonitorDelayedInternetLossCallback
 *     CrmStateMonitorDelayedInternetLossTimerCallback
 *     CrmStateMonitorDisconnectedStandbyCallback
 *     CrmStateMonitorFanNoiseHysteresisCallback
 *     CrmStateMonitorFanNoiseHysteresisTimerCallback
 *     CrmStateMonitorGPUUsageCSCallback
 *     CrmStateMonitorNetworkUpdateState
 *     CrmStateMonitorPostResumeSetAndReset
 *     CrmStateMonitorPostShellReadySetAndReset
 *     CrmStateMonitorPowerConstrainedCallback
 *     CrmStateMonitorPowerSettingsCallback
 *     CrmStateMonitorSebCallback
 *     CrmStateMonitorSystemDiskUsageCSCallback
 *     CrmStateMonitorTimeSinceLogonReset
 *     CrmStateMonitorWNFCallback
 *     CrmStateMonitorWorkerThread
 *     CrmSuspendNotification
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CrmLogStateMonitorStateSet
 *     CrmStateMonitorLogDataGet
 *     memcpy_0
 */

int __fastcall CrmStateMonitorStateSet(_RTL_SRWLOCK *a1, const void *a2, size_t a3, int a4)
{
  unsigned int *i; // rdi
  _BYTE v10[112]; // [rsp+20h] [rbp-A8h] BYREF

  if ( !a4 )
  {
    RtlAcquireSRWLockExclusive(a1 + 1);
    LODWORD(a1[2].Ptr) = GetCurrentThreadId();
  }
  CrmStateMonitorLogDataGet((__int64)a1, (__int64)v10, a2);
  memcpy_0(a1[5].Ptr, a2, a3);
  for ( i = (unsigned int *)a1[3].Ptr; i != (unsigned int *)&a1[3]; i = *(unsigned int **)i )
  {
    (*((void (__fastcall **)(unsigned int *, _QWORD, const void *))i - 1))(i - 2, LODWORD(a1->Ptr), a2);
  }
  if ( !a4 )
  {
    LODWORD(a1[2].Ptr) = 0;
    RtlReleaseSRWLockExclusive(a1 + 1);
  }
  return CrmLogStateMonitorStateSet((int *)a1, (__int64)v10);
}

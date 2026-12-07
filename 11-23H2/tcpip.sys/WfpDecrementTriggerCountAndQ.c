/*
 * XREFs of WfpDecrementTriggerCountAndQ
 * Callers:
 *     WfpLookupFilePathTableAndUpdateCount
 *     WfpLookupSecurityDescriptorAndUpdateCount
 *     WfpLookupSidTableAndUpdateCount
 *     WfpRemoveVpnSecurityDescriptorTrigger
 *     WfpSetVpnTriggerSecurityDescriptor
 *     WfpVpnHandleFlowDelete
 *     WfpVpnNrptDpcHandler
 *     WfpVpnResetFlowCounts
 *     WfpVpnResetNrptTriggerInternal
 * Callees:
 *     WfpAcquireFastWriteLock
 *     WfpReleaseFastWriteLock
 *     WfpVpnStartDisconnectDebounceTimer
 */

__int64 __fastcall WfpDecrementTriggerCountAndQ(__int64 a1, __int64 a2, char a3)
{
  _LOCK_STATE_EX v6; // [rsp+40h] [rbp+18h] BYREF

  *(_WORD *)&v6.OldIrql = 0;
  v6.Flags = 0;
  if ( !a3 )
  {
    WfpAcquireFastWriteLock(&vpnTriggerLock, &v6);
  }
  *(_DWORD *)(a2 + 32) = --globalTriggerCount;
  FwppLogVpnEvent(a2);
  if ( !globalTriggerCount )
  {
    qword_1C02276E8 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    WfpVpnStartDisconnectDebounceTimer();
  }
  if ( !a3 )
  {
    WfpReleaseFastWriteLock(&vpnTriggerLock, &v6);
  }
  return 0LL;
}

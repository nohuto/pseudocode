/*
 * XREFs of WfpDecrementTriggerCountAndQ @ 0x1C016D0A0
 * Callers:
 *     WfpLookupSidTableAndUpdateCount @ 0x1C0057164 (WfpLookupSidTableAndUpdateCount.c)
 *     WfpLookupFilePathTableAndUpdateCount @ 0x1C00571F4 (WfpLookupFilePathTableAndUpdateCount.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C016D85C (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpRemoveVpnSecurityDescriptorTrigger @ 0x1C016DE64 (WfpRemoveVpnSecurityDescriptorTrigger.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C016E3B8 (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpVpnHandleFlowDelete @ 0x1C016F524 (WfpVpnHandleFlowDelete.c)
 *     WfpVpnNrptDpcHandler @ 0x1C016F920 (WfpVpnNrptDpcHandler.c)
 *     WfpVpnResetFlowCounts @ 0x1C016FE0C (WfpVpnResetFlowCounts.c)
 *     WfpVpnResetNrptTriggerInternal @ 0x1C016FF1C (WfpVpnResetNrptTriggerInternal.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0057280 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0069630 (WfpAcquireFastWriteLock.c)
 *     WfpVpnStartDisconnectDebounceTimer @ 0x1C0170068 (WfpVpnStartDisconnectDebounceTimer.c)
 */

__int64 __fastcall WfpDecrementTriggerCountAndQ(__int64 a1, __int64 a2, char a3)
{
  struct _LOCK_STATE_EX v6; // [rsp+40h] [rbp+18h] BYREF

  *(_WORD *)&v6.OldIrql = 0;
  v6.Flags = 0;
  if ( !a3 )
    WfpAcquireFastWriteLock(&vpnTriggerLock, &v6);
  *(_DWORD *)(a2 + 32) = --globalTriggerCount;
  FwppLogVpnEvent(a2);
  if ( !globalTriggerCount )
  {
    qword_1C02276E8 = MEMORY[0xFFFFF78000000008];
    WfpVpnStartDisconnectDebounceTimer();
  }
  if ( !a3 )
    WfpReleaseFastWriteLock(&vpnTriggerLock, &v6);
  return 0LL;
}

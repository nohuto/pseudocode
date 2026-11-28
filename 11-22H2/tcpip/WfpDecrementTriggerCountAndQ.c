/*
 * XREFs of WfpDecrementTriggerCountAndQ @ 0x1C016C430
 * Callers:
 *     WfpLookupSidTableAndUpdateCount @ 0x1C00569D4 (WfpLookupSidTableAndUpdateCount.c)
 *     WfpLookupFilePathTableAndUpdateCount @ 0x1C0056A64 (WfpLookupFilePathTableAndUpdateCount.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C016CBEC (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpRemoveVpnSecurityDescriptorTrigger @ 0x1C016D1F4 (WfpRemoveVpnSecurityDescriptorTrigger.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C016D748 (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpVpnHandleFlowDelete @ 0x1C016E8B4 (WfpVpnHandleFlowDelete.c)
 *     WfpVpnNrptDpcHandler @ 0x1C016ECB0 (WfpVpnNrptDpcHandler.c)
 *     WfpVpnResetFlowCounts @ 0x1C016F19C (WfpVpnResetFlowCounts.c)
 *     WfpVpnResetNrptTriggerInternal @ 0x1C016F2AC (WfpVpnResetNrptTriggerInternal.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0056AF0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0068DB0 (WfpAcquireFastWriteLock.c)
 *     WfpVpnStartDisconnectDebounceTimer @ 0x1C016F3F8 (WfpVpnStartDisconnectDebounceTimer.c)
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
    qword_1C02266A0 = MEMORY[0xFFFFF78000000008];
    WfpVpnStartDisconnectDebounceTimer();
  }
  if ( !a3 )
    WfpReleaseFastWriteLock(&vpnTriggerLock, &v6);
  return 0LL;
}

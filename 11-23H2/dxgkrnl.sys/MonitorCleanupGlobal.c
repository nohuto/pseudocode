/*
 * XREFs of MonitorCleanupGlobal
 * Callers:
 *     DriverEntry
 *     DxgkUnload
 * Callees:
 *     ?DeleteGlobalCache@EDIDCACHE@DxgMonitor@@SAXXZ
 *     ?DestroyStaticUSB4Class@MONITOR_MGR@@SAXXZ
 *     ?MonitorCleanupAdditionalTiming@@YAXXZ
 */

__int64 __fastcall MonitorCleanupGlobal(__int64 a1)
{
  KIRQL v1; // al
  struct _LIST_ENTRY *Flink; // rbx

  WdLogNewEntry5_WdTrace(a1);
  IoUnregisterPlugPlayNotification(MONITOR_MGR::_pInterfaceNotificationHandle);
  v1 = KeAcquireSpinLockRaiseToDpc(&MONITOR_MGR::_MonitorPendingEventTraceLock);
  Flink = MONITOR_MGR::_MonitorPendingEventTraceHead.Flink;
  KeReleaseSpinLock(&MONITOR_MGR::_MonitorPendingEventTraceLock, v1);
  if ( Flink != &MONITOR_MGR::_MonitorPendingEventTraceHead )
  {
    WdLogSingleEntry0(2LL);
  }
  MONITOR_MGR::DestroyStaticUSB4Class();
  MonitorCleanupAdditionalTiming();
  DxgMonitor::EDIDCACHE::DeleteGlobalCache();
  return 0LL;
}

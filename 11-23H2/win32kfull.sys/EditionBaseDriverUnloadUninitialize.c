/*
 * XREFs of EditionBaseDriverUnloadUninitialize
 * Callers:
 *     <none>
 * Callees:
 *     ?CleanupRitTimerScanWakeEvent@CRitTimerScanWakeSystem@@SAXXZ
 *     ?Delete@CRapidHpdInfo@@CAXW4InputTracing_DesktopRecalcRapidHpdResult@@@Z
 *     ?OnDriverUnload@CTopologyManager@@SAXXZ
 *     UnloadWin32kCall
 */

__int64 EditionBaseDriverUnloadUninitialize()
{
  struct CMonitorTopology *v0; // rcx

  CRitTimerScanWakeSystem::CleanupRitTimerScanWakeEvent();
  CRapidHpdInfo::Delete(3);
  v0 = DesktopRecalc::pmrLastConnected;
  if ( DesktopRecalc::pmrLastConnected
    && _InterlockedExchangeAdd((volatile signed __int32 *)DesktopRecalc::pmrLastConnected, 0xFFFFFFFF) == 1 )
  {
    Win32FreePool(v0);
  }
  CTopologyManager::OnDriverUnload();
  UnloadWin32kCall();
  if ( g_wil_details_featureChangeNotification )
  {
    RtlUnregisterFeatureConfigurationChangeNotification(g_wil_details_featureChangeNotification);
    g_wil_details_featureChangeNotification = 0LL;
  }
  g_wil_details_isFeatureStagingInitialized = 0;
  return 0LL;
}

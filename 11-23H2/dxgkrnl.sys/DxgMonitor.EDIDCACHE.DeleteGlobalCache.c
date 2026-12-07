/*
 * XREFs of ?DeleteGlobalCache@EDIDCACHE@DxgMonitor@@SAXXZ
 * Callers:
 *     MonitorCleanupGlobal
 * Callees:
 *     ??_GEDIDCACHE@DxgMonitor@@UEAAPEAXI@Z
 */

void DxgMonitor::EDIDCACHE::DeleteGlobalCache(void)
{
  if ( DxgMonitor::EDIDCACHE::s_pEdidCache )
  {
    DxgMonitor::EDIDCACHE::`scalar deleting destructor'((DxgMonitor::EDIDCACHE *)DxgMonitor::EDIDCACHE::s_pEdidCache, 1);
  }
  DxgMonitor::EDIDCACHE::s_pEdidCache = 0LL;
}

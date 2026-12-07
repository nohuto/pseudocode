/*
 * XREFs of ?InitializeGlobalCache@EDIDCACHE@DxgMonitor@@SAJXZ
 * Callers:
 *     MonitorInitializeGlobal
 * Callees:
 *     ??0EDIDCACHE@DxgMonitor@@QEAA@XZ
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 */

__int64 DxgMonitor::EDIDCACHE::InitializeGlobalCache(void)
{
  DxgMonitor::EDIDCACHE *v0; // rax

  v0 = (DxgMonitor::EDIDCACHE *)operator new[](0x2A8uLL, 0x4D677844u, POOL_FLAG_PAGED);
  if ( v0 )
  {
    DxgMonitor::EDIDCACHE::s_pEdidCache = DxgMonitor::EDIDCACHE::EDIDCACHE(v0);
    if ( DxgMonitor::EDIDCACHE::s_pEdidCache )
    {
      return 0LL;
    }
  }
  else
  {
    DxgMonitor::EDIDCACHE::s_pEdidCache = 0LL;
  }
  WdLogSingleEntry0(6LL);
  return 3221225495LL;
}

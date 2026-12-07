/*
 * XREFs of ?DestroyStaticUSB4Class@MONITOR_MGR@@SAXXZ
 * Callers:
 *     MonitorCleanupGlobal
 * Callees:
 *     ??1USB4_HOSTROUTER_MGR@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 */

void MONITOR_MGR::DestroyStaticUSB4Class(void)
{
  PVOID v0; // rbx

  v0 = MONITOR_MGR::_pUsb4Manager;
  if ( MONITOR_MGR::_pUsb4Manager )
  {
    USB4_HOSTROUTER_MGR::~USB4_HOSTROUTER_MGR((void **)MONITOR_MGR::_pUsb4Manager);
    operator delete(v0);
    MONITOR_MGR::_pUsb4Manager = 0LL;
  }
}

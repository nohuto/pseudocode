/*
 * XREFs of ??_GCStreamConnectionImpl@CMonitorManager@@QEAAPEAXI@Z
 * Callers:
 *     ?_Destroy@?$_Ref_count@VCStreamConnectionImpl@CMonitorManager@@@std@@EEAAXXZ
 * Callees:
 *     ??1CStreamConnectionImpl@CMonitorManager@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CMonitorManager **__fastcall CMonitorManager::CStreamConnectionImpl::`scalar deleting destructor'(
        CMonitorManager **this)
{
  CMonitorManager::CStreamConnectionImpl::~CStreamConnectionImpl(this);
  operator delete(this);
  return this;
}

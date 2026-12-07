/*
 * XREFs of ?Attach@?$CComPtrBase@VCMonitorNotification@CMonitor@@@ATL@@QEAAXPEAVCMonitorNotification@CMonitor@@@Z
 * Callers:
 *     ?Initialize@CMonitor@@QEAAJPEAUIMMDevice@@0AEA_N@Z
 * Callees:
 *     ?Release@CMonitorNotification@CMonitor@@UEAAKXZ
 */

__int64 __fastcall ATL::CComPtrBase<CMonitor::CMonitorNotification>::Attach(
        CMonitor::CMonitorNotification **a1,
        CMonitor::CMonitorNotification *a2)
{
  CMonitor::CMonitorNotification *v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
  {
    result = CMonitor::CMonitorNotification::Release(v4);
  }
  *a1 = a2;
  return result;
}

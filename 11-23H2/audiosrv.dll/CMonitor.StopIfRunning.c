/*
 * XREFs of ?StopIfRunning@CMonitor@@QEAAXXZ
 * Callers:
 *     ?Initialize@CMonitorManager@@QEAAJK_KPEBK@Z
 *     ?Shutdown@CMonitorManager@@QEAAXXZ
 * Callees:
 *     ?Lock@CCritSecLock@ATL@@QEAAXXZ
 *     ?Stop@CMonitor@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CMonitor::StopIfRunning(CMonitor *this)
{
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+20h] [rbp-18h] BYREF
  char v3; // [rsp+28h] [rbp-10h]

  lpCriticalSection = (LPCRITICAL_SECTION)((char *)this + 16);
  v3 = 0;
  ATL::CCritSecLock::Lock(&lpCriticalSection);
  if ( *((_DWORD *)this + 14) == 3 )
  {
    CMonitor::Stop(this);
  }
  if ( v3 )
  {
    LeaveCriticalSection(lpCriticalSection);
  }
}

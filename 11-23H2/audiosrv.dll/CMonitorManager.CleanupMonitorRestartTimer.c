/*
 * XREFs of ?CleanupMonitorRestartTimer@CMonitorManager@@AEAAXXZ
 * Callers:
 *     ?Initialize@CMonitorManager@@QEAAJK_KPEBK@Z
 *     ?Shutdown@CMonitorManager@@QEAAXXZ
 * Callees:
 *     ?Lock@CCritSecLock@ATL@@QEAAXXZ
 *     WPP_SF_q
 */

void __fastcall CMonitorManager::CleanupMonitorRestartTimer(CMonitorManager *this)
{
  _TP_TIMER *v2; // rbx
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+20h] [rbp-18h] BYREF
  char v4; // [rsp+28h] [rbp-10h]

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x39u, (__int64)&WPP_b5388cf61bd131ee0088e27738ffac5a_Traceguids, this);
  }
  v4 = 0;
  lpCriticalSection = (LPCRITICAL_SECTION)((char *)this + 256);
  ATL::CCritSecLock::Lock(&lpCriticalSection);
  v2 = (_TP_TIMER *)*((_QWORD *)this + 37);
  *((_QWORD *)this + 37) = 0LL;
  if ( v4 )
  {
    LeaveCriticalSection(lpCriticalSection);
  }
  if ( v2 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x3Au, (__int64)&WPP_b5388cf61bd131ee0088e27738ffac5a_Traceguids, this);
    }
    SetThreadpoolTimer(v2, 0LL, 0, 0);
    WaitForThreadpoolTimerCallbacks(v2, 1);
    CloseThreadpoolTimer(v2);
  }
}

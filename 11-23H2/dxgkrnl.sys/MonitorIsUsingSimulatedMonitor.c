/*
 * XREFs of MonitorIsUsingSimulatedMonitor
 * Callers:
 *     ?CommitVidPn@VIDPN_MGR@@QEAAJPEBVDMMVIDPN@@QEAXIW4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@EEAEBU_DMM_COMMITVIDPNREQUEST_DIAGINFO@@PEAE@Z
 *     ?IsEmergencyMonitorConnected@@YAJPEAXIPEAE@Z
 * Callees:
 *     ?_IsUsingSimulatedMonitor@MONITOR_MGR@@QEAAEXZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 */

__int64 __fastcall MonitorIsUsingSimulatedMonitor(DXGADAPTER *this, char *a2)
{
  __int64 v4; // rax
  MONITOR_MGR *v5; // rcx

  *(_QWORD *)(WdLogNewEntry5_WdTrace(this) + 24) = this;
  if ( this && a2 )
  {
    *a2 = 0;
    if ( !DXGADAPTER::IsCoreResourceSharedOwner(this) )
    {
      WdLogSingleEntry0(1LL);
    }
    v4 = *((_QWORD *)this + 365);
    if ( v4 )
    {
      v5 = *(MONITOR_MGR **)(v4 + 112);
      if ( v5 )
      {
        *a2 = MONITOR_MGR::_IsUsingSimulatedMonitor(v5);
        return 0LL;
      }
    }
    WdLogSingleEntry1(2LL, (__int64)this);
  }
  return 3221225485LL;
}

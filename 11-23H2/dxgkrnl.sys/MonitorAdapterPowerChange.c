/*
 * XREFs of MonitorAdapterPowerChange
 * Callers:
 *     DpiPowerArbiterThread
 * Callees:
 *     ?_DestroyAllSameTypeSimulatedMonitor@MONITOR_MGR@@QEAAJW4_DMM_VIDPN_MONITOR_TYPE@@EPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 */

__int64 __fastcall MonitorAdapterPowerChange(PERESOURCE *this, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v6; // rcx

  *(_QWORD *)(WdLogNewEntry5_WdTrace(this) + 24) = this;
  if ( !this )
  {
    return 3221225485LL;
  }
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner(this) )
  {
    WdLogSingleEntry0(1LL);
  }
  result = (__int64)this[365];
  if ( result )
  {
    v6 = *(_QWORD *)(result + 112);
    if ( v6 )
    {
      return MONITOR_MGR::_DestroyAllSameTypeSimulatedMonitor(v6, 3, 1, a3);
    }
    WdLogSingleEntry1(2LL, (__int64)this);
    return 3221225485LL;
  }
  return result;
}

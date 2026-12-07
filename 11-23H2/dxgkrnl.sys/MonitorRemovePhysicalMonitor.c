/*
 * XREFs of MonitorRemovePhysicalMonitor
 * Callers:
 *     DpiPdoHandleChildConnectionChange
 *     DpiPdoRemovePdo
 *     DxgkPowerOnOffMonitor
 * Callees:
 *     ?_HandleRemovePhysicalMonitor@MONITOR_MGR@@QEAAJIEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_LogMonitorPresentEvent@MONITOR_MGR@@QEAAXW4_DMM_MONITOR_PRESENCE_EVENT_TYPE@@IJPEAU_DXGK_DIAG_MONITOR_MGR_EXTRA_INFO@@@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     _anonymous_namespace_::DetermineIfNeedToChangeActivity
 */

__int64 __fastcall MonitorRemovePhysicalMonitor(
        char *a1,
        unsigned int a2,
        char a3,
        bool *a4,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a5)
{
  __int64 v6; // rsi
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v13; // rbp
  unsigned int v14; // ebx

  v6 = a2;
  v9 = WdLogNewEntry5_WdTrace(a1);
  *(_QWORD *)(v9 + 24) = v6;
  *(_QWORD *)(v9 + 32) = a1;
  if ( !a1 || (_DWORD)v6 == -1 )
  {
    return 3221225485LL;
  }
  if ( a5 )
  {
    *((_DWORD *)a5 + 9) = v6;
    v10 = *(_QWORD *)(a1 + 404);
    *((_DWORD *)a5 + 10) = 0;
    *(_QWORD *)((char *)a5 + 52) = v10;
  }
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)a1) )
  {
    WdLogSingleEntry0(1LL);
  }
  v11 = *((_QWORD *)a1 + 365);
  if ( !v11 || (v13 = *(_QWORD *)(v11 + 112)) == 0 )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    return 3221225485LL;
  }
  v14 = MONITOR_MGR::_HandleRemovePhysicalMonitor(*(MONITOR_MGR **)(v11 + 112), v6, a3, a5);
  MONITOR_MGR::_LogMonitorPresentEvent(v13, 2, v6, v14, 0LL);
  anonymous_namespace_::DetermineIfNeedToChangeActivity((DXGADAPTER *)a1, v6, a4);
  return v14;
}

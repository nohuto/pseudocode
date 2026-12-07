/*
 * XREFs of MonitorCreateSimulatedMonitor
 * Callers:
 *     ?CompleteTopologyTransitionCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 *     ?DisplayConfigHelperCreateSimulateMonitor@@YAJAEBU_LUID@@IW4_DMM_VIDPN_MONITOR_TYPE@@EPEAEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DxgkHandleForceProjectionMonitor
 *     MonitorDRTTest
 * Callees:
 *     ?_HandleCreateSimulatedMonitor@MONITOR_MGR@@QEAAJIW4_DMM_VIDPN_MONITOR_TYPE@@PEAVDXGMONITOR@@PEAPEAV3@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_LogMonitorPresentEvent@MONITOR_MGR@@QEAAXW4_DMM_MONITOR_PRESENCE_EVENT_TYPE@@IJPEAU_DXGK_DIAG_MONITOR_MGR_EXTRA_INFO@@@Z
 *     ?DmmIsTargetForceable@@YAJQEAXIPEAEW4_DMM_VIDPN_MONITOR_TYPE@@@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 */

__int64 __fastcall MonitorCreateSimulatedMonitor(
        PERESOURCE *this,
        unsigned int a2,
        int a3,
        __int64 a4,
        int a5,
        char a6,
        int a7,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a8)
{
  __int64 v8; // rbp
  __int64 v10; // rdi
  _QWORD *v11; // rax
  PERESOURCE v12; // rax
  MONITOR_MGR *Blink; // r14
  int IsTargetForceable; // eax
  unsigned int SimulatedMonitor; // ebx
  bool v17; // [rsp+58h] [rbp+10h] BYREF
  __int64 v18; // [rsp+68h] [rbp+20h] BYREF

  v18 = a4;
  v8 = a3;
  v10 = a2;
  v11 = (_QWORD *)WdLogNewEntry5_WdTrace(this);
  v11[3] = v8;
  v11[4] = v10;
  v11[5] = this;
  if ( !this || (_DWORD)v10 == -1 || (_DWORD)v8 == 1 )
  {
    return 3221225485LL;
  }
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner(this) )
  {
    WdLogSingleEntry0(1LL);
  }
  v12 = this[365];
  if ( !v12 || (Blink = (MONITOR_MGR *)v12[1].SystemResourcesList.Blink) == 0LL )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    return 3221225485LL;
  }
  if ( a6 )
  {
    goto LABEL_16;
  }
  v17 = 0;
  IsTargetForceable = DmmIsTargetForceable((DXGADAPTER *)this, v10, &v17, v8);
  SimulatedMonitor = IsTargetForceable;
  if ( IsTargetForceable < 0 )
  {
    WdLogSingleEntry2(2LL, v10, IsTargetForceable);
    return SimulatedMonitor;
  }
  if ( v17 )
  {
LABEL_16:
    v18 = 0LL;
    SimulatedMonitor = MONITOR_MGR::_HandleCreateSimulatedMonitor(Blink, v10, v8, 0LL, (struct DXGMONITOR *)&v18, a8);
    MONITOR_MGR::_LogMonitorPresentEvent((__int64)Blink, 1073741825, v10, SimulatedMonitor, 0LL);
    return SimulatedMonitor;
  }
  WdLogSingleEntry1(3LL, v10);
  return 3221225659LL;
}

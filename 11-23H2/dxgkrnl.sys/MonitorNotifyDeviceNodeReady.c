/*
 * XREFs of MonitorNotifyDeviceNodeReady
 * Callers:
 *     DpiPdoDispatchPnp
 *     DpiPdoHandleChildConnectionChange
 * Callees:
 *     ??0?$RESOURCE_LOCK@VDXGMONITOR@@@@QEAA@PEAVDXGMONITOR@@_N@Z
 *     ??1MonitorEventDeferral@@UEAA@XZ
 *     ?_CopyMonitorInformation@DXGMONITOR@@QEAAJPEBV1@@Z
 *     ?_GetMonitorDiagInfo@DXGMONITOR@@QEBAJPEAU_DXGK_DIAG_MONITOR_MGR_EXTRA_INFO@@@Z
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEPEAPEAVDXGMONITOR@@@Z
 *     ?_LogMonitorPresentEvent@MONITOR_MGR@@QEAAXW4_DMM_MONITOR_PRESENCE_EVENT_TYPE@@IJPEAU_DXGK_DIAG_MONITOR_MGR_EXTRA_INFO@@@Z
 *     ?_OnMonitorDeviceNodeReady@DXGMONITOR@@QEAAJAEAVIMonitorDeferredEventSource@DxgMonitor@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?FlushEventsWithContext@MonitorEventDeferral@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     __security_check_cookie
 *     memset
 */

__int64 __fastcall MonitorNotifyDeviceNodeReady(PERESOURCE *this, unsigned int a2, __int64 a3)
{
  __int64 v3; // r15
  __int64 v6; // rcx
  __int64 v7; // rax
  MONITOR_MGR *Blink; // rsi
  int MonitorInstance; // ebx
  DXGMONITOR *v10; // rbx
  DXGMONITOR *v11; // rdi
  int v12; // r14d
  int v13; // ebx
  DXGMONITOR *v15; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v17; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v19; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD v20[2]; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v21[10]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v22[14]; // [rsp+D0h] [rbp-30h] BYREF
  int v23; // [rsp+140h] [rbp+40h]

  v3 = a2;
  memset(v21, 0, 0x48uLL);
  EtwActivityIdControl(3u, (LPGUID)&v21[1]);
  v21[8] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  LODWORD(v21[3]) = 8;
  LOBYTE(v21[6]) = -1;
  v7 = WdLogNewEntry5_WdTrace(v6);
  *(_QWORD *)(v7 + 24) = v3;
  *(_QWORD *)(v7 + 32) = this;
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner(this) )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( !this[365] )
  {
    WdLogSingleEntry0(1LL);
  }
  Blink = (MONITOR_MGR *)this[365][1].SystemResourcesList.Blink;
  if ( !Blink )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    return 3221225485LL;
  }
  v15 = 0LL;
  MonitorInstance = MONITOR_MGR::_GetMonitorInstance(Blink, v3, 0, &v15);
  if ( MonitorInstance < 0 )
  {
    if ( v15 )
    {
      WdLogSingleEntry0(1LL);
    }
    if ( MonitorInstance != -1073741275 )
    {
      WdLogSingleEntry0(1LL);
    }
    goto LABEL_31;
  }
  v10 = v15;
  if ( !v15 )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( *((_DWORD *)v10 + 78) == 1 )
  {
    v11 = v10;
    v10 = 0LL;
  }
  else
  {
    v11 = (DXGMONITOR *)*((_QWORD *)v10 + 40);
  }
  if ( !v11 || *(_QWORD *)(*((_QWORD *)v11 + 25) + 8LL) != a3 )
  {
LABEL_31:
    WdLogSingleEntry1(7LL, v3);
    return 3221226021LL;
  }
  v22[0] = &MonitorEventDeferral::`vftable';
  memset(&v22[2], 0, 0x60uLL);
  v23 = 0;
  v22[1] = (char *)Blink + 8;
  RESOURCE_LOCK<DXGMONITOR>::RESOURCE_LOCK<DXGMONITOR>(&v16, (__int64)v11, 1);
  v12 = DXGMONITOR::_OnMonitorDeviceNodeReady(
          v11,
          (struct DxgMonitor::IMonitorDeferredEventSource *)v22,
          (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)v21);
  if ( v16 )
  {
    ExReleaseResourceLite((PERESOURCE)(v16 + 24));
    KeLeaveCriticalRegion();
  }
  MonitorEventDeferral::FlushEventsWithContext(
    (MonitorEventDeferral *)v22,
    (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)v21);
  if ( v12 >= 0 && v10 )
  {
    RESOURCE_LOCK<DXGMONITOR>::RESOURCE_LOCK<DXGMONITOR>(&v18, (__int64)v10, 1);
    RESOURCE_LOCK<DXGMONITOR>::RESOURCE_LOCK<DXGMONITOR>(&v17, (__int64)v11, 0);
    DXGMONITOR::_CopyMonitorInformation(v10, v11);
    if ( v17 )
    {
      ExReleaseResourceLite((PERESOURCE)(v17 + 24));
      KeLeaveCriticalRegion();
    }
    if ( v18 )
    {
      ExReleaseResourceLite((PERESOURCE)(v18 + 24));
      KeLeaveCriticalRegion();
    }
  }
  v15 = 0LL;
  memset(v20, 0, sizeof(v20));
  v13 = MONITOR_MGR::_GetMonitorInstance(Blink, v3, 1, &v15);
  if ( v13 >= 0 )
  {
    RESOURCE_LOCK<DXGMONITOR>::RESOURCE_LOCK<DXGMONITOR>(&v19, (__int64)v15, 0);
    DXGMONITOR::_GetMonitorDiagInfo(v15, (struct _DXGK_DIAG_MONITOR_MGR_EXTRA_INFO *)v20);
    if ( v19 )
    {
      ExReleaseResourceLite((PERESOURCE)(v19 + 24));
      KeLeaveCriticalRegion();
    }
  }
  MONITOR_MGR::_LogMonitorPresentEvent((__int64)Blink, 7, v3, v13, v20);
  MonitorEventDeferral::~MonitorEventDeferral((MonitorEventDeferral *)v22);
  return (unsigned int)v13;
}

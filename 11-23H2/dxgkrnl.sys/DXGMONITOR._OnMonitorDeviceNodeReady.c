/*
 * XREFs of ?_OnMonitorDeviceNodeReady@DXGMONITOR@@QEAAJAEAVIMonitorDeferredEventSource@DxgMonitor@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     MonitorNotifyDeviceNodeReady
 * Callees:
 *     ?_HandleCreateMonitorStep2@MONITOR_MGR@@QEAAJIPEAVDXGMONITOR@@0PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_RetrieveMonitorConfigurationFromDriverInf@DXGMONITOR@@AEAAJXZ
 *     ?OnDescriptorUpdated@DXGMONITOR@@QEAAJAEAVIMonitorDeferredEventSource@DxgMonitor@@_N@Z
 *     ?OnDeviceNodeReady@MonitorDescriptorState@DxgMonitor@@QEAAXAEA_N@Z
 *     ?RetrieveMonitorFrequencyRangeFromRegistry@MonitorModes@DxgMonitor@@QEAAJXZ
 *     ?SetPnpDeviceProperty@MonitorPnpState@DxgMonitor@@QEAAJPEBU_DEVPROPKEY@@KKPEAX@Z
 *     ?UpdatePnPDeviceProperties@MonitorPnpState@DxgMonitor@@AEAAJXZ
 */

__int64 __fastcall DXGMONITOR::_OnMonitorDeviceNodeReady(
        DXGMONITOR *this,
        struct DxgMonitor::IMonitorDeferredEventSource *a2,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a3)
{
  __int64 v6; // rcx
  _BYTE *v7; // rdi
  PDEVICE_OBJECT *v8; // rsi
  _ERESOURCE *v9; // rcx
  __int64 v10; // rdx
  bool v12; // [rsp+50h] [rbp+8h] BYREF

  *(_QWORD *)(WdLogNewEntry5_WdTrace(this) + 24) = this;
  if ( !*(_BYTE *)(*((_QWORD *)this + 25) + 16LL) )
  {
    if ( (*((_BYTE *)this + 176) & 1) == 0 )
    {
      WdLogSingleEntry0(1LL);
    }
    if ( !*(_QWORD *)(*((_QWORD *)this + 25) + 8LL) )
    {
      WdLogSingleEntry0(1LL);
    }
    if ( *((_DWORD *)this + 78) != 1 )
    {
      WdLogSingleEntry0(1LL);
    }
    v6 = *((_QWORD *)this + 25);
    *(_BYTE *)(v6 + 16) = 1;
    DxgMonitor::MonitorPnpState::UpdatePnPDeviceProperties((PDEVICE_OBJECT *)v6);
    v7 = (_BYTE *)*((_QWORD *)this + 33);
    v8 = (PDEVICE_OBJECT *)*((_QWORD *)this + 25);
    if ( v7[8] )
    {
      if ( DxgMonitor::MonitorPnpState::SetPnpDeviceProperty(
             v8,
             &DEVPKEY_Monitor_Dpcd_DP_IN_Adapter_Number,
             7u,
             4u,
             v7 + 12) < 0 )
      {
        WdLogSingleEntry0(1LL);
      }
      if ( DxgMonitor::MonitorPnpState::SetPnpDeviceProperty(v8, &DEVPKEY_Monitor_Dpcd_USB4_Driver_ID, 7u, 4u, v7 + 16) < 0 )
      {
        WdLogSingleEntry0(1LL);
      }
      if ( DxgMonitor::MonitorPnpState::SetPnpDeviceProperty(
             v8,
             &DEVPKEY_Monitor_Dpcd_USB4_ROUTER_TOPOLOGY_ID,
             0x1003u,
             5u,
             v7 + 20) < 0 )
      {
        WdLogSingleEntry0(1LL);
      }
    }
    v9 = (_ERESOURCE *)*((_QWORD *)this + 27);
    v12 = 0;
    DxgMonitor::MonitorDescriptorState::OnDeviceNodeReady(v9, &v12);
    if ( v12 )
    {
      DXGMONITOR::OnDescriptorUpdated(this, a2);
    }
    DxgMonitor::MonitorModes::RetrieveMonitorFrequencyRangeFromRegistry(*((_ERESOURCE **)this + 29), v10);
    DXGMONITOR::_RetrieveMonitorConfigurationFromDriverInf(this);
    if ( *((_BYTE *)this + 368) )
    {
      if ( !*((_QWORD *)this + 21) )
      {
        WdLogSingleEntry0(1LL);
      }
      if ( (int)MONITOR_MGR::_HandleCreateMonitorStep2(
                  *((MONITOR_MGR **)this + 21),
                  *((_DWORD *)this + 45),
                  *((struct DXGMONITOR **)this + 47),
                  this,
                  a3) < 0 )
      {
        WdLogSingleEntry0(1LL);
      }
      if ( *((_BYTE *)this + 368) )
      {
        WdLogSingleEntry0(1LL);
      }
    }
  }
  return 0LL;
}

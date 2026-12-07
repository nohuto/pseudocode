/*
 * XREFs of ?UpdatePnPDeviceProperties@MonitorPnpState@DxgMonitor@@AEAAJXZ
 * Callers:
 *     ?_OnMonitorDeviceNodeReady@DXGMONITOR@@QEAAJAEAVIMonitorDeferredEventSource@DxgMonitor@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ?SetPnpDeviceProperty@MonitorPnpState@DxgMonitor@@QEAAJPEBU_DEVPROPKEY@@KKPEAX@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall DxgMonitor::MonitorPnpState::UpdatePnPDeviceProperties(PDEVICE_OBJECT *this)
{
  NTSTATUS v2; // eax
  __int64 v3; // rbx
  NTSTATUS v4; // eax
  int v6; // [rsp+40h] [rbp+8h] BYREF
  char v7; // [rsp+48h] [rbp+10h] BYREF

  (*(void (__fastcall **)(PDEVICE_OBJECT, char *))(*(_QWORD *)&(*this)->Type + 8LL))(*this, &v7);
  v6 = (*(__int64 (__fastcall **)(PDEVICE_OBJECT))(*(_QWORD *)&(*this)->Type + 16LL))(*this);
  v2 = DxgMonitor::MonitorPnpState::SetPnpDeviceProperty(this, &DEVPKEY_Monitor_AdapterLuid, 8u, 8u, &v7);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v4 = DxgMonitor::MonitorPnpState::SetPnpDeviceProperty(this, &DEVPKEY_Monitor_TargetId, 7u, 4u, &v6);
    v3 = v4;
    if ( v4 >= 0 )
    {
      return 0LL;
    }
  }
  WdLogSingleEntry1(2LL, v3);
  return (unsigned int)v3;
}

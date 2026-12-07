/*
 * XREFs of ?OnUsageUpdated@DXGMONITOR@@QEAAXAEAVIMonitorDeferredEventSource@DxgMonitor@@_N@Z
 * Callers:
 *     ?_OnMonitorFunctionDriverArrival@DXGMONITOR@@QEAAJPEAU_UNICODE_STRING@@AEAVIMonitorDeferredEventSource@DxgMonitor@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     MonitorSetAppOverride
 *     MonitorSetUsageClass
 * Callees:
 *     ?_CreateTtmDevice@DXGMONITOR@@QEAAJXZ
 *     ?_DestroyTtmDevice@DXGMONITOR@@QEAAXXZ
 *     ?_UpdateLinkInfo@DXGMONITOR@@QEAAJ_N@Z
 *     _guard_dispatch_icall_nop
 */

void __fastcall DXGMONITOR::OnUsageUpdated(
        DXGMONITOR *this,
        struct DxgMonitor::IMonitorDeferredEventSource *a2,
        char a3)
{
  bool v6; // zf
  int v7; // ecx

  v6 = *((_QWORD *)this + 56) == 0LL;
  v7 = *(_DWORD *)(*((_QWORD *)this + 30) + 16LL);
  if ( !v6 != (v7 == 0) )
  {
    if ( v7 )
    {
      DXGMONITOR::_DestroyTtmDevice((char **)this);
      if ( a3 )
      {
        (**(void (__fastcall ***)(struct DxgMonitor::IMonitorDeferredEventSource *, _QWORD, __int64))a2)(
          a2,
          *((unsigned int *)this + 45),
          10LL);
      }
      DXGMONITOR::_UpdateLinkInfo(this, *(_DWORD *)(*((_QWORD *)this + 30) + 16LL) != 0);
    }
    else
    {
      DXGMONITOR::_CreateTtmDevice(this);
      if ( a3 )
      {
        (**(void (__fastcall ***)(struct DxgMonitor::IMonitorDeferredEventSource *, _QWORD, __int64))a2)(
          a2,
          *((unsigned int *)this + 45),
          10LL);
      }
    }
  }
}

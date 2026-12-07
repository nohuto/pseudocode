/*
 * XREFs of ?OnDescriptorUpdated@DXGMONITOR@@QEAAJAEAVIMonitorDeferredEventSource@DxgMonitor@@_N@Z
 * Callers:
 *     ?_InitializeMonitorWithDriver@DXGMONITOR@@QEAAJPEAV1@AEAVIMonitorDeferredEventSource@DxgMonitor@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_OnMonitorDeviceNodeReady@DXGMONITOR@@QEAAJAEAVIMonitorDeferredEventSource@DxgMonitor@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_OnMonitorFunctionDriverArrival@DXGMONITOR@@QEAAJPEAU_UNICODE_STRING@@AEAVIMonitorDeferredEventSource@DxgMonitor@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?RebuildMonitorModeListCacheHelper@@YAJPEAVDXGADAPTER@@IPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ?_CheckPortraitFirstMonitorFromEDID@DXGMONITOR@@AEAAJXZ
 *     ?_EvaluateUsageState@MonitorUsageState@DxgMonitor@@AEAA_NPEBUIMonitorDescriptor@2@@Z
 *     ?CreateDefaultMonitorProfile@MonitorModes@DxgMonitor@@QEAAJXZ
 *     ?OnDescriptorUpdated@MonitorColorState@DxgMonitor@@QEAAXPEBUIMonitorDescriptor@2@@Z
 *     ?OnDescriptorUpdated@MonitorModes@DxgMonitor@@QEAAJPEBUIMonitorDescriptor@2@@Z
 *     ?RetrieveIntegratedPanelNativeOverride@MonitorModes@DxgMonitor@@QEAAJXZ
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall DXGMONITOR::OnDescriptorUpdated(
        DXGMONITOR *this,
        struct DxgMonitor::IMonitorDeferredEventSource *a2)
{
  const struct DxgMonitor::IMonitorDescriptor *v4; // rsi
  int v5; // eax
  unsigned int v6; // edi
  __int64 v7; // rcx

  WdLogSingleEntry1(7LL, (__int64)this);
  v4 = *(const struct DxgMonitor::IMonitorDescriptor **)(*((_QWORD *)this + 27) + 160LL);
  v5 = DxgMonitor::MonitorModes::OnDescriptorUpdated(*((_ERESOURCE **)this + 29), v4);
  v6 = v5;
  if ( v5 < 0 )
  {
    WdLogSingleEntry1(2LL, v5);
  }
  else
  {
    if ( v4 )
    {
      DxgMonitor::MonitorColorState::OnDescriptorUpdated(*((DxgMonitor::MonitorColorState **)this + 28), v4);
      DxgMonitor::MonitorUsageState::_EvaluateUsageState(*((DxgMonitor::MonitorUsageState **)this + 30), v4);
      v6 = 0;
    }
    DXGMONITOR::_CheckPortraitFirstMonitorFromEDID(this);
    if ( (int)DxgMonitor::MonitorModes::RetrieveIntegratedPanelNativeOverride(*((_ERESOURCE **)this + 29)) < 0 )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 24) + 40LL))(*((_QWORD *)this + 24));
    }
    v7 = *((_QWORD *)this + 29);
    if ( !*(_DWORD *)(v7 + 168) && !*(_DWORD *)(v7 + 120) )
    {
      DxgMonitor::MonitorModes::CreateDefaultMonitorProfile((_ERESOURCE *)v7);
    }
    (**(void (__fastcall ***)(struct DxgMonitor::IMonitorDeferredEventSource *, _QWORD, __int64))a2)(
      a2,
      *((unsigned int *)this + 45),
      3LL);
  }
  return v6;
}

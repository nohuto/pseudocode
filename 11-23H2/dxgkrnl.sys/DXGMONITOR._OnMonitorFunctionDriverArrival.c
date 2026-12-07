/*
 * XREFs of ?_OnMonitorFunctionDriverArrival@DXGMONITOR@@QEAAJPEAU_UNICODE_STRING@@AEAVIMonitorDeferredEventSource@DxgMonitor@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?_HandleMonitorPnPNotification@MONITOR_MGR@@SAJPEAX0@Z
 * Callees:
 *     ??$TryReadData@K@MonitorDataStore@DxgMonitor@@AEBA_NW4MonitorDataStoreBehavior@1@PEBGAEAK@Z
 *     ??$WriteData@K@MonitorDataStore@DxgMonitor@@AEAAXPEAXPEBGK@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?ZwClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_EvaluateUsageState@MonitorUsageState@DxgMonitor@@AEAA_NPEBUIMonitorDescriptor@2@@Z
 *     ?_RetrieveMonitorConfigurationFromDriverInf@DXGMONITOR@@AEAAJXZ
 *     ?IsOemPanelDriverPresent@MonitorPnpState@DxgMonitor@@QEBA_NXZ
 *     ?OnDescriptorUpdated@DXGMONITOR@@QEAAJAEAVIMonitorDeferredEventSource@DxgMonitor@@_N@Z
 *     ?OnDeviceNodeReady@MonitorDescriptorState@DxgMonitor@@QEAAXAEA_N@Z
 *     ?OnFunctionDriverArrival@MonitorColorState@DxgMonitor@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?OnUsageUpdated@DXGMONITOR@@QEAAXAEAVIMonitorDeferredEventSource@DxgMonitor@@_N@Z
 *     ?RegisterPnPTargetDeviceNotification@MonitorPnpState@DxgMonitor@@QEAAJPEBU_UNICODE_STRING@@P6AJPEAX1@Z@Z
 *     ?RetrieveMonitorFrequencyRangeFromRegistry@MonitorModes@DxgMonitor@@QEAAJXZ
 *     ?TriggerMonitorTelemetry@DXGMONITOR@@UEBAXW4TELEMETRY_MONITOR_INVENTORY_TRIGGER@DxgMonitor@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     _guard_dispatch_icall_nop
 *     DxgkIncreaseMonitorUniqueness
 *     DxgkStatusChangeNotify
 *     Feature_36371531__private_IsEnabledDeviceUsage
 */

__int64 __fastcall DXGMONITOR::_OnMonitorFunctionDriverArrival(
        DXGMONITOR *this,
        PCUNICODE_STRING SourceString,
        struct DxgMonitor::IMonitorDeferredEventSource *a3,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a4)
{
  _ERESOURCE *v8; // rcx
  __int64 v9; // rdx
  _DEVICE_OBJECT *v10; // r8
  unsigned int v11; // edx
  int v12; // edi
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  char v18; // al
  __int64 v19; // rdx
  __int64 v20; // r8
  __int128 v22; // [rsp+30h] [rbp-10h] BYREF
  void *v23; // [rsp+60h] [rbp+20h] BYREF

  *(_QWORD *)(WdLogNewEntry5_WdTrace(this) + 24) = this;
  if ( (*((_BYTE *)this + 176) & 1) == 0 )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( !*((_QWORD *)this + 25) )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( *((_DWORD *)this + 78) != 1 )
  {
    WdLogSingleEntry0(1LL);
  }
  v8 = (_ERESOURCE *)*((_QWORD *)this + 27);
  LOBYTE(v23) = 0;
  DxgMonitor::MonitorDescriptorState::OnDeviceNodeReady(v8, (bool *)&v23);
  if ( (_BYTE)v23 )
  {
    DXGMONITOR::OnDescriptorUpdated(this, a3);
  }
  DxgMonitor::MonitorModes::RetrieveMonitorFrequencyRangeFromRegistry(*((_ERESOURCE **)this + 29), v9);
  DXGMONITOR::_RetrieveMonitorConfigurationFromDriverInf(this);
  DxgMonitor::MonitorPnpState::RegisterPnPTargetDeviceNotification(
    *((DxgMonitor::MonitorPnpState **)this + 25),
    SourceString,
    v10);
  if ( (unsigned int)Feature_36371531__private_IsEnabledDeviceUsage() )
  {
    *((_BYTE *)this + 177) = (32
                            * DxgMonitor::MonitorPnpState::IsOemPanelDriverPresent(*((DxgMonitor::MonitorPnpState **)this
                                                                                   + 25))) | *((_BYTE *)this + 177) & 0xDF;
  }
  else
  {
    *((_BYTE *)this + 177) &= ~0x20u;
  }
  LOBYTE(v11) = ~*((_BYTE *)this + 176);
  DXGMONITOR::TriggerMonitorTelemetry((__int64)this, (v11 >> 6) & 1, (__int64)a4);
  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 21) + 80LL))(*((_QWORD *)this + 21)) )
  {
    v12 = *((_DWORD *)this + 116);
    v13 = *((_QWORD *)this + 26);
    LODWORD(v23) = v12;
    if ( DxgMonitor::MonitorDataStore::TryReadData<unsigned long>(v13, 1LL, L"PreferredScaleFactor", &v23) )
    {
      v12 = (int)v23;
    }
    if ( v12 && *((_DWORD *)this + 116) != v12 )
    {
      v14 = *((_QWORD *)this + 26);
      *((_DWORD *)this + 116) = v12;
      v15 = *(__int64 **)(v14 + 16);
      v16 = *v15;
      v23 = 0LL;
      if ( (*(int (__fastcall **)(__int64 *, _QWORD, void **))(v16 + 8))(v15, 0LL, &v23) >= 0 )
      {
        DxgMonitor::MonitorDataStore::WriteData<unsigned long>(v17, v23, L"PreferredScaleFactor", v12);
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&v23);
      (**(void (__fastcall ***)(struct DxgMonitor::IMonitorDeferredEventSource *, _QWORD, __int64, _QWORD, _DWORD))a3)(
        a3,
        *((unsigned int *)this + 45),
        9LL,
        *((unsigned int *)this + 116),
        *((_DWORD *)this + 78));
    }
  }
  v18 = DxgMonitor::MonitorUsageState::_EvaluateUsageState(
          *((DxgMonitor::MonitorUsageState **)this + 30),
          *(const struct DxgMonitor::IMonitorDescriptor **)(*((_QWORD *)this + 27) + 160LL));
  DXGMONITOR::OnUsageUpdated(this, a3, v18);
  DxgMonitor::MonitorColorState::OnFunctionDriverArrival(*((DxgMonitor::MonitorColorState **)this + 28), a4);
  if ( (int)DxgkIncreaseMonitorUniqueness() >= 0 )
  {
    v22 = 0LL;
    LODWORD(v22) = 12;
    DxgkStatusChangeNotify((int *)&v22, v19, v20);
  }
  (**(void (__fastcall ***)(struct DxgMonitor::IMonitorDeferredEventSource *, _QWORD, __int64, __int64, _DWORD))a3)(
    a3,
    *((unsigned int *)this + 45),
    12LL,
    1LL,
    *((_DWORD *)this + 78));
  return 0LL;
}

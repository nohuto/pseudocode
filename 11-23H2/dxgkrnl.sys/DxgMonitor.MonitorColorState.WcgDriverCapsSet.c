/*
 * XREFs of ?WcgDriverCapsSet@MonitorColorState@DxgMonitor@@QEBA_NAEBU_DXGK_MONITORLINKINFO@@@Z
 * Callers:
 *     ?TriggerMonitorTelemetry@DXGMONITOR@@UEBAXW4TELEMETRY_MONITOR_INVENTORY_TRIGGER@DxgMonitor@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     MonitorIsMonitorAndDriverWCGCapable
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Feature_36371531__private_IsEnabledDeviceUsage
 *     Feature_WCG_Skip_WideColorSpace_Check__private_ReportDeviceUsage
 */

char __fastcall DxgMonitor::MonitorColorState::WcgDriverCapsSet(
        DxgMonitor::MonitorColorState *this,
        const struct _DXGK_MONITORLINKINFO *a2)
{
  char v4; // di
  bool v5; // zf
  DXGK_MONITORLINKINFO_CAPABILITIES v6; // eax

  v4 = 0;
  v5 = (unsigned int)Feature_36371531__private_IsEnabledDeviceUsage() == 0;
  v6.0 = (struct _DXGK_MONITORLINKINFO_CAPABILITIES::$9E3BB2B9C51DA1466203AB97776F201E)a2->Capabilities;
  if ( v5 )
  {
    if ( (*(_BYTE *)&v6.0 & 2) == 0 )
    {
      Feature_WCG_Skip_WideColorSpace_Check__private_ReportDeviceUsage();
    }
    return 1;
  }
  else
  {
    if ( (*(_BYTE *)&v6.0 & 2) != 0
      || (*(unsigned __int8 (__fastcall **)(_QWORD, __int64, const wchar_t *, _QWORD))(**((_QWORD **)this + 1) + 56LL))(
           *((_QWORD *)this + 1),
           1LL,
           L"MicrosoftApprovedAcmSupport",
           0LL)
      || !(*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)this + 80LL))(*(_QWORD *)this)
      && (*(unsigned __int8 (__fastcall **)(_QWORD, __int64, const wchar_t *, _QWORD))(**((_QWORD **)this + 1) + 56LL))(
           *((_QWORD *)this + 1),
           2LL,
           L"OverrideWCGCapabilities",
           0LL) )
    {
      return 1;
    }
    return v4;
  }
}

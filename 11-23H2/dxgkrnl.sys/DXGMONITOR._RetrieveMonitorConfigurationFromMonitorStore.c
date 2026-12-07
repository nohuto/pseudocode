/*
 * XREFs of ?_RetrieveMonitorConfigurationFromMonitorStore@DXGMONITOR@@AEAAJXZ
 * Callers:
 *     ?_InitializeMonitorWithDriver@DXGMONITOR@@QEAAJPEAV1@AEAVIMonitorDeferredEventSource@DxgMonitor@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ?_RetrieveMonitorConfigurationFromRegistry@DXGMONITOR@@AEAAJPEAXE@Z
 *     ?OpenMonitorDataStore@DXGMONITOR@@UEBAJ_NPEAPEAX@Z
 */

__int64 __fastcall DXGMONITOR::_RetrieveMonitorConfigurationFromMonitorStore(PCWSTR *this)
{
  WCHAR *v2; // rcx
  int MonitorConfigurationFromRegistry; // ebx
  PCWSTR Path; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0LL;
  Path = 0LL;
  if ( *((_QWORD *)this[25] + 1) )
  {
    MonitorConfigurationFromRegistry = DXGMONITOR::OpenMonitorDataStore((DXGMONITOR *)(this + 1), 1, (void **)&Path);
    if ( MonitorConfigurationFromRegistry >= 0 )
    {
      MonitorConfigurationFromRegistry = DXGMONITOR::_RetrieveMonitorConfigurationFromRegistry(this, Path, 0);
    }
    v2 = (WCHAR *)Path;
  }
  else
  {
    MonitorConfigurationFromRegistry = -1073741275;
  }
  if ( v2 )
  {
    ZwClose(v2);
  }
  return (unsigned int)MonitorConfigurationFromRegistry;
}

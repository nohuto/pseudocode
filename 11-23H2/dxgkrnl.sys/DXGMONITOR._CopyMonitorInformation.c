/*
 * XREFs of ?_CopyMonitorInformation@DXGMONITOR@@QEAAJPEBV1@@Z
 * Callers:
 *     ?_InitializeMonitorWithDriver@DXGMONITOR@@QEAAJPEAV1@AEAVIMonitorDeferredEventSource@DxgMonitor@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_MigrateSimulatedMonitor@MONITOR_MGR@@QEAAJIW4_DMM_VIDPN_MONITOR_TYPE@@PEAVDXGMONITOR@@PEAPEAV3@@Z
 *     MonitorNotifyDeviceNodeReady
 * Callees:
 *     ??1MonitorDescriptorState@DxgMonitor@@QEAA@XZ
 *     ??1MonitorModes@DxgMonitor@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?CopyInstance@MonitorColorState@DxgMonitor@@QEBA?AV?$unique_ptr@VMonitorColorState@DxgMonitor@@U?$default_delete@VMonitorColorState@DxgMonitor@@@wistd@@@wistd@@AEAVIMonitorComponentParent@2@AEAVIMonitorRegistry@2@@Z
 *     ?CopyInstance@MonitorDescriptorState@DxgMonitor@@QEBA?AV?$unique_ptr@VMonitorDescriptorState@DxgMonitor@@U?$default_delete@VMonitorDescriptorState@DxgMonitor@@@wistd@@@wistd@@AEBVIMonitorComponentParent@2@AEBVIMonitorRegistry@2@@Z
 *     ?CopyInstance@MonitorModes@DxgMonitor@@QEBA?AV?$unique_ptr@VMonitorModes@DxgMonitor@@U?$default_delete@VMonitorModes@DxgMonitor@@@wistd@@@wistd@@AEBVIMonitorComponentParent@2@AEBVIMonitorRegistry@2@@Z
 */

__int64 __fastcall DXGMONITOR::_CopyMonitorInformation(DXGMONITOR *this, const struct DXGMONITOR *a2)
{
  DxgMonitor::MonitorModes **v4; // rax
  DxgMonitor::MonitorModes *v5; // rdx
  DxgMonitor::MonitorModes *v6; // rdi
  DxgMonitor::MonitorModes *v7; // rdi
  DxgMonitor::MonitorColorState **v8; // rax
  DxgMonitor::MonitorColorState *v9; // rdx
  void *v10; // rcx
  PERESOURCE v11; // rcx
  DxgMonitor::MonitorDescriptorState **v12; // rax
  DxgMonitor::MonitorDescriptorState *v13; // rdx
  _ERESOURCE *v14; // rdi
  _ERESOURCE *v15; // rdi
  PERESOURCE Resource; // [rsp+30h] [rbp+8h] BYREF

  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( *((_DWORD *)this + 78) == 1 )
  {
    WdLogSingleEntry0(1LL);
  }
  v4 = DxgMonitor::MonitorModes::CopyInstance(
         *((_QWORD *)a2 + 29),
         (DxgMonitor::MonitorModes **)&Resource,
         this,
         *((const struct DxgMonitor::IMonitorRegistry **)this + 26));
  v5 = *v4;
  *v4 = 0LL;
  v6 = (DxgMonitor::MonitorModes *)*((_QWORD *)this + 29);
  *((_QWORD *)this + 29) = v5;
  if ( v6 )
  {
    DxgMonitor::MonitorModes::~MonitorModes(v6);
    operator delete(v6);
  }
  v7 = (DxgMonitor::MonitorModes *)Resource;
  Resource = 0LL;
  if ( v7 )
  {
    DxgMonitor::MonitorModes::~MonitorModes(v7);
    operator delete(v7);
  }
  if ( !*((_QWORD *)this + 29) )
  {
    return 3221225495LL;
  }
  v8 = DxgMonitor::MonitorColorState::CopyInstance(
         *((_QWORD *)a2 + 28),
         (DxgMonitor::MonitorColorState **)&Resource,
         this,
         *((struct DxgMonitor::IMonitorRegistry **)this + 26));
  v9 = *v8;
  *v8 = 0LL;
  v10 = (void *)*((_QWORD *)this + 28);
  *((_QWORD *)this + 28) = v9;
  if ( v10 )
  {
    operator delete(v10);
  }
  v11 = Resource;
  Resource = 0LL;
  if ( v11 )
  {
    operator delete(v11);
  }
  if ( !*((_QWORD *)this + 28) )
  {
    return 3221225495LL;
  }
  v12 = DxgMonitor::MonitorDescriptorState::CopyInstance(
          *((_QWORD *)a2 + 27),
          (DxgMonitor::MonitorDescriptorState **)&Resource,
          this,
          *((const struct DxgMonitor::IMonitorRegistry **)this + 26));
  v13 = *v12;
  *v12 = 0LL;
  v14 = (_ERESOURCE *)*((_QWORD *)this + 27);
  *((_QWORD *)this + 27) = v13;
  if ( v14 )
  {
    DxgMonitor::MonitorDescriptorState::~MonitorDescriptorState(v14);
    operator delete(v14);
  }
  v15 = Resource;
  Resource = 0LL;
  if ( v15 )
  {
    DxgMonitor::MonitorDescriptorState::~MonitorDescriptorState(v15);
    operator delete(v15);
  }
  return *((_QWORD *)this + 27) == 0LL ? 0xC0000017 : 0;
}

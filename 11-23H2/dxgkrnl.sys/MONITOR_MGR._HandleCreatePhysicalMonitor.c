/*
 * XREFs of ?_HandleCreatePhysicalMonitor@MONITOR_MGR@@QEAAJIPEAU_DEVICE_OBJECT@@EEPEAU_DXGK_CONNECTION_USB4_INFO@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     MonitorCreatePhysicalMonitor
 * Callees:
 *     ?_ChangeLIDStatus@DXGMONITOR@@QEAAX_N@Z
 *     ?_CreatePhysicalMonitor@MONITOR_MGR@@QEAAJIPEAU_DEVICE_OBJECT@@EEPEAPEAVDXGMONITOR@@PEAU_DXGK_CONNECTION_USB4_INFO@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_EnterMonitorPendingState@MONITOR_MGR@@QEAAXXZ
 *     ?_GetEmergencySimulatedMonitor@MONITOR_MGR@@QEAAJPEAPEAVDXGMONITOR@@@Z
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEPEAPEAVDXGMONITOR@@@Z
 *     ?_HandleCreateMonitorStep2@MONITOR_MGR@@QEAAJIPEAVDXGMONITOR@@0PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_InsertMonitorToList@MONITOR_MGR@@QEAAJPEAVDXGMONITOR@@@Z
 *     ?_IssueMonitorEvent@MONITOR_MGR@@UEAAJIW4MONITOR_EVENT@@_KW4_DMM_VIDPN_MONITOR_TYPE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_RemoveMonitorFromList@MONITOR_MGR@@QEAAJPEAVDXGMONITOR@@@Z
 *     ?_SetAttachedPhysicalMonitor@DXGMONITOR@@QEAAXPEAV1@@Z
 *     ?DestroyPowerConnectionWithUsb4Stack@MonitorUsb4State@DxgMonitor@@AEAAX_N@Z
 *     ?DmmGetSourceConnectedToTargetInClientVidPn@@YAJQEAXIPEAI@Z
 *     ?RequestAsyncDisplaySwitchCallout@ADAPTER_DISPLAY@@QEAAJPEAU_DXGK_WIN32K_PARAM_DATA@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?UnregisterPnPTargetDeviceNotification@MonitorPnpState@DxgMonitor@@QEAAJXZ
 *     ?UsingSetTimingsFromVidPn@DXGADAPTER@@QEBAEXZ
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall MONITOR_MGR::_HandleCreatePhysicalMonitor(
        MONITOR_MGR *this,
        unsigned int a2,
        struct _DEVICE_OBJECT *a3,
        unsigned __int8 a4,
        char a5,
        struct _DXGK_CONNECTION_USB4_INFO *a6,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a7)
{
  __int64 v7; // r15
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v9; // r13
  int EmergencySimulatedMonitor; // eax
  struct DXGMONITOR *v11; // rdi
  struct DXGMONITOR *v12; // r12
  int MonitorInstance; // eax
  DXGMONITOR *v14; // rbx
  int v15; // r14d
  __int64 v16; // rcx
  __int64 v17; // r8
  int v18; // r14d
  DXGMONITOR *v19; // r14
  DXGMONITOR *v21; // r14
  __int64 v22; // rax
  __int64 v23; // rax
  _QWORD *v24; // r9
  int SourceConnectedToTargetInClientVidPn; // eax
  struct DXGMONITOR *v26; // rdx
  DxgMonitor::MonitorUsb4State *v27; // rcx
  char v28; // cl
  char v29; // al
  DXGMONITOR *v30; // [rsp+90h] [rbp+48h] BYREF
  unsigned int v31; // [rsp+98h] [rbp+50h] BYREF
  struct _DEVICE_OBJECT *v32; // [rsp+A0h] [rbp+58h]
  unsigned __int8 v33; // [rsp+A8h] [rbp+60h]

  v33 = a4;
  v32 = a3;
  v7 = a2;
  if ( a2 == -1 )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( *((_BYTE *)this + 21) && (Microsoft_Windows_DxgKrnlEnableBits & 4) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(
      (__int64)this,
      &Dxgk_PerfTrack_DMM_Hotplug_Monitor_Set_VideoMode_Start,
      (__int64)a3,
      v7);
  }
  v9 = a7;
  MONITOR_MGR::_IssueMonitorEvent((_QWORD *)this + 1, v7, 0, 0LL, 1, (__int64)a7);
  v30 = 0LL;
  EmergencySimulatedMonitor = MONITOR_MGR::_GetEmergencySimulatedMonitor(this, &v30);
  if ( EmergencySimulatedMonitor >= 0 )
  {
    v11 = v30;
    if ( !v30 )
    {
      WdLogSingleEntry0(1LL);
    }
    MONITOR_MGR::_RemoveMonitorFromList(this, v11);
  }
  else
  {
    if ( EmergencySimulatedMonitor != -1073741275 )
    {
      WdLogSingleEntry0(1LL);
    }
    v11 = v30;
    if ( v30 )
    {
      WdLogSingleEntry0(1LL);
    }
  }
  v30 = 0LL;
  v12 = 0LL;
  MonitorInstance = MONITOR_MGR::_GetMonitorInstance(this, v7, 0, &v30);
  v14 = v30;
  v15 = MonitorInstance;
  if ( MonitorInstance >= 0 )
  {
    if ( !v30 )
    {
      WdLogSingleEntry0(1LL);
    }
    if ( v11 )
    {
      WdLogSingleEntry0(1LL);
    }
    if ( *((_DWORD *)v14 + 78) == 1 )
    {
      if ( *(struct _DEVICE_OBJECT **)(*((_QWORD *)v14 + 25) + 8LL) == v32 )
      {
        if ( *(_BYTE *)(*((_QWORD *)v14 + 33) + 8LL) )
        {
          v22 = WdLogNewEntry5_WdTrace(v32);
          *(_QWORD *)(v22 + 24) = v14;
          *(_QWORD *)(v22 + 32) = v7;
          return 0LL;
        }
        if ( v33 )
        {
          DXGMONITOR::_ChangeLIDStatus(v14, 1);
          v23 = *((_QWORD *)this + 3);
          if ( *(_DWORD *)(*(_QWORD *)(v23 + 16) + 412LL) == 32902 )
          {
            if ( DXGADAPTER::UsingSetTimingsFromVidPn(*(DXGADAPTER **)(v23 + 16)) )
            {
              SourceConnectedToTargetInClientVidPn = DmmGetSourceConnectedToTargetInClientVidPn(v24, v7, &v31);
              if ( SourceConnectedToTargetInClientVidPn == -1071774884
                || SourceConnectedToTargetInClientVidPn == -1071774912 )
              {
                ADAPTER_DISPLAY::RequestAsyncDisplaySwitchCallout(*((DXGADAPTER ***)this + 3), 0LL, v9);
              }
            }
          }
          return 0LL;
        }
      }
      v21 = v14;
      v26 = v14;
      v14 = 0LL;
      MONITOR_MGR::_RemoveMonitorFromList(this, v26);
    }
    else
    {
      v21 = (DXGMONITOR *)*((_QWORD *)v14 + 40);
      DXGMONITOR::_SetAttachedPhysicalMonitor(v14, 0LL);
    }
    v12 = v21;
    if ( v21 )
    {
      if ( ((*((unsigned __int8 *)v21 + 176) >> 1) & 1) != (v33 != 0) )
      {
        WdLogSingleEntry0(1LL);
      }
      DxgMonitor::MonitorPnpState::UnregisterPnPTargetDeviceNotification(*((DxgMonitor::MonitorPnpState **)v21 + 25));
      v27 = (DxgMonitor::MonitorUsb4State *)*((_QWORD *)v21 + 33);
      if ( *((_BYTE *)v27 + 8) )
      {
        DxgMonitor::MonitorUsb4State::DestroyPowerConnectionWithUsb4Stack(v27, 0);
      }
    }
  }
  else
  {
    if ( v30 )
    {
      WdLogSingleEntry0(1LL);
    }
    if ( v15 != -1073741275 )
    {
      WdLogSingleEntry0(1LL);
    }
  }
  v30 = 0LL;
  v18 = MONITOR_MGR::_CreatePhysicalMonitor(this, v7, v32, v33, a5, &v30, a6, v9);
  if ( v18 >= 0 )
  {
    v19 = v30;
    if ( !v30 )
    {
      WdLogSingleEntry0(1LL);
    }
    if ( v14 )
    {
      v28 = *((_BYTE *)v14 + 176) ^ (*((_BYTE *)v19 + 176) ^ *((_BYTE *)v14 + 176)) & 2;
      *((_BYTE *)v14 + 176) = v28;
      v29 = v28 ^ (*((_BYTE *)v19 + 176) ^ v28) & 4;
      *((_BYTE *)v14 + 176) = v29;
      *((_BYTE *)v19 + 176) ^= (*((_BYTE *)v19 + 176) ^ v29) & 0x20;
      DXGMONITOR::_SetAttachedPhysicalMonitor(v14, v19);
    }
    else
    {
      MONITOR_MGR::_InsertMonitorToList(this, v19);
    }
    if ( !MONITOR_MGR::_DelayNotifyClient )
    {
      if ( v12 )
      {
        v11 = v12;
      }
      return MONITOR_MGR::_HandleCreateMonitorStep2(this, v7, v11, v19, v9);
    }
    if ( *((_QWORD *)v19 + 47) )
    {
      WdLogSingleEntry0(1LL);
    }
    *((_BYTE *)v19 + 368) = 1;
    if ( v12 )
    {
      v11 = v12;
    }
    *((_QWORD *)v19 + 47) = v11;
    MONITOR_MGR::_EnterMonitorPendingState(this);
    return 0LL;
  }
  if ( v30 )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( v12 )
  {
    MONITOR_MGR::_HandleCreateMonitorStep2(this, v7, v12, 0LL, v9);
  }
  if ( v11 )
  {
    MONITOR_MGR::_InsertMonitorToList(this, v11);
  }
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 4) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v16, &Dxgk_PerfTrack_DMM_Hotplug_Monitor_Set_VideoMode_Cancel, v17, v7);
  }
  return (unsigned int)v18;
}

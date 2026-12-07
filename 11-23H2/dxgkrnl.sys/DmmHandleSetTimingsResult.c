/*
 * XREFs of ?DmmHandleSetTimingsResult@@YAXPEAXPEAU_DMM_SET_TIMING_RESULT@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?_HandlePowerOnInternal@USB4_POWERON_WORK_QUEUE@@QEAAXPEAUUSB4_POWERON_WORK_CONTEXT@@@Z
 *     ?ApplyTopologyOnAdapter@CCD_TOPOLOGY@@AEAAJPEAVDXGPROCESS@@IKPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DmmEnablePathsFromVidPnSource@@YAJPEAVDXGDEVICE@@IEPEAVCOREDEVICEACCESS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?PowerOnOffVidPnTarget@VIDPN_MGR@@QEAAJIW4MONITOR_EVENT@@W4MONITOR_POWER_EVENT_PARAM@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?SetDisplayMode@DXGDEVICE@@QEAAJPEBVDXGALLOCATION@@W4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@W4_D3DDDI_ROTATION@@U_D3DKMT_SETDISPLAYMODE_FLAGS@@PEAIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ?DriverSupportSetTimingsFromVidPn@DXGADAPTER@@QEBAEXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionDataForSpecifiedSession@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@K@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?RequestAsyncDisplaySwitchCallout@ADAPTER_DISPLAY@@QEAAJPEAU_DXGK_WIN32K_PARAM_DATA@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DpIndicateConnectorChange
 */

void __fastcall DmmHandleSetTimingsResult(
        DXGADAPTER ***this,
        struct _DMM_SET_TIMING_RESULT *a2,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a3)
{
  __int64 v6; // rcx
  DXGSESSIONMGR *v7; // rdi
  unsigned int CurrentProcessSessionId; // eax
  struct DXGSESSIONDATA *SessionDataForSpecifiedSession; // rax
  __int64 v10; // rcx
  _DEVICE_OBJECT *v11; // rdx
  _DEVICE_OBJECT *v12; // rcx
  SID ExplicitScope; // [rsp+50h] [rbp+8h] BYREF

  if ( !DXGADAPTER::IsCoreResourceSharedOwner((DXGADAPTER *)this) )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( *((_DWORD *)this + 50) == 1 && !*((_BYTE *)this + 2833) )
  {
    if ( (*(_BYTE *)a2 & 2) == 0 )
    {
      goto LABEL_6;
    }
    v7 = (DXGSESSIONMGR *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 118);
    if ( v7
      && (CurrentProcessSessionId = PsGetCurrentProcessSessionId(v6),
          (SessionDataForSpecifiedSession = DXGSESSIONMGR::GetSessionDataForSpecifiedSession(
                                              v7,
                                              CurrentProcessSessionId)) != 0LL)
      && *((_BYTE *)SessionDataForSpecifiedSession + 18499) )
    {
      *(_DWORD *)&ExplicitScope.Revision = PsGetCurrentProcessSessionId(v10);
      if ( ZwUpdateWnfStateData(&WNF_DXGK_PATH_FAILED_OR_INVALIDATED, 0LL, 0, 0LL, &ExplicitScope, 0, 0) >= 0 )
      {
        goto LABEL_6;
      }
    }
    else if ( (int)ADAPTER_DISPLAY::RequestAsyncDisplaySwitchCallout(this[365], 0LL, a3) >= 0 )
    {
LABEL_6:
      if ( (*(_BYTE *)a2 & 1) != 0 )
      {
        if ( DXGADAPTER::DriverSupportSetTimingsFromVidPn((DXGADAPTER *)this) )
        {
          DpIndicateConnectorChange(v11);
        }
        else
        {
          v12 = (_DEVICE_OBJECT *)*((_QWORD *)v11->DeviceExtension + 19);
          if ( v12 )
          {
            IoInvalidateDeviceRelations(v12, BusRelations);
          }
        }
      }
      return;
    }
    WdLogSingleEntry1(2LL, (__int64)this);
    goto LABEL_6;
  }
}

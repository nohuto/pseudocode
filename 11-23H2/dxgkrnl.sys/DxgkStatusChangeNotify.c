/*
 * XREFs of DxgkStatusChangeNotify
 * Callers:
 *     ?_OnMonitorFunctionDriverArrival@DXGMONITOR@@QEAAJPEAU_UNICODE_STRING@@AEAVIMonitorDeferredEventSource@DxgMonitor@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?ApplyTopologyWorker@CCD_TOPOLOGY@@AEAAJIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DxgkReleaseVidPnSourceOwnerAndRestartCdds@@YAXPEAVDXGDEVICE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?NotifyStatusChange@?$DXGK_AUTO_STATUS_CHANGE_NOTIFY@$05$07@@AEAAXW4D3DKMT_STATE_NOTIFICATION_TYPE@@@Z
 *     ?NotifyStatusChange@?$DXGK_AUTO_STATUS_CHANGE_NOTIFY@$08$09@@AEAAXW4D3DKMT_STATE_NOTIFICATION_TYPE@@@Z
 *     ?PowerOnOffVidPnTarget@VIDPN_MGR@@QEAAJIW4MONITOR_EVENT@@W4MONITOR_POWER_EVENT_PARAM@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?SetDisplayMode@DXGDEVICE@@QEAAJPEBVDXGALLOCATION@@W4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@W4_D3DDDI_ROTATION@@U_D3DKMT_SETDISPLAYMODE_FLAGS@@PEAIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?SetTargetOwnership@VIDPN_MGR@@QEAAJIW4_DMM_VIDEO_PRESENT_TARGET_OWNERSHIP@@@Z
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?SetVidPnSourceActive@ADAPTER_DISPLAY@@QEAAJI_NPEBU_DXGK_DISPLAYMODE_INFO@@00@Z
 *     ?SetVidPnSourceOwnerInternal@@YAJPEBU_D3DKMT_SETVIDPNSOURCEOWNER@@U_D3DKMT_VIDPNSOURCEOWNER_FLAGS@@PEBQEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DxgkSetDisplayMode
 * Callees:
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qp_EtwWriteTransfer
 */

__int64 __fastcall DxgkStatusChangeNotify(int *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 CurrentProcess; // rax
  _EJOB *CurrentServerSilo; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  int v11; // r8d
  unsigned __int32 updated; // esi
  __int64 v13; // rcx
  __int64 v14; // r8
  const _WNF_STATE_NAME *v16; // rcx
  NTSTATUS v17; // eax
  NTSTATUS v18; // eax
  __int64 v19; // rbx
  __int64 v20; // rax
  const wchar_t *v21; // r9
  int v22; // [rsp+50h] [rbp-20h] BYREF
  __int64 v23; // [rsp+58h] [rbp-18h]
  char v24; // [rsp+60h] [rbp-10h]
  SID ExplicitScope; // [rsp+A0h] [rbp+30h] BYREF
  SID v26; // [rsp+B0h] [rbp+40h] BYREF

  v22 = -1;
  v23 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v24 = 1;
    v22 = 2195;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2195);
    }
  }
  else
  {
    v24 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v22, 2195);
  CurrentProcess = PsGetCurrentProcess(v5, v4);
  *(_DWORD *)&ExplicitScope.Revision = PsGetProcessSessionId(CurrentProcess);
  CurrentServerSilo = PsGetCurrentServerSilo();
  *(_DWORD *)&v26.Revision = PsGetServerSiloServiceSessionId(CurrentServerSilo);
  ExplicitScope.SubAuthority[0] = RtlGetActiveConsoleId();
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10) != 0 )
  {
    McTemplateK0qp_EtwWriteTransfer(v9, v8, v10, *a1);
  }
  v11 = *a1;
  if ( *a1 > 7 )
  {
    if ( v11 == 8 || v11 == 9 || v11 == 10 )
    {
LABEL_9:
      updated = 0;
      goto LABEL_10;
    }
    if ( v11 != 11 )
    {
      if ( v11 == 12 )
      {
        WdLogSingleEntry1(4LL, *(unsigned int *)&ExplicitScope.Revision);
        updated = ZwUpdateWnfStateData(&WNF_DX_MONITOR_CHANGE_NOTIFICATION, 0LL, 0, 0LL, &ExplicitScope, 0, 0);
        if ( *(_DWORD *)&ExplicitScope.Revision != ExplicitScope.SubAuthority[0] && ExplicitScope.SubAuthority[0] != -1 )
        {
          WdLogSingleEntry1(4LL, ExplicitScope.SubAuthority[0]);
          v16 = &WNF_DX_MONITOR_CHANGE_NOTIFICATION;
          goto LABEL_17;
        }
        goto LABEL_10;
      }
LABEL_34:
      WdLogSingleEntry1(1LL, *a1);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"Unsupported state change notification type. (pNotification->Type = 0x%I64x)",
        *a1,
        0LL,
        0LL,
        0LL,
        0LL);
      updated = -1073741637;
      goto LABEL_10;
    }
LABEL_24:
    WdLogSingleEntry1(4LL, *(unsigned int *)&ExplicitScope.Revision);
    updated = ZwUpdateWnfStateData(&WNF_DX_MODE_CHANGE_NOTIFICATION, 0LL, 0, 0LL, &ExplicitScope, 0, 0);
    if ( *(_DWORD *)&v26.Revision == -1 )
    {
      WdLogSingleEntry1(2LL, *(unsigned int *)&ExplicitScope.Revision);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to get service session ID from server silo of current session %u.",
        *(unsigned int *)&ExplicitScope.Revision,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_10;
    }
    if ( *(_DWORD *)&v26.Revision != *(_DWORD *)&ExplicitScope.Revision )
    {
      v18 = ZwUpdateWnfStateData(&WNF_DX_MODE_CHANGE_NOTIFICATION, 0LL, 0, 0LL, &v26, 0, 0);
      if ( v18 < 0 )
      {
        v19 = v18;
        WdLogSingleEntry2(2LL, *(unsigned int *)&v26.Revision, v18);
        v20 = *(unsigned int *)&v26.Revision;
        v21 = L"Failed to send MODE_CHANGE WNF notification to service session %u, status = 0x%I64x.";
        goto LABEL_38;
      }
    }
    goto LABEL_10;
  }
  if ( v11 == 7 )
  {
    goto LABEL_24;
  }
  if ( v11 != 1 )
  {
    if ( v11 == 2 || v11 == 3 || v11 == 4 || (unsigned int)(v11 - 5) < 2 )
    {
      goto LABEL_9;
    }
    goto LABEL_34;
  }
  WdLogSingleEntry1(4LL, *(unsigned int *)&ExplicitScope.Revision);
  updated = ZwUpdateWnfStateData(&WNF_DX_OCCLUSION_CHANGE_NOTIFICATION, 0LL, 0, 0LL, &ExplicitScope, 0, 0);
  if ( *(_DWORD *)&ExplicitScope.Revision == *(_DWORD *)&v26.Revision && ExplicitScope.SubAuthority[0] != -1 )
  {
    WdLogSingleEntry1(4LL, ExplicitScope.SubAuthority[0]);
    v16 = &WNF_DX_OCCLUSION_CHANGE_NOTIFICATION;
LABEL_17:
    v17 = ZwUpdateWnfStateData(v16, 0LL, 0, 0LL, (PCSID)ExplicitScope.SubAuthority, 0, 0);
    if ( v17 >= 0 )
    {
      goto LABEL_10;
    }
    v19 = v17;
    WdLogSingleEntry2(2LL, ExplicitScope.SubAuthority[0], v17);
    v20 = ExplicitScope.SubAuthority[0];
    v21 = L"Failed to send OCCLUSION WNF notification to active session %u, status = 0x%I64x.";
LABEL_38:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v21, v20, v19, 0LL, 0LL, 0LL);
  }
LABEL_10:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v22);
  if ( v24 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v22);
  }
  return updated;
}

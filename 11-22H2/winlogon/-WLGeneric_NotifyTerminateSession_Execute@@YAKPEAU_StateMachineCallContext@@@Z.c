/*
 * XREFs of ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400088E0
 * Callers:
 *     <none>
 * Callees:
 *     ?WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ @ 0x140007724 (-WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ.c)
 *     ?GetCorrelationId@CloudPCHelpers@@YAXPEAGPEBG@Z @ 0x1400078E0 (-GetCorrelationId@CloudPCHelpers@@YAXPEAGPEBG@Z.c)
 *     ?ResumePowerTransitions@@YAXXZ @ 0x140007A90 (-ResumePowerTransitions@@YAXXZ.c)
 *     ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z @ 0x140007B1C (-WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z.c)
 *     ?GetCloudPCMode@CloudPCHelpers@@YA?AW4Mode@1@XZ @ 0x140008860 (-GetCloudPCMode@CloudPCHelpers@@YA-AW4Mode@1@XZ.c)
 *     _tlgKeywordOn @ 0x140009284 (_tlgKeywordOn.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000C470 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x140011320 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     WPP_SF_l @ 0x14001603C (WPP_SF_l.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140016900 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14002E270 (WPP_SF_D.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140040BF8 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?WaitForMonitorOffThread@CSession@@QEAAXXZ @ 0x1400411F4 (-WaitForMonitorOffThread@CSession@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     IsWinLogonExtPresent @ 0x140043F7C (IsWinLogonExtPresent.c)
 *     WLGetTSActivityId @ 0x140045F94 (WLGetTSActivityId.c)
 *     ?GetSharedModeType@@YA?AW4SharedModeType@@XZ @ 0x140083B7C (-GetSharedModeType@@YA-AW4SharedModeType@@XZ.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KK@Z @ 0x14009D454 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KK@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@44444AEBU?$_tlgWrapSz@G@@@Z @ 0x14009D86C (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U-$_tlgWrapSz@G@@@-$_t.c)
 */

unsigned int __fastcall WLGeneric_NotifyTerminateSession_Execute(struct _StateMachineCallContext *a1)
{
  CGlobalStore **v2; // r14
  CGlobalStore *v3; // rbx
  int v4; // r12d
  unsigned __int8 v5; // dl
  int v6; // r13d
  int v7; // edi
  int v8; // eax
  CGlobalStore *v9; // rbx
  void *v10; // rdx
  __int64 v11; // r8
  char v12; // r9
  CSession *v13; // rcx
  CSession *v14; // rcx
  __int64 v15; // rdx
  unsigned int v16; // esi
  CUser **v17; // rcx
  DWORD LastError; // eax
  CGlobalStore *v19; // rdi
  __int64 v20; // rbx
  unsigned int v21; // eax
  int v22; // edi
  unsigned int v23; // ebx
  int CloudPCMode; // edi
  unsigned __int16 *v25; // rdx
  const unsigned __int16 *v26; // r8
  const BYTE *v27; // rcx
  BOOL v28; // edx
  __int64 v29; // rax
  int v30; // edx
  unsigned int v32; // [rsp+A0h] [rbp-398h] BYREF
  int v33; // [rsp+A8h] [rbp-390h] BYREF
  BOOL v34; // [rsp+B0h] [rbp-388h] BYREF
  int v35; // [rsp+B4h] [rbp-384h] BYREF
  unsigned int v36; // [rsp+B8h] [rbp-380h] BYREF
  int v37; // [rsp+BCh] [rbp-37Ch] BYREF
  unsigned int v38; // [rsp+C0h] [rbp-378h] BYREF
  int v39; // [rsp+C4h] [rbp-374h] BYREF
  int v40; // [rsp+C8h] [rbp-370h]
  int v41; // [rsp+CCh] [rbp-36Ch]
  CGlobalStore **v42; // [rsp+D0h] [rbp-368h] BYREF
  unsigned int v43; // [rsp+D8h] [rbp-360h]
  const BYTE *v44; // [rsp+E0h] [rbp-358h]
  __int64 v45; // [rsp+E8h] [rbp-350h] BYREF
  int v46; // [rsp+F0h] [rbp-348h]
  CGlobalStore *v47; // [rsp+F8h] [rbp-340h]
  __int64 v48; // [rsp+100h] [rbp-338h]
  const BYTE *v49; // [rsp+108h] [rbp-330h]
  GUID ActivityId; // [rsp+110h] [rbp-328h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+120h] [rbp-318h] BYREF
  _QWORD v52[4]; // [rsp+130h] [rbp-308h] BYREF
  PVOID UserData; // [rsp+150h] [rbp-2E8h] BYREF
  int v54; // [rsp+158h] [rbp-2E0h]
  int v55; // [rsp+15Ch] [rbp-2DCh]
  void *v56; // [rsp+160h] [rbp-2D8h]
  int v57; // [rsp+168h] [rbp-2D0h]
  int v58; // [rsp+16Ch] [rbp-2CCh]
  __int64 *v59; // [rsp+170h] [rbp-2C8h]
  __int64 v60; // [rsp+178h] [rbp-2C0h]
  int *v61; // [rsp+180h] [rbp-2B8h]
  __int64 v62; // [rsp+188h] [rbp-2B0h]
  unsigned int *v63; // [rsp+190h] [rbp-2A8h]
  __int64 v64; // [rsp+198h] [rbp-2A0h]
  int *v65; // [rsp+1A0h] [rbp-298h]
  __int64 v66; // [rsp+1A8h] [rbp-290h]
  unsigned int *v67; // [rsp+1B0h] [rbp-288h]
  __int64 v68; // [rsp+1B8h] [rbp-280h]
  int *v69; // [rsp+1C0h] [rbp-278h]
  __int64 v70; // [rsp+1C8h] [rbp-270h]
  BOOL *v71; // [rsp+1D0h] [rbp-268h]
  __int64 v72; // [rsp+1D8h] [rbp-260h]
  const BYTE *v73; // [rsp+1E0h] [rbp-258h]
  int v74; // [rsp+1E8h] [rbp-250h]
  int v75; // [rsp+1ECh] [rbp-24Ch]
  _WORD pvData[240]; // [rsp+1F0h] [rbp-248h] BYREF

  v2 = (CGlobalStore **)*((_QWORD *)a1 + 1);
  v42 = v2;
  v3 = *v2;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)*v2 + 16));
  v4 = *((_DWORD *)v3 + 26);
  v33 = v4;
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)v3 + 16));
  v32 = 0;
  v41 = 0;
  v6 = 0;
  v40 = 0;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_9016762fa3503c488f8f48ecd7770513_Traceguids);
  }
  v7 = CallCheckForHiberbootRpc(0, v5);
  v46 = v7;
  if ( v7 )
  {
    *((_DWORD *)a1 + 6) = 1;
  }
  else if ( (v4 & 2) != 0 )
  {
    *((_DWORD *)a1 + 6) = 2;
  }
  else if ( (v4 & 8) != 0 )
  {
    *((_DWORD *)a1 + 6) = 3;
  }
  else
  {
    v8 = 1;
    if ( (v4 & 1) != 0 )
      v8 = 4;
    *((_DWORD *)a1 + 6) = v8;
  }
  if ( (v4 & 0xB) != 0 && !v7 )
    goto LABEL_30;
  v9 = v2[2];
  if ( RtlGetActiveConsoleId() != *((_DWORD *)v9 + 22) )
    goto LABEL_30;
  v6 = 1;
  v40 = 1;
  v13 = v2[2];
  if ( !*((_DWORD *)v13 + 56) )
    CSession::WaitForAsyncSwitchDesktop(v13);
  v14 = v2[2];
  if ( *((_DWORD *)v14 + 56) )
  {
    CSession::WaitForMonitorOffThread(v14);
  }
  else if ( v7 )
  {
    NtPowerInformation(SystemMonitorHiberBootPowerOff, 0LL, 0, 0LL, 0);
  }
  if ( WinStationDisconnectWrapper(v2, v10, v11, v12) )
  {
LABEL_30:
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, &WPP_9016762fa3503c488f8f48ecd7770513_Traceguids);
    }
    v19 = *v2;
    v47 = v19;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)v19 + 16));
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)v19 + 16));
    if ( !*((_QWORD *)v19 + 24) )
      SetLastError(0);
    v20 = *((_QWORD *)v19 + 24);
    v48 = v20;
    if ( v20 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 28LL, &WPP_9016762fa3503c488f8f48ecd7770513_Traceguids);
      }
      v21 = InternalNotifyExecute(v20, 1LL, 0LL);
      v43 = v21;
      v17 = (CUser **)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_9016762fa3503c488f8f48ecd7770513_Traceguids, v21);
      }
    }
    else
    {
      v17 = (CUser **)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_9016762fa3503c488f8f48ecd7770513_Traceguids);
      }
    }
    v16 = v32;
  }
  else
  {
    v16 = 24;
    v41 = 24;
    v17 = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_9016762fa3503c488f8f48ecd7770513_Traceguids, LastError);
    }
  }
  if ( g_fSessionEndEventRequired )
  {
    v33 = v4;
    v17 = (CUser **)g_TraceRegHandle;
    if ( g_TraceRegHandle )
    {
      if ( EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_LogoffAppsTerminationToSessionEnd_Stop) )
      {
        *(_QWORD *)&EventDescriptor.Id = &v33;
        EventDescriptor.Keyword = 4LL;
        EtwEventWrite(
          g_TraceRegHandle,
          &WLDiagEvt_LogoffAppsTerminationToSessionEnd_Stop,
          1u,
          (PEVENT_DATA_DESCRIPTOR)&EventDescriptor);
      }
    }
  }
  if ( g_ulLogoffStartTick && g_fLogoffTimingDataRelevant )
  {
    v22 = 0;
    g_ulLogoffEndTick = GetTickCount64();
    v23 = g_ulLogoffEndTick - g_ulLogoffStartTick;
    if ( g_fResolverShown )
    {
      v22 = 1;
      if ( g_fResolverUserClicked )
      {
        v22 = 3;
        v23 -= g_dwResolverWaitTime;
      }
    }
    LODWORD(v42) = v22;
    v32 = v23;
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_Logoff_Trigger) )
    {
      v52[0] = &v32;
      v52[1] = 4LL;
      v52[2] = &v42;
      v52[3] = 4LL;
      EtwEventWrite(g_TraceRegHandle, &WLDiagEvt_Logoff_Trigger, 2u, (PEVENT_DATA_DESCRIPTOR)v52);
    }
    CloudPCMode = CloudPCHelpers::GetCloudPCMode();
    CloudPCHelpers::GetCorrelationId(pvData, v25, v26);
    WLGetTSActivityId(&ActivityId);
    if ( (unsigned int)dword_1400DD788 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1400DD788, 0x400000000000LL) )
    {
      v27 = (const BYTE *)pvData;
      if ( CloudPCMode != 1 )
        v27 = &pPassword;
      v49 = v27;
      v44 = v27;
      if ( CloudPCMode == 1 )
      {
        v28 = GetSharedModeType(v27, v15) == 1;
        v27 = v44;
      }
      else
      {
        v28 = 0;
      }
      v34 = v28;
      v35 = CloudPCMode;
      v36 = g_dwResolverWaitTime;
      v37 = g_fResolverShown;
      v38 = v23;
      v39 = v4;
      v45 = 0x1000000LL;
      if ( v27 )
      {
        v29 = -1LL;
        do
          ++v29;
        while ( *(_WORD *)&v27[2 * v29] );
        v30 = 2 * v29 + 2;
      }
      else
      {
        v27 = &pPassword;
        v30 = 2;
      }
      v73 = v27;
      v74 = v30;
      v75 = 0;
      v71 = &v34;
      v72 = 4LL;
      v69 = &v35;
      v70 = 4LL;
      v67 = &v36;
      v68 = 4LL;
      v65 = &v37;
      v66 = 4LL;
      v63 = &v38;
      v64 = 4LL;
      v61 = &v39;
      v62 = 4LL;
      v59 = &v45;
      v60 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 5;
      EventDescriptor.Keyword = 0x400000000000LL;
      UserData = EventInformation;
      v54 = *(unsigned __int16 *)EventInformation;
      v55 = 2;
      v56 = &unk_1400C5F43;
      v57 = 129;
      v58 = 1;
      v43 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(RegHandle, &EventDescriptor, &ActivityId, 0LL, 0xAu, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  if ( *((_DWORD *)v2[2] + 77) && (unsigned __int8)IsWinLogonExtPresent(v17, v15) )
    EnableDisableElevationForSessionWorker(*((unsigned int *)v2[2] + 22), 1LL);
  if ( v6 )
    ResumePowerTransitions();
  return WlStateMachineSetSignal(v16, 0LL);
}

/*
 * XREFs of ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@44444AEBU?$_tlgWrapSz@G@@@Z
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z
 *     ?GetCloudPCMode@CloudPCHelpers@@YA?AW4Mode@1@XZ
 *     ?GetCorrelationId@CloudPCHelpers@@YAXPEAGPEBG@Z
 *     ?GetSharedModeType@@YA?AW4SharedModeType@@XZ
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z
 *     ?ResumePowerTransitions@@YAXXZ
 *     ?WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ
 *     ?WaitForMonitorOffThread@CSession@@QEAAXXZ
 *     ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KK@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     IsWinLogonExtPresent
 *     WLGetTSActivityId
 *     WPP_SF_
 *     WPP_SF_D
 *     WPP_SF_l
 */

__int64 __fastcall WLGeneric_NotifyTerminateSession_Execute(struct _StateMachineCallContext *a1)
{
  CGlobalStore **v2; // r14
  CGlobalStore *v3; // rbx
  int v4; // r12d
  int v5; // r13d
  int v6; // edi
  int v7; // eax
  CGlobalStore *v8; // rbx
  void *v9; // rdx
  __int64 v10; // r8
  char v11; // r9
  CSession *v12; // rcx
  CSession *v13; // rcx
  unsigned int v14; // esi
  DWORD LastError; // eax
  CGlobalStore *v16; // rdi
  __int64 v17; // rbx
  int v18; // eax
  int v19; // edi
  unsigned int v20; // ebx
  int CloudPCMode; // edi
  unsigned __int16 *v22; // rdx
  const unsigned __int16 *v23; // r8
  const BYTE *v24; // rcx
  BOOL v25; // edx
  __int64 v26; // rax
  int v27; // edx
  unsigned int v29; // [rsp+A0h] [rbp-398h] BYREF
  int v30; // [rsp+A8h] [rbp-390h] BYREF
  BOOL v31; // [rsp+B0h] [rbp-388h] BYREF
  int v32; // [rsp+B4h] [rbp-384h] BYREF
  unsigned int v33; // [rsp+B8h] [rbp-380h] BYREF
  int v34; // [rsp+BCh] [rbp-37Ch] BYREF
  unsigned int v35; // [rsp+C0h] [rbp-378h] BYREF
  int v36; // [rsp+C4h] [rbp-374h] BYREF
  int v37; // [rsp+C8h] [rbp-370h]
  int v38; // [rsp+CCh] [rbp-36Ch]
  CGlobalStore **v39; // [rsp+D0h] [rbp-368h] BYREF
  unsigned int v40; // [rsp+D8h] [rbp-360h]
  const BYTE *v41; // [rsp+E0h] [rbp-358h]
  __int64 v42; // [rsp+E8h] [rbp-350h] BYREF
  int v43; // [rsp+F0h] [rbp-348h]
  CGlobalStore *v44; // [rsp+F8h] [rbp-340h]
  __int64 v45; // [rsp+100h] [rbp-338h]
  const BYTE *v46; // [rsp+108h] [rbp-330h]
  GUID ActivityId; // [rsp+110h] [rbp-328h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+120h] [rbp-318h] BYREF
  _EVENT_DATA_DESCRIPTOR v49; // [rsp+130h] [rbp-308h] BYREF
  CGlobalStore ***v50; // [rsp+140h] [rbp-2F8h]
  __int64 v51; // [rsp+148h] [rbp-2F0h]
  _EVENT_DATA_DESCRIPTOR v52; // [rsp+150h] [rbp-2E8h] BYREF
  void *v53; // [rsp+160h] [rbp-2D8h]
  int v54; // [rsp+168h] [rbp-2D0h]
  int v55; // [rsp+16Ch] [rbp-2CCh]
  __int64 *v56; // [rsp+170h] [rbp-2C8h]
  __int64 v57; // [rsp+178h] [rbp-2C0h]
  int *v58; // [rsp+180h] [rbp-2B8h]
  __int64 v59; // [rsp+188h] [rbp-2B0h]
  unsigned int *v60; // [rsp+190h] [rbp-2A8h]
  __int64 v61; // [rsp+198h] [rbp-2A0h]
  int *v62; // [rsp+1A0h] [rbp-298h]
  __int64 v63; // [rsp+1A8h] [rbp-290h]
  unsigned int *v64; // [rsp+1B0h] [rbp-288h]
  __int64 v65; // [rsp+1B8h] [rbp-280h]
  int *v66; // [rsp+1C0h] [rbp-278h]
  __int64 v67; // [rsp+1C8h] [rbp-270h]
  BOOL *v68; // [rsp+1D0h] [rbp-268h]
  __int64 v69; // [rsp+1D8h] [rbp-260h]
  const BYTE *v70; // [rsp+1E0h] [rbp-258h]
  int v71; // [rsp+1E8h] [rbp-250h]
  int v72; // [rsp+1ECh] [rbp-24Ch]
  _WORD pvData[240]; // [rsp+1F0h] [rbp-248h] BYREF

  v2 = (CGlobalStore **)*((_QWORD *)a1 + 1);
  v39 = v2;
  v3 = *v2;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)*v2 + 16));
  v4 = *((_DWORD *)v3 + 26);
  v30 = v4;
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)v3 + 16));
  v29 = 0;
  v38 = 0;
  v5 = 0;
  v37 = 0;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x18u, (__int64)&WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids);
  }
  v6 = CallCheckForHiberbootRpc(0);
  v43 = v6;
  if ( v6 )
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
    v7 = 1;
    if ( (v4 & 1) != 0 )
    {
      v7 = 4;
    }
    *((_DWORD *)a1 + 6) = v7;
  }
  if ( (v4 & 0xB) != 0 && !v6 )
  {
    goto LABEL_30;
  }
  v8 = v2[2];
  if ( RtlGetActiveConsoleId() != *((_DWORD *)v8 + 22) )
  {
    goto LABEL_30;
  }
  v5 = 1;
  v37 = 1;
  v12 = v2[2];
  if ( !*((_DWORD *)v12 + 56) )
  {
    CSession::WaitForAsyncSwitchDesktop(v12);
  }
  v13 = v2[2];
  if ( *((_DWORD *)v13 + 56) )
  {
    CSession::WaitForMonitorOffThread(v13);
  }
  else if ( v6 )
  {
    NtPowerInformation(SystemMonitorHiberBootPowerOff, 0LL, 0, 0LL, 0);
  }
  if ( WinStationDisconnectWrapper(v2, v9, v10, v11) )
  {
LABEL_30:
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Au, (__int64)&WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids);
    }
    v16 = *v2;
    v44 = v16;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)v16 + 16));
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)v16 + 16));
    if ( !*((_QWORD *)v16 + 24) )
    {
      SetLastError(0);
    }
    v17 = *((_QWORD *)v16 + 24);
    v45 = v17;
    if ( v17 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Cu, (__int64)&WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids);
      }
      v18 = InternalNotifyExecute(v17, 1u, 0LL, 0LL, 0LL, 0LL);
      v40 = v18;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_l(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Du,
          (__int64)&WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids,
          v18);
      }
    }
    else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Bu, (__int64)&WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids);
    }
    v14 = v29;
  }
  else
  {
    v14 = 24;
    v38 = 24;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x19u,
        (__int64)&WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids,
        LastError);
    }
  }
  if ( g_fSessionEndEventRequired )
  {
    v30 = v4;
    if ( g_TraceRegHandle )
    {
      if ( EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_LogoffAppsTerminationToSessionEnd_Stop) )
      {
        UserData.Ptr = (ULONGLONG)&v30;
        *(_QWORD *)&UserData.Size = 4LL;
        EtwEventWrite(g_TraceRegHandle, &WLDiagEvt_LogoffAppsTerminationToSessionEnd_Stop, 1u, &UserData);
      }
    }
  }
  if ( g_ulLogoffStartTick && g_fLogoffTimingDataRelevant )
  {
    v19 = 0;
    g_ulLogoffEndTick = GetTickCount64();
    v20 = g_ulLogoffEndTick - g_ulLogoffStartTick;
    if ( g_fResolverShown )
    {
      v19 = 1;
      if ( g_fResolverUserClicked )
      {
        v19 = 3;
        v20 -= g_dwResolverWaitTime;
      }
    }
    LODWORD(v39) = v19;
    v29 = v20;
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_Logoff_Trigger) )
    {
      v49.Ptr = (ULONGLONG)&v29;
      *(_QWORD *)&v49.Size = 4LL;
      v50 = &v39;
      v51 = 4LL;
      EtwEventWrite(g_TraceRegHandle, &WLDiagEvt_Logoff_Trigger, 2u, &v49);
    }
    CloudPCMode = CloudPCHelpers::GetCloudPCMode();
    CloudPCHelpers::GetCorrelationId(pvData, v22, v23);
    WLGetTSActivityId(&ActivityId);
    if ( (unsigned int)dword_1400DE788 > 5 && tlgKeywordOn((__int64)&dword_1400DE788, 0x400000000000LL) )
    {
      v24 = (const BYTE *)pvData;
      if ( CloudPCMode != 1 )
      {
        v24 = &pPassword;
      }
      v46 = v24;
      v41 = v24;
      if ( CloudPCMode == 1 )
      {
        v25 = GetSharedModeType() == 1;
        v24 = v41;
      }
      else
      {
        v25 = 0;
      }
      v31 = v25;
      v32 = CloudPCMode;
      v33 = g_dwResolverWaitTime;
      v34 = g_fResolverShown;
      v35 = v20;
      v36 = v4;
      v42 = 0x1000000LL;
      if ( v24 )
      {
        v26 = -1LL;
        do
        {
          ++v26;
        }
        while ( *(_WORD *)&v24[2 * v26] );
        v27 = 2 * v26 + 2;
      }
      else
      {
        v24 = &pPassword;
        v27 = 2;
      }
      v70 = v24;
      v71 = v27;
      v72 = 0;
      v68 = &v31;
      v69 = 4LL;
      v66 = &v32;
      v67 = 4LL;
      v64 = &v33;
      v65 = 4LL;
      v62 = &v34;
      v63 = 4LL;
      v60 = &v35;
      v61 = 4LL;
      v58 = &v36;
      v59 = 4LL;
      v56 = &v42;
      v57 = 8LL;
      UserData.Ptr = 0x50B000000LL;
      *(_QWORD *)&UserData.Size = 0x400000000000LL;
      v52.Ptr = (ULONGLONG)EventInformation;
      v52.Size = *(unsigned __int16 *)EventInformation;
      v52.Reserved = 2;
      v53 = &unk_1400C6F93;
      v54 = 129;
      v55 = 1;
      v40 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(RegHandle, (PCEVENT_DESCRIPTOR)&UserData, &ActivityId, 0LL, 0xAu, &v52);
    }
  }
  if ( *((_DWORD *)v2[2] + 77) && IsWinLogonExtPresent() )
  {
    EnableDisableElevationForSessionWorker(*((unsigned int *)v2[2] + 22), 1LL);
  }
  if ( v5 )
  {
    ResumePowerTransitions();
  }
  return WlStateMachineSetSignal(v14, 0LL);
}

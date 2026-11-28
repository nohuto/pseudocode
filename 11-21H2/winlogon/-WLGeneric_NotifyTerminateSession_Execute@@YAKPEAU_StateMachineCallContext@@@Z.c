/*
 * XREFs of ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140023D10
 * Callers:
 *     <none>
 * Callees:
 *     SignalManagerSetSignal @ 0x140007180 (SignalManagerSetSignal.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x14000FA10 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     _tlgKeywordOn @ 0x140014B98 (_tlgKeywordOn.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x1400220C0 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?ResumePowerTransitions@@YAXXZ @ 0x140024EE0 (-ResumePowerTransitions@@YAXXZ.c)
 *     ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z @ 0x140024F6C (-WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140027C7C (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ @ 0x14003A914 (-WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ.c)
 *     ?WaitForMonitorOffThread@CSession@@QEAAXXZ @ 0x14003B8E4 (-WaitForMonitorOffThread@CSession@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     IsWinLogonExtPresent @ 0x14003D52C (IsWinLogonExtPresent.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KK@Z @ 0x140086A48 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KK@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@444@Z @ 0x140087044 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@@-$_tlgWriteTemplate@$$A6AJP.c)
 */

__int64 __fastcall WLGeneric_NotifyTerminateSession_Execute(struct _StateMachineCallContext *a1)
{
  struct _WLSM_GLOBAL_CONTEXT *v2; // r14
  __int64 v3; // rbx
  int v4; // esi
  unsigned int v5; // r13d
  int v6; // r12d
  int v7; // edi
  __int64 v8; // rbx
  CSession *v9; // rcx
  void *v10; // rdx
  unsigned int v11; // r8d
  unsigned __int8 v12; // r9
  CUser *v13; // rcx
  __int64 v14; // rdi
  __int64 v15; // rbx
  unsigned int v16; // eax
  DWORD LastError; // eax
  int v18; // edi
  int v19; // ebx
  __int64 result; // rax
  int v21; // [rsp+80h] [rbp-128h] BYREF
  unsigned int v22; // [rsp+88h] [rbp-120h] BYREF
  int v23; // [rsp+8Ch] [rbp-11Ch] BYREF
  int v24; // [rsp+90h] [rbp-118h] BYREF
  int v25; // [rsp+94h] [rbp-114h] BYREF
  int v26; // [rsp+98h] [rbp-110h]
  int v27; // [rsp+9Ch] [rbp-10Ch]
  int v28; // [rsp+A0h] [rbp-108h] BYREF
  struct _WLSM_GLOBAL_CONTEXT *v29; // [rsp+A8h] [rbp-100h] BYREF
  unsigned int v30; // [rsp+B0h] [rbp-F8h]
  __int64 v31; // [rsp+B8h] [rbp-F0h] BYREF
  int v32; // [rsp+C0h] [rbp-E8h]
  __int64 v33; // [rsp+C8h] [rbp-E0h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+D0h] [rbp-D8h] BYREF
  _QWORD v35[4]; // [rsp+E0h] [rbp-C8h] BYREF
  void *UserData; // [rsp+100h] [rbp-A8h] BYREF
  int v37; // [rsp+108h] [rbp-A0h]
  int v38; // [rsp+10Ch] [rbp-9Ch]
  void *v39; // [rsp+110h] [rbp-98h]
  int v40; // [rsp+118h] [rbp-90h]
  int v41; // [rsp+11Ch] [rbp-8Ch]
  __int64 *v42; // [rsp+120h] [rbp-88h]
  __int64 v43; // [rsp+128h] [rbp-80h]
  int *v44; // [rsp+130h] [rbp-78h]
  __int64 v45; // [rsp+138h] [rbp-70h]
  int *v46; // [rsp+140h] [rbp-68h]
  __int64 v47; // [rsp+148h] [rbp-60h]
  int *v48; // [rsp+150h] [rbp-58h]
  __int64 v49; // [rsp+158h] [rbp-50h]
  unsigned int *v50; // [rsp+160h] [rbp-48h]
  __int64 v51; // [rsp+168h] [rbp-40h]

  v2 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  v29 = v2;
  v3 = *(_QWORD *)v2;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v2 + 16LL));
  v4 = *(_DWORD *)(v3 + 104);
  v21 = v4;
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v3 + 16));
  v5 = 0;
  v27 = 0;
  v6 = 0;
  v26 = 0;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_94112b7c6ab4396d7170fc0ef1927827_Traceguids);
  }
  v7 = CallCheckForHiberbootRpc(0);
  v32 = v7;
  if ( !v7 )
  {
    if ( (v4 & 2) != 0 )
    {
      *((_DWORD *)a1 + 6) = 2;
      goto LABEL_10;
    }
    if ( (v4 & 8) != 0 )
    {
      *((_DWORD *)a1 + 6) = 3;
      goto LABEL_10;
    }
    if ( (v4 & 1) != 0 )
    {
      *((_DWORD *)a1 + 6) = 4;
      goto LABEL_10;
    }
  }
  *((_DWORD *)a1 + 6) = 1;
LABEL_10:
  if ( (v4 & 0xB) != 0 && !v7 )
    goto LABEL_19;
  v8 = *((_QWORD *)v2 + 2);
  if ( RtlGetActiveConsoleId() != *(_DWORD *)(v8 + 88) )
    goto LABEL_19;
  v6 = 1;
  v26 = 1;
  v9 = (CSession *)*((_QWORD *)v2 + 2);
  if ( *((_DWORD *)v9 + 56)
    || (CSession::WaitForAsyncSwitchDesktop(v9), v9 = (CSession *)*((_QWORD *)v2 + 2), *((_DWORD *)v9 + 56)) )
  {
    CSession::WaitForMonitorOffThread(v9);
  }
  else if ( v7 )
  {
    NtPowerInformation(SystemMonitorHiberBootPowerOff, 0LL, 0, 0LL, 0);
  }
  if ( !WinStationDisconnectWrapper(v2, v10, v11, v12) )
  {
    v5 = 24;
    v27 = 24;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_94112b7c6ab4396d7170fc0ef1927827_Traceguids, LastError);
    }
  }
  else
  {
LABEL_19:
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, &WPP_94112b7c6ab4396d7170fc0ef1927827_Traceguids);
    }
    v14 = *(_QWORD *)v2;
    v33 = v14;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(v14 + 16));
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v14 + 16));
    v15 = *(_QWORD *)(v14 + 192);
    if ( v15 || (SetLastError(0), (v15 = *(_QWORD *)(v14 + 192)) != 0) )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 28LL, &WPP_94112b7c6ab4396d7170fc0ef1927827_Traceguids);
      }
      v16 = InternalNotifyExecute(v15, 1u, 0LL, 0LL, 0LL, 0LL);
      v30 = v16;
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_94112b7c6ab4396d7170fc0ef1927827_Traceguids, v16);
      }
    }
    else
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_94112b7c6ab4396d7170fc0ef1927827_Traceguids);
      }
    }
  }
  if ( g_fSessionEndEventRequired )
  {
    v21 = v4;
    v13 = (CUser *)g_TraceRegHandle;
    if ( g_TraceRegHandle )
    {
      if ( EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_LogoffAppsTerminationToSessionEnd_Stop) )
      {
        *(_QWORD *)&EventDescriptor.Id = &v21;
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
    v18 = 0;
    g_ulLogoffEndTick = GetTickCount64();
    v19 = g_ulLogoffEndTick - g_ulLogoffStartTick;
    if ( g_fResolverShown )
    {
      v18 = 1;
      if ( g_fResolverUserClicked )
      {
        v18 = 3;
        v19 -= g_dwResolverWaitTime;
      }
    }
    LODWORD(v29) = v18;
    v28 = v19;
    v13 = (CUser *)g_TraceRegHandle;
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_Logoff_Trigger) )
    {
      v35[0] = &v28;
      v35[1] = 4LL;
      v35[2] = &v29;
      v35[3] = 4LL;
      EtwEventWrite(g_TraceRegHandle, &WLDiagEvt_Logoff_Trigger, 2u, (PEVENT_DATA_DESCRIPTOR)v35);
    }
    if ( (unsigned int)dword_1400C6190 > 5
      && (qword_1400C61A0 & 0x400000000000LL) != 0
      && (qword_1400C61A8 & 0x400000000000LL) == qword_1400C61A8 )
    {
      v22 = g_dwResolverWaitTime;
      v23 = g_fResolverShown;
      v24 = v19;
      v25 = v4;
      v31 = 0x1000000LL;
      v50 = &v22;
      v51 = 4LL;
      v48 = &v23;
      v49 = 4LL;
      v46 = &v24;
      v47 = 4LL;
      v44 = &v25;
      v45 = 4LL;
      v42 = &v31;
      v43 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 5;
      EventDescriptor.Keyword = 0x400000000000LL;
      UserData = off_1400C6198;
      v37 = *(unsigned __int16 *)off_1400C6198;
      v38 = 2;
      v39 = &unk_1400AF121;
      v40 = 87;
      v41 = 1;
      v30 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 7u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  if ( *(_DWORD *)(*((_QWORD *)v2 + 2) + 308LL) && (unsigned __int8)IsWinLogonExtPresent(v13) )
    EnableDisableElevationForSessionWorker(*(unsigned int *)(*((_QWORD *)v2 + 2) + 88LL), 1LL);
  if ( v6 )
    ResumePowerTransitions();
  result = 13LL;
  if ( qword_1400CBB18 )
    return SignalManagerSetSignal(
             *(PRTL_CRITICAL_SECTION *)qword_1400CBB18,
             v5,
             *(_QWORD *)(*(_QWORD *)(qword_1400CBB18 + 32) + 8LL * v5),
             0LL);
  return result;
}

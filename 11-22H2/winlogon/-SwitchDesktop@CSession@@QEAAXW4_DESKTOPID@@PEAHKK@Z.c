/*
 * XREFs of ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x14003D490
 * Callers:
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140004008 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     WinMain @ 0x14000DDD0 (WinMain.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140010670 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z @ 0x140012800 (-AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z.c)
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x140012FA0 (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z.c)
 *     ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140022E10 (-WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?SwitchDesktopWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x14003B160 (-SwitchDesktopWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z.c)
 *     ?WinLogonBootShell@@YAKH@Z @ 0x140041D88 (-WinLogonBootShell@@YAKH@Z.c)
 *     ?WLGeneric_TO_Disconnected_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14007EE20 (-WLGeneric_TO_Disconnected_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007EE50 (-WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007F240 (-WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007F950 (-WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WlInactivityTimeoutHandler_Logged_On_Hibernating@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14008032C (-WlInactivityTimeoutHandler_Logged_On_Hibernating@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140085610 (-WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14008E440 (-WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_No_Unlock_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14008F2A0 (-WLGeneric_No_Unlock_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z @ 0x140092F88 (-RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z @ 0x14000D3E0 (-get@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z.c)
 *     WPP_SF_S @ 0x14001A890 (WPP_SF_S_ea_14001A890.c)
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 *     WPP_SF_q @ 0x140020620 (WPP_SF_q.c)
 *     UHHeapFree @ 0x140022984 (UHHeapFree.c)
 *     WPP_SF_ll @ 0x140039F60 (WPP_SF_ll.c)
 *     WPP_SF_d @ 0x14003DD48 (WPP_SF_d_ea_14003DD48.c)
 *     WPP_SF_qS @ 0x14003DE08 (WPP_SF_qS.c)
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     WLGetTSActivityId @ 0x140045F94 (WLGetTSActivityId.c)
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x14007E33C (-ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ.c)
 *     WPP_SF_L @ 0x1400900DC (WPP_SF_L_ea_1400900DC.c)
 *     WPP_SF_qL @ 0x140096B84 (WPP_SF_qL_ea_140096B84.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1400B2B18 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

int __fastcall CSession::SwitchDesktop(__int64 a1, DWORD a2, int *a3, unsigned int a4, unsigned int a5)
{
  int *v6; // r14
  DWORD v7; // r13d
  int v9; // esi
  int v10; // edi
  int v11; // ecx
  wchar_t *v12; // rax
  HDESK v13; // r14
  DWORD v14; // ebx
  HANDLE ProcessHeap; // rax
  wchar_t *v16; // rbx
  HANDLE v17; // rax
  HDESK v18; // rbx
  CUser *v19; // rcx
  __int64 v20; // rdx
  unsigned int v21; // edi
  bool v22; // r13
  __int64 v24; // rcx
  unsigned __int32 v25; // ebx
  __int64 v26; // rcx
  __int64 v27; // r10
  HDESK v28; // rdi
  DWORD v29; // ebx
  HANDLE v30; // rax
  void *v31; // rbx
  HANDLE v32; // rax
  DWORD LastError; // eax
  __int64 v34; // rdx
  __int64 v35; // r8
  DWORD v36; // eax
  HDESK v37; // rcx
  HDESK v38; // rcx
  DWORD nLength; // [rsp+30h] [rbp-138h] BYREF
  int v41; // [rsp+34h] [rbp-134h]
  int v42; // [rsp+38h] [rbp-130h]
  DWORD nLengthNeeded; // [rsp+3Ch] [rbp-12Ch] BYREF
  unsigned int ThreadInformation; // [rsp+40h] [rbp-128h] BYREF
  int v45; // [rsp+44h] [rbp-124h]
  DWORD lpnLengthNeeded; // [rsp+48h] [rbp-120h] BYREF
  _DWORD v47[2]; // [rsp+50h] [rbp-118h] BYREF
  wchar_t *v48; // [rsp+58h] [rbp-110h] BYREF
  void *v49; // [rsp+60h] [rbp-108h] BYREF
  int *v50; // [rsp+68h] [rbp-100h]
  int v51; // [rsp+70h] [rbp-F8h]
  unsigned int v52; // [rsp+74h] [rbp-F4h]
  int v53; // [rsp+78h] [rbp-F0h] BYREF
  int v54; // [rsp+7Ch] [rbp-ECh]
  int v55; // [rsp+80h] [rbp-E8h]
  DWORD v56; // [rsp+88h] [rbp-E0h]
  HDESK v57; // [rsp+90h] [rbp-D8h]
  __int64 v58; // [rsp+98h] [rbp-D0h]
  __int64 v59; // [rsp+A0h] [rbp-C8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+A8h] [rbp-C0h] BYREF
  GUID ActivityId; // [rsp+B8h] [rbp-B0h] BYREF
  unsigned __int16 *UserData; // [rsp+D0h] [rbp-98h] BYREF
  int v63; // [rsp+D8h] [rbp-90h]
  int v64; // [rsp+DCh] [rbp-8Ch]
  void *v65; // [rsp+E0h] [rbp-88h]
  int v66; // [rsp+E8h] [rbp-80h]
  int v67; // [rsp+ECh] [rbp-7Ch]
  DWORD *p_lpnLengthNeeded; // [rsp+F0h] [rbp-78h]
  __int64 v69; // [rsp+F8h] [rbp-70h]
  int *v70; // [rsp+100h] [rbp-68h]
  __int64 v71; // [rsp+108h] [rbp-60h]
  __int64 *v72; // [rsp+110h] [rbp-58h]
  __int64 v73; // [rsp+118h] [rbp-50h]

  v6 = a3;
  v50 = a3;
  v7 = a2;
  nLength = a2;
  v58 = a1;
  v56 = a2;
  v9 = 87;
  v45 = 87;
  v10 = 0;
  v55 = 0;
  v11 = 0;
  v41 = 0;
  v42 = 0;
  LODWORD(v12) = *(_DWORD *)(a1 + 144);
  if ( (_DWORD)v12 == a2 )
  {
    v9 = 0;
    v45 = 0;
    goto LABEL_89;
  }
  if ( (_DWORD)v12 == 2 )
  {
    LockWindowStation(*(_QWORD *)(a1 + 96));
    v13 = OpenInputDesktop(0, 0, 0x2000000u);
    *(_QWORD *)(a1 + 112) = v13;
    v41 = 1;
    v42 = 1;
    nLengthNeeded = 0;
    v51 = 0;
    v48 = 0LL;
    GetUserObjectInformationW(v13, 2, 0LL, 0, &nLengthNeeded);
    LODWORD(v12) = nLengthNeeded;
    if ( nLengthNeeded )
    {
      v14 = nLengthNeeded;
      ProcessHeap = GetProcessHeap();
      v12 = (wchar_t *)HeapAlloc(ProcessHeap, 8u, v14);
      v16 = v12;
      v48 = v12;
      if ( v12 && (LODWORD(v12) = GetUserObjectInformationW(v13, 2, v12, nLengthNeeded, &lpnLengthNeeded), (_DWORD)v12) )
      {
        v51 = 1;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_qS(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            35,
            (unsigned int)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids,
            *(_QWORD *)(a1 + 112),
            (__int64)v16);
        }
        if ( !_wcsicmp(v16, L"Disconnected") || !_wcsicmp(v16, L"Winlogon") || !_wcsicmp(v16, L"Screen-saver") )
        {
          CloseDesktop(*(HDESK *)(a1 + 112));
          v41 = 0;
          v42 = 0;
          *(_QWORD *)(a1 + 112) = 0LL;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              36LL,
              (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids);
          }
        }
        v17 = GetProcessHeap();
        LODWORD(v12) = HeapFree(v17, 0, v16);
        v48 = 0LL;
      }
      else if ( v16 )
      {
        LODWORD(v12) = UHHeapFree((void **)&v48);
      }
    }
  }
  switch ( v7 )
  {
    case 2u:
      v18 = *(HDESK *)(a1 + 112);
      if ( !v18 )
        v18 = *(HDESK *)(a1 + 120);
      v57 = v18;
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        v20 = 38LL;
        goto LABEL_39;
      }
      break;
    case 0u:
      v18 = *(HDESK *)(a1 + 128);
      v57 = v18;
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        break;
      }
      v20 = 37LL;
      goto LABEL_39;
    case 1u:
      v18 = *(HDESK *)(a1 + 136);
      v57 = v18;
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        v20 = 39LL;
LABEL_39:
        WPP_SF_q(*((_QWORD *)v19 + 2), v20, (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids);
      }
      break;
    default:
LABEL_87:
      v11 = v41;
      goto LABEL_88;
  }
  v21 = 0;
  v52 = 0;
  ThreadInformation = 1;
  v22 = NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadStrongerBadHandleChecks, &ThreadInformation, 4u) == 0;
  while ( !(a4 ? SwitchDesktopWithFade(v18, a4, a5) : SwitchDesktop(v18)) )
  {
    GetLastError();
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_ll(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, (__int64)&WPP_ff6d55ae757c3f850ad3aa9ae93a9c76_Traceguids);
    }
    if ( v21 < 0xA )
      v52 = ++v21;
    Sleep(100 * v21);
  }
  if ( v22 )
  {
    ThreadInformation = 0;
    v25 = NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadStrongerBadHandleChecks, &ThreadInformation, 4u);
    if ( v25 )
      MicrosoftTelemetryAssertTriggeredNoArgs(v24);
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_ff6d55ae757c3f850ad3aa9ae93a9c76_Traceguids, v25);
    }
  }
  v9 = 0;
  v45 = 0;
  WLGetTSActivityId(&ActivityId);
  v59 = (__int64)wil::details::static_lazy<WinlogonProvider>::get(
                   v26,
                   _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
  v27 = *(_QWORD *)(v59 + 8);
  if ( *(_DWORD *)v27 > 5u
    && (*(_QWORD *)(v27 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v27 + 24) & 0x400000000000LL) == *(_QWORD *)(v27 + 24) )
  {
    v59 = 0x1000000LL;
    v53 = 0;
    v7 = nLength;
    lpnLengthNeeded = nLength;
    v72 = &v59;
    v73 = 8LL;
    v70 = &v53;
    v71 = 4LL;
    p_lpnLengthNeeded = &lpnLengthNeeded;
    v69 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 5;
    EventDescriptor.Keyword = 0x400000000000LL;
    UserData = *(unsigned __int16 **)(v27 + 8);
    v63 = *UserData;
    v64 = 2;
    v65 = &unk_1400C5602;
    v66 = 74;
    v67 = 1;
    ThreadInformation = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(
      *(_QWORD *)(v27 + 32),
      &EventDescriptor,
      &ActivityId,
      0LL,
      5u,
      (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  else
  {
    v7 = nLength;
  }
  v49 = 0LL;
  v28 = OpenInputDesktop(0, 0, 0x2000000u);
  if ( v28 )
  {
    nLength = 0;
    v54 = 0;
    v49 = 0LL;
    GetUserObjectInformationW(v28, 2, 0LL, 0, &nLength);
    if ( nLength )
    {
      v29 = nLength;
      v30 = GetProcessHeap();
      v31 = HeapAlloc(v30, 8u, v29);
      v49 = v31;
      if ( v31 && GetUserObjectInformationW(v28, 2, v31, nLength, &nLengthNeeded) )
      {
        v54 = 1;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            31LL,
            (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids,
            (__int64)v31);
        }
        v32 = GetProcessHeap();
        HeapFree(v32, 0, v31);
        v49 = 0LL;
        LODWORD(v12) = CloseDesktop(v28);
        goto LABEL_84;
      }
      if ( v31 )
        UHHeapFree(&v49);
    }
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      LastError = GetLastError();
      WPP_SF_qL(*((_QWORD *)WPP_GLOBAL_Control + 2), v34, v35, v28, LastError);
    }
    LODWORD(v12) = CloseDesktop(v28);
  }
  else
  {
    LODWORD(v12) = (_DWORD)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v36 = GetLastError();
      LODWORD(v12) = WPP_SF_L(
                       *((_QWORD *)WPP_GLOBAL_Control + 2),
                       33LL,
                       &WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids,
                       v36);
    }
  }
LABEL_84:
  v10 = 1;
  v55 = 1;
  *(_DWORD *)(a1 + 144) = v7;
  if ( v7 != 2 )
    goto LABEL_87;
  LODWORD(v12) = UnlockWindowStation(*(_QWORD *)(a1 + 96));
  v37 = *(HDESK *)(a1 + 112);
  if ( !v37 )
    goto LABEL_87;
  LODWORD(v12) = CloseDesktop(v37);
  *(_QWORD *)(a1 + 112) = 0LL;
  v11 = 0;
  v42 = 0;
LABEL_88:
  v6 = v50;
LABEL_89:
  if ( v9 )
  {
    if ( v11 )
    {
      v38 = *(HDESK *)(a1 + 112);
      if ( v38 )
      {
        CloseDesktop(v38);
        *(_QWORD *)(a1 + 112) = 0LL;
      }
    }
    v47[0] = v9;
    v47[1] = v7;
    LODWORD(v12) = CGlobalStore::ReportApplicationEvent(*(CGlobalStore **)(a1 + 80), 1u, 0xC0000FA3, 8u, v47, 0);
  }
  if ( v6 )
    *v6 = v10;
  return (int)v12;
}

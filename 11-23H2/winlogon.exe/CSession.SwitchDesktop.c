/*
 * XREFs of ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z
 * Callers:
 *     ?AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z
 *     ?SwitchDesktopWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 *     ?WinLogonBootShell@@YAKH@Z
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z
 *     ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_No_Unlock_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_TO_Disconnected_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WlInactivityTimeoutHandler_Logged_On_Hibernating@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     WinMain
 * Callees:
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 *     UHHeapFree
 *     WLGetTSActivityId
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_L
 *     WPP_SF_ll
 *     WPP_SF_q
 *     WPP_SF_qL
 *     WPP_SF_qS
 *     WPP_SF_S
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
  unsigned __int16 v20; // dx
  unsigned int v21; // edi
  bool v22; // r13
  DWORD LastError; // eax
  NTSTATUS v25; // ebx
  __int64 v26; // rcx
  __int64 v27; // r10
  HDESK v28; // rdi
  DWORD v29; // ebx
  HANDLE v30; // rax
  void *v31; // rbx
  HANDLE v32; // rax
  __int64 v33; // rdx
  __int64 v34; // r8
  DWORD v35; // eax
  HDESK v36; // rcx
  HDESK v37; // rcx
  LPDWORD lpnLengthNeeded; // [rsp+20h] [rbp-148h]
  LPDWORD lpnLengthNeededa; // [rsp+20h] [rbp-148h]
  DWORD nLength; // [rsp+30h] [rbp-138h] BYREF
  int v42; // [rsp+34h] [rbp-134h]
  int v43; // [rsp+38h] [rbp-130h]
  DWORD nLengthNeeded; // [rsp+3Ch] [rbp-12Ch] BYREF
  unsigned int ThreadInformation; // [rsp+40h] [rbp-128h] BYREF
  int v46; // [rsp+44h] [rbp-124h]
  DWORD v47; // [rsp+48h] [rbp-120h] BYREF
  _DWORD v48[2]; // [rsp+50h] [rbp-118h] BYREF
  wchar_t *v49; // [rsp+58h] [rbp-110h] BYREF
  void *v50; // [rsp+60h] [rbp-108h] BYREF
  int *v51; // [rsp+68h] [rbp-100h]
  int v52; // [rsp+70h] [rbp-F8h]
  unsigned int v53; // [rsp+74h] [rbp-F4h]
  int v54; // [rsp+78h] [rbp-F0h] BYREF
  int v55; // [rsp+7Ch] [rbp-ECh]
  int v56; // [rsp+80h] [rbp-E8h]
  DWORD v57; // [rsp+88h] [rbp-E0h]
  HDESK v58; // [rsp+90h] [rbp-D8h]
  __int64 v59; // [rsp+98h] [rbp-D0h]
  __int64 v60; // [rsp+A0h] [rbp-C8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+A8h] [rbp-C0h] BYREF
  GUID ActivityId; // [rsp+B8h] [rbp-B0h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+D0h] [rbp-98h] BYREF
  void *v64; // [rsp+E0h] [rbp-88h]
  int v65; // [rsp+E8h] [rbp-80h]
  int v66; // [rsp+ECh] [rbp-7Ch]
  DWORD *v67; // [rsp+F0h] [rbp-78h]
  __int64 v68; // [rsp+F8h] [rbp-70h]
  int *v69; // [rsp+100h] [rbp-68h]
  __int64 v70; // [rsp+108h] [rbp-60h]
  __int64 *v71; // [rsp+110h] [rbp-58h]
  __int64 v72; // [rsp+118h] [rbp-50h]

  v6 = a3;
  v51 = a3;
  v7 = a2;
  nLength = a2;
  v59 = a1;
  v57 = a2;
  v9 = 87;
  v46 = 87;
  v10 = 0;
  v56 = 0;
  v11 = 0;
  v42 = 0;
  v43 = 0;
  LODWORD(v12) = *(_DWORD *)(a1 + 144);
  if ( (_DWORD)v12 == a2 )
  {
    v9 = 0;
    v46 = 0;
    goto LABEL_89;
  }
  if ( (_DWORD)v12 == 2 )
  {
    LockWindowStation(*(_QWORD *)(a1 + 96));
    v13 = OpenInputDesktop(0, 0, 0x2000000u);
    *(_QWORD *)(a1 + 112) = v13;
    v42 = 1;
    v43 = 1;
    nLengthNeeded = 0;
    v52 = 0;
    v49 = 0LL;
    GetUserObjectInformationW(v13, 2, 0LL, 0, &nLengthNeeded);
    LODWORD(v12) = nLengthNeeded;
    if ( nLengthNeeded )
    {
      v14 = nLengthNeeded;
      ProcessHeap = GetProcessHeap();
      v12 = (wchar_t *)HeapAlloc(ProcessHeap, 8u, v14);
      v16 = v12;
      v49 = v12;
      if ( v12 && (LODWORD(v12) = GetUserObjectInformationW(v13, 2, v12, nLengthNeeded, &v47), (_DWORD)v12) )
      {
        v52 = 1;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_qS(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x23u,
            (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids,
            *(_QWORD *)(a1 + 112),
            v16);
        }
        if ( !_wcsicmp(v16, L"Disconnected") || !_wcsicmp(v16, L"Winlogon") || !_wcsicmp(v16, L"Screen-saver") )
        {
          CloseDesktop(*(HDESK *)(a1 + 112));
          v42 = 0;
          v43 = 0;
          *(_QWORD *)(a1 + 112) = 0LL;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x24u,
              (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids);
          }
        }
        v17 = GetProcessHeap();
        LODWORD(v12) = HeapFree(v17, 0, v16);
        v49 = 0LL;
      }
      else if ( v16 )
      {
        LODWORD(v12) = UHHeapFree((void **)&v49);
      }
    }
  }
  switch ( v7 )
  {
    case 2u:
      v18 = *(HDESK *)(a1 + 112);
      if ( !v18 )
      {
        v18 = *(HDESK *)(a1 + 120);
      }
      v58 = v18;
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        v20 = 38;
        goto LABEL_39;
      }
      break;
    case 0u:
      v18 = *(HDESK *)(a1 + 128);
      v58 = v18;
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        break;
      }
      v20 = 37;
      goto LABEL_39;
    case 1u:
      v18 = *(HDESK *)(a1 + 136);
      v58 = v18;
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        v20 = 39;
LABEL_39:
        WPP_SF_q(*((_QWORD *)v19 + 2), v20, (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids, v18);
      }
      break;
    default:
LABEL_87:
      v11 = v42;
      goto LABEL_88;
  }
  v21 = 0;
  v53 = 0;
  ThreadInformation = 1;
  v22 = NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadStrongerBadHandleChecks, &ThreadInformation, 4u) == 0;
  while ( !(a4 ? SwitchDesktopWithFade((__int64)v18, a4, a5) : SwitchDesktop(v18)) )
  {
    LastError = GetLastError();
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LODWORD(lpnLengthNeeded) = a4;
      WPP_SF_ll(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xBu,
        (__int64)&WPP_ff6d55ae757c3f850ad3aa9ae93a9c76_Traceguids,
        LastError,
        lpnLengthNeeded);
    }
    if ( v21 < 0xA )
    {
      v53 = ++v21;
    }
    Sleep(100 * v21);
  }
  if ( v22 )
  {
    ThreadInformation = 0;
    v25 = NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadStrongerBadHandleChecks, &ThreadInformation, 4u);
    if ( v25 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCu,
        (__int64)&WPP_ff6d55ae757c3f850ad3aa9ae93a9c76_Traceguids,
        v25);
    }
  }
  v9 = 0;
  v46 = 0;
  WLGetTSActivityId(&ActivityId);
  v60 = (__int64)wil::details::static_lazy<WinlogonProvider>::get(
                   v26,
                   _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
  v27 = *(_QWORD *)(v60 + 8);
  if ( *(_DWORD *)v27 > 5u
    && (*(_QWORD *)(v27 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v27 + 24) & 0x400000000000LL) == *(_QWORD *)(v27 + 24) )
  {
    v60 = 0x1000000LL;
    v54 = 0;
    v7 = nLength;
    v47 = nLength;
    v71 = &v60;
    v72 = 8LL;
    v69 = &v54;
    v70 = 4LL;
    v67 = &v47;
    v68 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 5;
    EventDescriptor.Keyword = 0x400000000000LL;
    UserData.Ptr = *(_QWORD *)(v27 + 8);
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    UserData.Reserved = 2;
    v64 = &unk_1400C6652;
    v65 = 74;
    v66 = 1;
    ThreadInformation = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(*(_QWORD *)(v27 + 32), &EventDescriptor, &ActivityId, 0LL, 5u, &UserData);
  }
  else
  {
    v7 = nLength;
  }
  v50 = 0LL;
  v28 = OpenInputDesktop(0, 0, 0x2000000u);
  if ( v28 )
  {
    nLength = 0;
    v55 = 0;
    v50 = 0LL;
    GetUserObjectInformationW(v28, 2, 0LL, 0, &nLength);
    if ( nLength )
    {
      v29 = nLength;
      v30 = GetProcessHeap();
      v31 = HeapAlloc(v30, 8u, v29);
      v50 = v31;
      if ( v31 && GetUserObjectInformationW(v28, 2, v31, nLength, &nLengthNeeded) )
      {
        v55 = 1;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x1Fu,
            (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids,
            (const char *)v31);
        }
        v32 = GetProcessHeap();
        HeapFree(v32, 0, v31);
        v50 = 0LL;
        LODWORD(v12) = CloseDesktop(v28);
        goto LABEL_84;
      }
      if ( v31 )
      {
        UHHeapFree(&v50);
      }
    }
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      LODWORD(lpnLengthNeededa) = GetLastError();
      WPP_SF_qL(*((_QWORD *)WPP_GLOBAL_Control + 2), v33, v34, v28, lpnLengthNeededa);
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
      v35 = GetLastError();
      LODWORD(v12) = WPP_SF_L(
                       *((_QWORD *)WPP_GLOBAL_Control + 2),
                       0x21u,
                       (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids,
                       v35);
    }
  }
LABEL_84:
  v10 = 1;
  v56 = 1;
  *(_DWORD *)(a1 + 144) = v7;
  if ( v7 != 2 )
  {
    goto LABEL_87;
  }
  LODWORD(v12) = UnlockWindowStation(*(_QWORD *)(a1 + 96));
  v36 = *(HDESK *)(a1 + 112);
  if ( !v36 )
  {
    goto LABEL_87;
  }
  LODWORD(v12) = CloseDesktop(v36);
  *(_QWORD *)(a1 + 112) = 0LL;
  v11 = 0;
  v43 = 0;
LABEL_88:
  v6 = v51;
LABEL_89:
  if ( v9 )
  {
    if ( v11 )
    {
      v37 = *(HDESK *)(a1 + 112);
      if ( v37 )
      {
        CloseDesktop(v37);
        *(_QWORD *)(a1 + 112) = 0LL;
      }
    }
    v48[0] = v9;
    v48[1] = v7;
    LODWORD(v12) = CGlobalStore::ReportApplicationEvent(*(CGlobalStore **)(a1 + 80), 1u, 3221229475LL, 8u, v48, 0);
  }
  if ( v6 )
  {
    *v6 = v10;
  }
  return (int)v12;
}

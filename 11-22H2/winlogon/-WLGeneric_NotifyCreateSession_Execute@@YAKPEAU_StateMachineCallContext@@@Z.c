/*
 * XREFs of ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000CDB0
 * Callers:
 *     <none>
 * Callees:
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14000A064 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14000A8E0 (-ToResetTimeout@@YAKXZ.c)
 *     ?IsShutdownAfterUpdateSetAndClearKey@UsoCommitHelper@@SAJPEAHPEAW4tagShutdownScenarios@@@Z @ 0x14000AE38 (-IsShutdownAfterUpdateSetAndClearKey@UsoCommitHelper@@SAJPEAHPEAW4tagShutdownScenarios@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000C470 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z @ 0x14000D3E0 (-get@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14000FC30 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x1400104F4 (-ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x140011320 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     WPP_SF_l @ 0x14001603C (WPP_SF_l.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140016900 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     NotifyLoadConfiguration @ 0x140017D50 (NotifyLoadConfiguration.c)
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x140020030 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     WluiInformLogonUI @ 0x140020560 (WluiInformLogonUI.c)
 *     UHHeapFree @ 0x140022984 (UHHeapFree.c)
 *     WPP_SF_D @ 0x14002E270 (WPP_SF_D.c)
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140035370 (-NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_d @ 0x14003DD48 (WPP_SF_d_ea_14003DD48.c)
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     IsThemesOnLogoffPresent @ 0x1400433F8 (IsThemesOnLogoffPresent.c)
 *     WLGetTSActivityId @ 0x140045F94 (WLGetTSActivityId.c)
 *     ?MyFormatMessage@@YAPEAGK@Z @ 0x1400A18A0 (-MyFormatMessage@@YAPEAGK@Z.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x1400A34BC (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 */

__int64 __fastcall WLGeneric_NotifyCreateSession_Execute(struct _StateMachineCallContext *a1, unsigned __int8 a2)
{
  int v2; // r14d
  DWORD LastError; // esi
  struct _WLSM_GLOBAL_CONTEXT *v4; // rdi
  bool v5; // r13
  char *v6; // r15
  __int64 v7; // rbx
  DWORD Configuration; // r12d
  __int64 v9; // rbx
  unsigned __int16 *v10; // r12
  unsigned __int16 *String; // rdi
  __int64 v12; // rbx
  unsigned int v13; // ecx
  const unsigned __int16 *v14; // rcx
  __int64 v15; // rdx
  DWORD v16; // eax
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  CUser *v20; // rcx
  unsigned int v21; // r8d
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  unsigned int IsShutdownAfterUpdateSetAndClearKey; // r12d
  __int64 v27; // rcx
  _DWORD *v28; // rcx
  int v29; // ebx
  BOOL v30; // r15d
  __int64 v31; // rcx
  __int64 v32; // r10
  CUser *v33; // rcx
  int v35; // [rsp+34h] [rbp-114h] BYREF
  unsigned int v36; // [rsp+38h] [rbp-110h] BYREF
  PRTL_CRITICAL_SECTION CriticalSection; // [rsp+40h] [rbp-108h] BYREF
  int v38; // [rsp+48h] [rbp-100h] BYREF
  unsigned __int16 *v39; // [rsp+50h] [rbp-F8h] BYREF
  unsigned __int16 *v40; // [rsp+58h] [rbp-F0h] BYREF
  __int64 v41; // [rsp+60h] [rbp-E8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+68h] [rbp-E0h] BYREF
  __int64 v43; // [rsp+78h] [rbp-D0h]
  __int64 v44; // [rsp+80h] [rbp-C8h]
  __int64 v45; // [rsp+88h] [rbp-C0h]
  GUID ActivityId; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v47; // [rsp+A0h] [rbp-A8h]
  unsigned __int16 *UserData; // [rsp+B0h] [rbp-98h] BYREF
  int v49; // [rsp+B8h] [rbp-90h]
  int v50; // [rsp+BCh] [rbp-8Ch]
  void *v51; // [rsp+C0h] [rbp-88h]
  int v52; // [rsp+C8h] [rbp-80h]
  int v53; // [rsp+CCh] [rbp-7Ch]
  __int64 *v54; // [rsp+D0h] [rbp-78h]
  __int64 v55; // [rsp+D8h] [rbp-70h]
  unsigned int *v56; // [rsp+E0h] [rbp-68h]
  __int64 v57; // [rsp+E8h] [rbp-60h]
  int *v58; // [rsp+F0h] [rbp-58h]
  __int64 v59; // [rsp+F8h] [rbp-50h]
  unsigned __int16 **v60; // [rsp+100h] [rbp-48h]
  __int64 v61; // [rsp+108h] [rbp-40h]

  v2 = 0;
  LastError = 0;
  v36 = 0;
  v4 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  v5 = 1;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 15LL, &WPP_9016762fa3503c488f8f48ecd7770513_Traceguids);
  }
  v38 = CallCheckForHiberbootRpc(0, a2);
  v6 = (char *)v4 + 16;
  if ( v38 || *(_DWORD *)(*(_QWORD *)v6 + 240LL) )
    WluiInformLogonUI(1LL, 0LL, 0LL);
  NotifyUserPresenceOnDesktopForDMAProtection(0, v4);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_9016762fa3503c488f8f48ecd7770513_Traceguids);
  }
  v7 = *(_QWORD *)v4;
  v41 = v7;
  v39 = *(unsigned __int16 **)(*(_QWORD *)v6 + 152LL);
  v40 = v39;
  Configuration = 0;
  CriticalSection = (PRTL_CRITICAL_SECTION)(v7 + 16);
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(v7 + 16));
  if ( !*(_QWORD *)(v7 + 192) )
    Configuration = NotifyLoadConfiguration(v39, v7 + 192);
  RtlLeaveCriticalSection(CriticalSection);
  if ( !*(_QWORD *)(v7 + 192) )
    SetLastError(Configuration);
  v9 = *(_QWORD *)(v7 + 192);
  v44 = v9;
  if ( v9 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_9016762fa3503c488f8f48ecd7770513_Traceguids);
    }
    v16 = InternalNotifyExecute(v9, 0LL, 0LL);
    LODWORD(v39) = v16;
    g_dwCreateSessionRet = v16;
    v20 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 19LL, &WPP_9016762fa3503c488f8f48ecd7770513_Traceguids, v16);
    }
    if ( (unsigned __int8)IsThemesOnLogoffPresent(v20, v17, v18, v19) )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 20LL, &WPP_9016762fa3503c488f8f48ecd7770513_Traceguids);
      }
      WLEventWrite(&WLEvt_ThemesOnCreateSession_Start);
      ThemesOnCreateSession(v23, v22, v24, v25);
      WLEventWrite(&WLEvt_ThemesOnCreateSession_Stop);
    }
    v35 = 0;
    LODWORD(CriticalSection) = 0;
    IsShutdownAfterUpdateSetAndClearKey = UsoCommitHelper::IsShutdownAfterUpdateSetAndClearKey(
                                            &v35,
                                            (enum tagShutdownScenarios *)&CriticalSection,
                                            v21);
    v45 = wil::details::static_lazy<WinlogonProvider>::get(
            v27,
            _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
    v28 = *(_DWORD **)(v45 + 8);
    LOBYTE(v28) = v28 && *v28;
    if ( (_BYTE)v28 )
    {
      wil::details::static_lazy<WinlogonProvider>::get(
        v28,
        _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
      v29 = v35;
      v30 = v35 != 0;
      WLGetTSActivityId(&ActivityId);
      *(_QWORD *)&EventDescriptor.Id = wil::details::static_lazy<WinlogonProvider>::get(
                                         v31,
                                         _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
      v32 = *(_QWORD *)(*(_QWORD *)&EventDescriptor.Id + 8LL);
      if ( *(_DWORD *)v32 > 5u
        && (*(_QWORD *)(v32 + 16) & 0x400000000000LL) != 0
        && (*(_QWORD *)(v32 + 24) & 0x400000000000LL) == *(_QWORD *)(v32 + 24) )
      {
        LODWORD(v39) = (_DWORD)CriticalSection;
        v38 = v30;
        v36 = IsShutdownAfterUpdateSetAndClearKey;
        v41 = 0x1000000LL;
        v60 = &v39;
        v61 = 4LL;
        v58 = &v38;
        v59 = 4LL;
        v56 = &v36;
        v57 = 4LL;
        v54 = &v41;
        v55 = 8LL;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        *(_DWORD *)&EventDescriptor.Level = 5;
        EventDescriptor.Keyword = 0x400000000000LL;
        UserData = *(unsigned __int16 **)(v32 + 8);
        v49 = *UserData;
        v50 = 2;
        v51 = &unk_1400C5E27;
        v52 = 83;
        v53 = 1;
        LODWORD(CriticalSection) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EtwEventWriteTransfer(
          *(_QWORD *)(v32 + 32),
          &EventDescriptor,
          &ActivityId,
          0LL,
          6u,
          (PEVENT_DATA_DESCRIPTOR)&UserData);
      }
    }
    else
    {
      v29 = v35;
    }
    v33 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        21LL,
        &WPP_9016762fa3503c488f8f48ecd7770513_Traceguids,
        IsShutdownAfterUpdateSetAndClearKey);
      v33 = WPP_GLOBAL_Control;
    }
    if ( v29 )
    {
      if ( v33 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v33 + 7) & 0x1000) != 0 && *((_BYTE *)v33 + 25) >= 4u )
        WPP_SF_(*((_QWORD *)v33 + 2), 22LL, &WPP_9016762fa3503c488f8f48ecd7770513_Traceguids);
      v5 = ShutdownWindowsWrapper(v4, 1u) != 0;
    }
  }
  else
  {
    LastError = GetLastError();
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_9016762fa3503c488f8f48ecd7770513_Traceguids, LastError);
    }
    v10 = MyFormatMessage(LastError);
    if ( v10 )
    {
      String = AllocAndLoadString(0x3E8u, 0LL);
      v40 = String;
      v43 = 0LL;
      v12 = *(_QWORD *)v6;
      LOBYTE(v2) = RtlGetActiveConsoleId() == *(_DWORD *)(v12 + 88);
      v13 = -1;
      if ( !v2 )
        v13 = 30000;
      ActivityId = 0LL;
      v47 = v43;
      ToSetTimeout(v13, (__int64)&ActivityId);
      v14 = (const unsigned __int16 *)&pPassword;
      if ( String )
        v14 = String;
      WlDisplayMessage(v14, v10, 0, &v36);
      ToResetTimeout();
      if ( String )
        UHHeapFree(&v40, v15);
      LocalFree(v10);
    }
  }
  if ( v5 )
  {
    if ( !LastError )
      return WlStateMachineSetSignal(0LL, 0LL);
    return (unsigned int)WlStateMachineSetSignal(1LL, 0LL);
  }
  return LastError;
}

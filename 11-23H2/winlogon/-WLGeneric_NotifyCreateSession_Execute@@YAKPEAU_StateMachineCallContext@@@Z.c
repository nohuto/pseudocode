/*
 * XREFs of ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000CDB0
 * Callers:
 *     <none>
 * Callees:
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14000A064 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14000A8E0 (-ToResetTimeout@@YAKXZ.c)
 *     ?IsShutdownAfterUpdateSetAndClearKey@UsoCommitHelper@@SAJPEAHPEAW4tagShutdownScenarios@@@Z @ 0x14000AE38 (-IsShutdownAfterUpdateSetAndClearKey@UsoCommitHelper@@SAJPEAHPEAW4tagShutdownScenarios@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000C470 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z @ 0x14000D3F0 (-get@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14000FC40 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140010504 (-ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x140011330 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     WPP_SF_l @ 0x14001604C (WPP_SF_l.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140016910 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     NotifyLoadConfiguration @ 0x140017D60 (NotifyLoadConfiguration.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x140020040 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     WluiInformLogonUI @ 0x140020570 (WluiInformLogonUI.c)
 *     UHHeapFree @ 0x140022994 (UHHeapFree.c)
 *     WPP_SF_D @ 0x14002E280 (WPP_SF_D.c)
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400353E0 (-NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_d @ 0x14003DE78 (WPP_SF_d_ea_14003DE78.c)
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 *     IsThemesOnLogoffPresent @ 0x140043588 (IsThemesOnLogoffPresent.c)
 *     WLGetTSActivityId @ 0x1400460E0 (WLGetTSActivityId.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UpdateAndShutdownFlag@@@details@wil@@QEAA_NXZ @ 0x1400564A0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UpdateAndShutdownFlag@@.c)
 *     ?MyFormatMessage@@YAPEAGK@Z @ 0x1400A29E0 (-MyFormatMessage@@YAPEAGK@Z.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x1400A45FC (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 */

__int64 __fastcall WLGeneric_NotifyCreateSession_Execute(struct _StateMachineCallContext *a1, unsigned __int8 a2)
{
  int v2; // r14d
  DWORD LastError; // esi
  struct _WLSM_GLOBAL_CONTEXT *v4; // r12
  bool v5; // r13
  char *v6; // r15
  __int64 v7; // rbx
  DWORD Configuration; // edi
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
  unsigned int IsShutdownAfterUpdateSetAndClearKey; // r15d
  __int64 v27; // rcx
  _DWORD *v28; // rcx
  int v29; // ebx
  BOOL v30; // edi
  __int64 v31; // rcx
  __int64 v32; // r10
  CUser *v33; // rcx
  char IsEnabled; // al
  UINT v35; // edx
  int v37; // [rsp+34h] [rbp-114h] BYREF
  unsigned int v38; // [rsp+38h] [rbp-110h] BYREF
  PRTL_CRITICAL_SECTION CriticalSection; // [rsp+40h] [rbp-108h] BYREF
  int v40; // [rsp+48h] [rbp-100h] BYREF
  unsigned __int16 *v41; // [rsp+50h] [rbp-F8h] BYREF
  unsigned __int16 *v42; // [rsp+58h] [rbp-F0h] BYREF
  __int64 v43; // [rsp+60h] [rbp-E8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+68h] [rbp-E0h] BYREF
  __int64 v45; // [rsp+78h] [rbp-D0h]
  __int64 v46; // [rsp+80h] [rbp-C8h]
  __int64 v47; // [rsp+88h] [rbp-C0h]
  GUID ActivityId; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v49; // [rsp+A0h] [rbp-A8h]
  unsigned __int16 *UserData; // [rsp+B0h] [rbp-98h] BYREF
  int v51; // [rsp+B8h] [rbp-90h]
  int v52; // [rsp+BCh] [rbp-8Ch]
  void *v53; // [rsp+C0h] [rbp-88h]
  int v54; // [rsp+C8h] [rbp-80h]
  int v55; // [rsp+CCh] [rbp-7Ch]
  __int64 *v56; // [rsp+D0h] [rbp-78h]
  __int64 v57; // [rsp+D8h] [rbp-70h]
  unsigned int *v58; // [rsp+E0h] [rbp-68h]
  __int64 v59; // [rsp+E8h] [rbp-60h]
  int *v60; // [rsp+F0h] [rbp-58h]
  __int64 v61; // [rsp+F8h] [rbp-50h]
  unsigned __int16 **v62; // [rsp+100h] [rbp-48h]
  __int64 v63; // [rsp+108h] [rbp-40h]

  v2 = 0;
  LastError = 0;
  v38 = 0;
  v4 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  v5 = 1;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 15LL, &WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids);
  }
  v40 = CallCheckForHiberbootRpc(0, a2);
  v6 = (char *)v4 + 16;
  if ( v40 || *(_DWORD *)(*(_QWORD *)v6 + 240LL) )
    WluiInformLogonUI(1LL, 0LL, 0LL);
  NotifyUserPresenceOnDesktopForDMAProtection(0, v4);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids);
  }
  v7 = *(_QWORD *)v4;
  v43 = v7;
  v41 = *(unsigned __int16 **)(*(_QWORD *)v6 + 152LL);
  v42 = v41;
  Configuration = 0;
  CriticalSection = (PRTL_CRITICAL_SECTION)(v7 + 16);
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(v7 + 16));
  if ( !*(_QWORD *)(v7 + 192) )
    Configuration = NotifyLoadConfiguration(v41, v7 + 192);
  RtlLeaveCriticalSection(CriticalSection);
  if ( !*(_QWORD *)(v7 + 192) )
    SetLastError(Configuration);
  v9 = *(_QWORD *)(v7 + 192);
  v46 = v9;
  if ( v9 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids);
    }
    v16 = InternalNotifyExecute(v9, 0LL, 0LL);
    LODWORD(v41) = v16;
    g_dwCreateSessionRet = v16;
    v20 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 19LL, &WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids, v16);
    }
    if ( (unsigned __int8)IsThemesOnLogoffPresent(v20, v17, v18, v19) )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 20LL, &WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids);
      }
      WLEventWrite(&WLEvt_ThemesOnCreateSession_Start);
      ThemesOnCreateSession(v23, v22, v24, v25);
      WLEventWrite(&WLEvt_ThemesOnCreateSession_Stop);
    }
    v37 = 0;
    LODWORD(CriticalSection) = 0;
    IsShutdownAfterUpdateSetAndClearKey = UsoCommitHelper::IsShutdownAfterUpdateSetAndClearKey(
                                            &v37,
                                            (enum tagShutdownScenarios *)&CriticalSection,
                                            v21);
    v47 = wil::details::static_lazy<WinlogonProvider>::get(
            v27,
            _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
    v28 = *(_DWORD **)(v47 + 8);
    LOBYTE(v28) = v28 && *v28;
    if ( (_BYTE)v28 )
    {
      wil::details::static_lazy<WinlogonProvider>::get(
        v28,
        _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
      v29 = v37;
      v30 = v37 != 0;
      WLGetTSActivityId(&ActivityId);
      *(_QWORD *)&EventDescriptor.Id = wil::details::static_lazy<WinlogonProvider>::get(
                                         v31,
                                         _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
      v32 = *(_QWORD *)(*(_QWORD *)&EventDescriptor.Id + 8LL);
      if ( *(_DWORD *)v32 > 5u
        && (*(_QWORD *)(v32 + 16) & 0x400000000000LL) != 0
        && (*(_QWORD *)(v32 + 24) & 0x400000000000LL) == *(_QWORD *)(v32 + 24) )
      {
        LODWORD(v41) = (_DWORD)CriticalSection;
        v40 = v30;
        v38 = IsShutdownAfterUpdateSetAndClearKey;
        v43 = 0x1000000LL;
        v62 = &v41;
        v63 = 4LL;
        v60 = &v40;
        v61 = 4LL;
        v58 = &v38;
        v59 = 4LL;
        v56 = &v43;
        v57 = 8LL;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        *(_DWORD *)&EventDescriptor.Level = 5;
        EventDescriptor.Keyword = 0x400000000000LL;
        UserData = *(unsigned __int16 **)(v32 + 8);
        v51 = *UserData;
        v52 = 2;
        v53 = &unk_1400C6E77;
        v54 = 83;
        v55 = 1;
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
      v29 = v37;
    }
    v33 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        21LL,
        &WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids,
        IsShutdownAfterUpdateSetAndClearKey);
      v33 = WPP_GLOBAL_Control;
    }
    if ( v29 )
    {
      if ( v33 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v33 + 7) & 0x1000) != 0 && *((_BYTE *)v33 + 25) >= 4u )
        WPP_SF_(*((_QWORD *)v33 + 2), 22LL, &WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids);
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UpdateAndShutdownFlag>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_UpdateAndShutdownFlag>::GetImpl'::`2'::impl);
      v35 = 1;
      if ( IsEnabled )
        v35 = 536870913;
      v5 = ShutdownWindowsWrapper(v4, v35) != 0;
    }
  }
  else
  {
    LastError = GetLastError();
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids, LastError);
    }
    v10 = MyFormatMessage(LastError);
    if ( v10 )
    {
      String = AllocAndLoadString(0x3E8u, 0LL);
      v42 = String;
      v45 = 0LL;
      v12 = *(_QWORD *)v6;
      LOBYTE(v2) = RtlGetActiveConsoleId() == *(_DWORD *)(v12 + 88);
      v13 = -1;
      if ( !v2 )
        v13 = 30000;
      ActivityId = 0LL;
      v49 = v45;
      ToSetTimeout(v13, (__int64)&ActivityId);
      v14 = (const unsigned __int16 *)&pPassword;
      if ( String )
        v14 = String;
      WlDisplayMessage(v14, v10, 0, &v38);
      ToResetTimeout();
      if ( String )
        UHHeapFree(&v42, v15);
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

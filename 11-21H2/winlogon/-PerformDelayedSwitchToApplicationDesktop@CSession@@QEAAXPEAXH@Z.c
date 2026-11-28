/*
 * XREFs of ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x1400206DC
 * Callers:
 *     ?WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140027870 (-WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x140004C48 (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x1400078E0 (-StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4Win.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140007D80 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140008F50 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WluiReleaseUI @ 0x1400097B4 (WluiReleaseUI.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x14000A440 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x140011C20 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x140012180 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     WluiInformLogonUI @ 0x1400134C0 (WluiInformLogonUI.c)
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z @ 0x140013A0C (-RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x1400144F0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     ?IsUserOOBE@@YA_NXZ @ 0x140024DBC (-IsUserOOBE@@YA_NXZ.c)
 *     WluiNotifyIsReadyForDesktopSwitch @ 0x14002D554 (WluiNotifyIsReadyForDesktopSwitch.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140031FFC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_OverrideWinLogonDefaultTimeout@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1400368B8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_OverrideWinLogonDefaultTimeout@@@details@.c)
 *     ?PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140037114 (-PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsCredentialReset@@YA_NXZ @ 0x14003A354 (-IsCredentialReset@@YA_NXZ.c)
 *     ?IsAutoLogonAfterCredentialReset@@YA_NXZ @ 0x14003A3C0 (-IsAutoLogonAfterCredentialReset@@YA_NXZ.c)
 *     ?SetShellStartupCompleteOrTimedOut@CSession@@QEAAXH@Z @ 0x14003B614 (-SetShellStartupCompleteOrTimedOut@CSession@@QEAAXH@Z.c)
 *     WPP_SF_lll @ 0x1400706B4 (WPP_SF_lll.c)
 *     ??$ShellStartupWaitStopReason@W40@J@WinlogonProvider@@SAX$$QEAW4ShellStartupWaitStopReason@@$$QEAJ@Z @ 0x14007E7A4 (--$ShellStartupWaitStopReason@W40@J@WinlogonProvider@@SAX$$QEAW4ShellStartupWaitStopReason@@$$QE.c)
 *     ?RegSetDWORD@CUser@@QEAAKPEBG0K@Z @ 0x140085768 (-RegSetDWORD@CUser@@QEAAKPEBG0K@Z.c)
 */

void __fastcall CSession::PerformDelayedSwitchToApplicationDesktop(CSession *this, RTL_SRWLOCK **a2, int a3)
{
  signed int v5; // edi
  RTL_SRWLOCK *v6; // rbx
  const unsigned __int16 *v7; // rdx
  CMachine *v8; // rcx
  const unsigned __int16 *v9; // r8
  unsigned int v10; // r9d
  unsigned int v11; // r9d
  CMachine *v12; // rcx
  RTL_SRWLOCK *v13; // rcx
  CUser *v14; // rcx
  int v15; // r12d
  HANDLE EventW; // rax
  int v17; // edi
  LARGE_INTEGER *v18; // r8
  unsigned int v19; // edi
  LARGE_INTEGER *v20; // r8
  ULONG v21; // eax
  unsigned int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // r9
  CUser *v25; // rcx
  DWORD LastError; // eax
  __int64 v27; // rdx
  __int64 v28; // r9
  unsigned __int16 v29; // cx
  DWORD v30; // eax
  DWORD v31; // eax
  CUser *v32; // rcx
  __int64 v33; // rdx
  int v34; // r13d
  void *IsReadyForDesktopSwitch; // r12
  DWORD v36; // eax
  int v37; // eax
  const EVENT_DESCRIPTOR *v38; // rcx
  int v39; // edx
  int v40; // [rsp+20h] [rbp-A8h]
  int v41; // [rsp+50h] [rbp-78h]
  DWORD dwFlags; // [rsp+58h] [rbp-70h] BYREF
  unsigned int v43; // [rsp+5Ch] [rbp-6Ch] BYREF
  unsigned int v44; // [rsp+60h] [rbp-68h] BYREF
  unsigned int v45; // [rsp+64h] [rbp-64h] BYREF
  unsigned int v46; // [rsp+68h] [rbp-60h]
  int v47[2]; // [rsp+70h] [rbp-58h] BYREF
  int Ptr; // [rsp+78h] [rbp-50h]
  DWORD v49; // [rsp+7Ch] [rbp-4Ch]
  int v50; // [rsp+80h] [rbp-48h]
  int v51; // [rsp+84h] [rbp-44h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]
  RTL_SRWLOCK **v54; // [rsp+D8h] [rbp+10h] BYREF
  int v55; // [rsp+E0h] [rbp+18h]
  unsigned int v56; // [rsp+E8h] [rbp+20h] BYREF

  v55 = a3;
  v54 = a2;
  v5 = 87;
  v41 = 0;
  v56 = 30;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_OverrideWinLogonDefaultTimeout>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_OverrideWinLogonDefaultTimeout>::GetImpl'::`2'::impl,
    0LL);
  v6 = a2[2];
  v50 = RtlGetActiveConsoleId() != LODWORD(v6[11].Ptr);
  v51 = v50;
  Ptr = (int)a2[4][65].Ptr;
  if ( IsUserOOBE() || IsCredentialReset() || IsAutoLogonAfterCredentialReset() )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 64LL, &WPP_8010bb08af753dca8960bdfc8790e4ef_Traceguids);
    }
    v56 = 600;
  }
  v43 = 1;
  CUser::RegQueryDWORD(
    (HKEY *)a2[4],
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    L"FirstLogon",
    1u,
    (BYTE *)&v43);
  if ( v43 == 1 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 65LL, &WPP_8010bb08af753dca8960bdfc8790e4ef_Traceguids);
    }
    LODWORD(a2[4][64].Ptr) = 1;
    v56 = 600;
    CUser::RegSetDWORD((CUser *)a2[4], v7, v9, v10);
  }
  v11 = v56;
  v46 = v56;
  if ( LODWORD(a2[4][64].Ptr) )
  {
    CMachine::RegQueryDWORD(
      v8,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      (const WCHAR *)L"FirstLogonTimeout",
      v56,
      (BYTE *)&v56);
    v11 = v56;
  }
  CMachine::RegQueryDWORD(
    v8,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    (const WCHAR *)L"DelayedDesktopSwitchTimeout",
    v11,
    (BYTE *)&v56);
  CUser::RegQueryDWORD(
    (HKEY *)a2[4],
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    (const WCHAR *)L"DelayedDesktopSwitchTimeout",
    v56,
    (BYTE *)&v56);
  if ( !v56 )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 66LL, &WPP_8010bb08af753dca8960bdfc8790e4ef_Traceguids);
    }
    goto LABEL_29;
  }
  v5 = 0;
  if ( LODWORD(a2[4][64].Ptr) )
  {
    v44 = 0;
    CMachine::RegQueryDWORD(
      v12,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
      (const WCHAR *)L"EnableFirstLogonAnimation",
      0,
      (BYTE *)&v44);
    v45 = 1;
    CMachine::RegQueryDWORD(
      (CMachine *)1,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      (const WCHAR *)L"EnableFirstLogonAnimation",
      1,
      (BYTE *)&v45);
    if ( !v44 || !v45 || v55 )
    {
LABEL_75:
      if ( !g_fLaunchedFirstLogonAnimation )
      {
        v29 = 1013;
        if ( Ptr != 1 )
          v29 = 1011;
        WlDisplayStatusByResourceId(v29, 4u, 0x10u, (__int64)a2[4]);
      }
      goto LABEL_9;
    }
    dwFlags = 0;
    v22 = CUser::ImpersonateUser((CUser *)a2[4], 0);
    v5 = v22;
    if ( v22 )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_29;
      }
      v23 = 67LL;
      v24 = v22;
LABEL_52:
      WPP_SF_D(*((_QWORD *)v14 + 2), v23, &WPP_8010bb08af753dca8960bdfc8790e4ef_Traceguids, v24);
      goto LABEL_29;
    }
    v5 = 0;
    if ( GetProfileType(&dwFlags) )
    {
      v25 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v27 = 69LL;
        v28 = dwFlags;
        goto LABEL_62;
      }
    }
    else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      v25 = WPP_GLOBAL_Control;
      v27 = 68LL;
      v28 = LastError;
LABEL_62:
      WPP_SF_D(*((_QWORD *)v25 + 2), v27, &WPP_8010bb08af753dca8960bdfc8790e4ef_Traceguids, v28);
    }
    CUser::StopImpersonating(v25);
    v41 = 0;
    if ( (dwFlags & 1) != 0 || g_fLaunchedFirstLogonAnimation )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 71LL, &WPP_8010bb08af753dca8960bdfc8790e4ef_Traceguids);
      }
    }
    else
    {
      WluiInformLogonUI(5, 4, 0);
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_lll(*((_QWORD *)WPP_GLOBAL_Control + 2), 70LL, &WPP_8010bb08af753dca8960bdfc8790e4ef_Traceguids);
      }
      g_fLaunchedFirstLogonAnimation = 1;
      v46 = 600;
      if ( v56 == 600 )
        v56 = 600;
    }
    goto LABEL_75;
  }
LABEL_9:
  v13 = a2[4];
  v49 = 0;
  if ( ImpersonateLoggedOnUser(v13[17].Ptr) )
  {
LABEL_10:
    v14 = WPP_GLOBAL_Control;
    goto LABEL_11;
  }
  v30 = GetLastError();
  v5 = v30;
  v49 = v30;
  v14 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids, v30);
    goto LABEL_10;
  }
LABEL_11:
  if ( v5 )
  {
    if ( v14 == (CUser *)&WPP_GLOBAL_Control || (*((_DWORD *)v14 + 7) & 0x1000) == 0 || *((_BYTE *)v14 + 25) < 2u )
      goto LABEL_29;
    v23 = 72LL;
    v24 = (unsigned int)v5;
    goto LABEL_52;
  }
  v15 = 1;
  v41 = 1;
  EventW = CreateEventW(0LL, 1, 0, L"ShellDesktopSwitchEvent");
  *((_QWORD *)this + 24) = EventW;
  if ( EventW )
  {
    v17 = TpAllocWait(
            (PTP_WAIT *)this + 22,
            (PTP_WAIT_CALLBACK)PerformDelayedSwitchToApplicationDesktopCallback,
            a2,
            0LL);
    if ( v17 < 0 )
    {
      v32 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_96;
      }
      v33 = 74LL;
    }
    else
    {
      v17 = TpAllocWait((PTP_WAIT *)this + 23, PerformDelayedSwitchToApplicationDesktopPerformanceCallback, a2, 0LL);
      if ( v17 >= 0 )
      {
        *(_QWORD *)v47 = -10000000LL * v56;
        RecordBlackboxInfo(L"ShellStartup", 1, (struct _WLSM_GLOBAL_CONTEXT *)a2);
        v18 = (LARGE_INTEGER *)v47;
        if ( v56 == -1 )
          v18 = 0LL;
        TpSetWait(*((PTP_WAIT *)this + 22), *((HANDLE *)this + 24), v18);
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 76LL, &WPP_8010bb08af753dca8960bdfc8790e4ef_Traceguids, v56);
        }
        v19 = v46;
        *(_QWORD *)v47 = -10000000LL * v46;
        v20 = (LARGE_INTEGER *)v47;
        if ( v46 == -1 )
          v20 = 0LL;
        TpSetWait(*((PTP_WAIT *)this + 23), *((HANDLE *)this + 24), v20);
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 77LL, &WPP_8010bb08af753dca8960bdfc8790e4ef_Traceguids, v19);
        }
        v21 = 0;
        goto LABEL_28;
      }
      v32 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_96:
        v21 = RtlNtStatusToDosError(v17);
LABEL_28:
        v5 = v21;
LABEL_29:
        v15 = v41;
        goto LABEL_101;
      }
      v33 = 75LL;
    }
    WPP_SF_D(*((_QWORD *)v32 + 2), v33, &WPP_8010bb08af753dca8960bdfc8790e4ef_Traceguids, (unsigned int)v17);
    goto LABEL_96;
  }
  v31 = GetLastError();
  v5 = v31;
  v14 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 73LL, &WPP_8010bb08af753dca8960bdfc8790e4ef_Traceguids, v31);
  }
LABEL_101:
  if ( v15 )
    CUser::StopImpersonating(v14);
  if ( v5 )
  {
    v34 = v55;
    if ( !v55 )
    {
      IsReadyForDesktopSwitch = (void *)WluiNotifyIsReadyForDesktopSwitch();
      if ( IsReadyForDesktopSwitch )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            (unsigned int)(v34 + 78),
            &WPP_8010bb08af753dca8960bdfc8790e4ef_Traceguids);
        }
        v36 = WaitForSingleObject(IsReadyForDesktopSwitch, 0x1388u);
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 79LL, &WPP_8010bb08af753dca8960bdfc8790e4ef_Traceguids, v36);
        }
        CloseHandle(IsReadyForDesktopSwitch);
      }
      CSession::SwitchDesktop((__int64)a2[2], 2u, 0LL, 0, 0);
      v37 = CGlobalStore::StopAndDeleteGlobalTraceLoggingActivity(*a2, (int)a2[2][11].Ptr, 0, 0, v50, 0, 0, v5, 0);
      if ( v37 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x808,
          (unsigned int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\session.cxx",
          (const char *)(unsigned int)v37,
          v40);
    }
    v38 = (const EVENT_DESCRIPTOR *)&WLDiagEvt_FirstLogonSuccessSwitchToUserDesktop_Stop;
    if ( !LODWORD(a2[4][64].Ptr) )
      v38 = &WLDiagEvt_NthLogonSuccessSwitchToUserDesktop_Stop;
    WLEventWrite(v38);
    PerformPostOOBEWorkIfNecessary((struct _WLSM_GLOBAL_CONTEXT *)a2);
    if ( !v34 )
      WluiReleaseUI();
    CSession::SetShellStartupCompleteOrTimedOut((CSession *)a2[2], v39);
    if ( v5 > 0 )
      v5 = (unsigned __int16)v5 | 0xC0070000;
    LODWORD(v54) = v5;
    dwFlags = 2;
    WinlogonProvider::ShellStartupWaitStopReason<enum ShellStartupWaitStopReason,long>(&dwFlags, &v54);
    RecordBlackboxInfo(L"ShellStartupSkipWaitDueToFailure", 0, (struct _WLSM_GLOBAL_CONTEXT *)a2);
  }
}

/*
 * XREFs of ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x140012FA0
 * Callers:
 *     ?WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400235D0 (-WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x140005140 (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14000FC30 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400110F0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z @ 0x1400144F0 (-RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z.c)
 *     WPP_SF_l @ 0x14001603C (WPP_SF_l.c)
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x14001FEE8 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x14001FF8C (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     WluiInformLogonUI @ 0x140020560 (WluiInformLogonUI.c)
 *     WluiNotifyIsReadyForDesktopSwitch @ 0x140022B9C (WluiNotifyIsReadyForDesktopSwitch.c)
 *     ?StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x140025F80 (-StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4Win.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x140027F40 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     WPP_SF_D @ 0x14002E270 (WPP_SF_D.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait@@@details@wil@@QEAA_NXZ @ 0x14002E994 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait@@@de.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140032E6C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WluiReleaseUI @ 0x140036438 (WluiReleaseUI.c)
 *     ?PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400368EC (-PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsUserOOBE@@YA_NXZ @ 0x1400379AC (-IsUserOOBE@@YA_NXZ.c)
 *     ?IsCredentialReset@@YA_NXZ @ 0x140039C98 (-IsCredentialReset@@YA_NXZ.c)
 *     ?SetShellStartupCompleteOrTimedOut@CSession@@QEAAXH@Z @ 0x140039DF4 (-SetShellStartupCompleteOrTimedOut@CSession@@QEAAXH@Z.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x14003D490 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     WPP_SF_lll @ 0x1400876E4 (WPP_SF_lll.c)
 *     ??$ShellStartupWaitStopReason@W40@J@WinlogonProvider@@SAX$$QEAW4ShellStartupWaitStopReason@@$$QEAJ@Z @ 0x140095354 (--$ShellStartupWaitStopReason@W40@J@WinlogonProvider@@SAX$$QEAW4ShellStartupWaitStopReason@@$$QE.c)
 *     ?RegSetDWORD@CUser@@QEAAKPEBG0K@Z @ 0x14009C0D8 (-RegSetDWORD@CUser@@QEAAKPEBG0K@Z.c)
 */

void __fastcall CSession::PerformDelayedSwitchToApplicationDesktop(CSession *this, _QWORD *a2, int a3)
{
  signed __int32 v5; // esi
  int v6; // r12d
  __int64 v7; // rdi
  bool v8; // r14
  int v9; // edi
  LSTATUS ValueW; // eax
  bool v11; // sf
  bool v12; // al
  BOOL v13; // edi
  LSTATUS v14; // eax
  CMachine *v15; // rcx
  unsigned int v16; // r9d
  unsigned int v17; // edi
  __int64 v18; // rdx
  CMachine *v19; // rcx
  __int64 v20; // rcx
  CUser *v21; // rcx
  HANDLE EventW; // rax
  NTSTATUS v23; // eax
  NTSTATUS v24; // r14d
  int v25; // r15d
  LARGE_INTEGER *p_Timeout; // r8
  LARGE_INTEGER *v27; // r8
  const unsigned __int16 *v28; // rdx
  const unsigned __int16 *v29; // r8
  unsigned int v30; // r9d
  char IsEnabled; // al
  unsigned int v32; // ecx
  CMachine *v33; // rcx
  unsigned __int32 v34; // eax
  __int64 v35; // rdx
  __int64 v36; // r9
  CUser *v37; // rcx
  DWORD v38; // eax
  __int64 v39; // rdx
  __int64 v40; // r9
  DWORD LastError; // eax
  int v42; // r14d
  void *IsReadyForDesktopSwitch; // rdi
  DWORD v44; // eax
  int v45; // eax
  const EVENT_DESCRIPTOR *v46; // rcx
  int v47; // edx
  __int64 v48; // rcx
  int pdwType; // [rsp+20h] [rbp-B8h]
  DWORD dwFlags; // [rsp+50h] [rbp-88h] BYREF
  int v51; // [rsp+54h] [rbp-84h]
  int v52; // [rsp+58h] [rbp-80h] BYREF
  int v53; // [rsp+5Ch] [rbp-7Ch]
  int v54; // [rsp+60h] [rbp-78h]
  int v55; // [rsp+64h] [rbp-74h]
  DWORD pcbData; // [rsp+68h] [rbp-70h] BYREF
  DWORD v57; // [rsp+6Ch] [rbp-6Ch] BYREF
  DWORD v58; // [rsp+70h] [rbp-68h] BYREF
  BOOL v59; // [rsp+74h] [rbp-64h]
  unsigned int v60; // [rsp+78h] [rbp-60h] BYREF
  unsigned int v61; // [rsp+7Ch] [rbp-5Ch] BYREF
  int v62; // [rsp+80h] [rbp-58h]
  LARGE_INTEGER Timeout; // [rsp+88h] [rbp-50h] BYREF
  DWORD v64; // [rsp+90h] [rbp-48h]
  int v65; // [rsp+94h] [rbp-44h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]
  _QWORD *v67; // [rsp+E8h] [rbp+10h] BYREF
  int v68; // [rsp+F0h] [rbp+18h]
  unsigned int v69; // [rsp+F8h] [rbp+20h] BYREF

  v68 = a3;
  v67 = a2;
  v5 = 87;
  v51 = 87;
  v6 = 0;
  v55 = 0;
  v69 = 30;
  v7 = a2[2];
  v52 = RtlGetActiveConsoleId() != *(_DWORD *)(v7 + 88);
  v8 = *(_DWORD *)(a2[4] + 520LL) == 1;
  v9 = 600;
  v54 = 600;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait>::GetImpl'::`2'::impl) )
  {
    dwFlags = 0;
    pcbData = 4;
    ValueW = RegGetValueW(
               HKEY_LOCAL_MACHINE,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
               L"RestoreStatus",
               0x10u,
               0LL,
               &dwFlags,
               &pcbData);
    v11 = ValueW < 0;
    if ( ValueW > 0 )
      v11 = 1;
    if ( !v11 )
    {
      if ( dwFlags )
        v9 = 900;
      v54 = v9;
    }
  }
  if ( IsUserOOBE() || (v12 = IsCredentialReset()) )
    v12 = 1;
  if ( v12 )
    goto LABEL_46;
  v13 = 0;
  v59 = 0;
  v65 = 268435474;
  v57 = 0;
  v58 = 4;
  v14 = RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Authentication\\CFL\\ExperienceManagerData",
          L"TransitionCflScenario",
          0x10000012u,
          &v57,
          &dwFlags,
          &v58);
  v53 = v14;
  if ( v14 )
  {
    if ( v14 == 234 )
      v53 = 13;
  }
  else
  {
    v53 = 13;
    if ( v57 == 4 )
    {
      if ( dwFlags <= 1 )
      {
        v13 = dwFlags == 1;
        v59 = v13;
        v53 = 0;
      }
    }
    else if ( v58 == 4 && (unsigned __int16)(dwFlags - 48) <= 1u )
    {
      v13 = (_WORD)dwFlags == 49;
      v59 = v13;
      v53 = 0;
    }
  }
  if ( v13 || v8 )
  {
LABEL_46:
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 62LL, &WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids);
    }
    v69 = 600;
  }
  v60 = 1;
  CUser::RegQueryDWORD(
    (CUser *)a2[4],
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    L"FirstLogon",
    1u,
    &v60);
  if ( v60 == 1 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 63LL, &WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids);
    }
    *(_DWORD *)(a2[4] + 512LL) = 1;
    v69 = 600;
    if ( g_fLaunchedFirstLogonAnimation )
    {
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait>::GetImpl'::`2'::impl) )
        v69 = v54;
    }
    else
    {
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait>::GetImpl'::`2'::impl);
      v32 = v69;
      if ( IsEnabled )
        v32 = v54;
      v69 = v32;
    }
    CUser::RegSetDWORD((CUser *)a2[4], v28, v29, v30);
  }
  v16 = v69;
  v17 = v69;
  v62 = v69;
  if ( *(_DWORD *)(a2[4] + 512LL) )
  {
    CMachine::RegQueryDWORD(
      v15,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      L"FirstLogonTimeout",
      v69,
      &v69);
    v16 = v69;
  }
  CMachine::RegQueryDWORD(
    v15,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    L"DelayedDesktopSwitchTimeout",
    v16,
    &v69);
  CUser::RegQueryDWORD(
    (CUser *)a2[4],
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    L"DelayedDesktopSwitchTimeout",
    v69,
    &v69);
  if ( v69 )
  {
    if ( !*(_DWORD *)(a2[4] + 512LL) )
      goto LABEL_18;
    v61 = 0;
    CMachine::RegQueryDWORD(
      v19,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
      L"EnableFirstLogonAnimation",
      0,
      &v61);
    pcbData = 1;
    CMachine::RegQueryDWORD(
      v33,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      L"EnableFirstLogonAnimation",
      1u,
      &pcbData);
    if ( !v61 || !pcbData || v68 )
    {
LABEL_99:
      if ( !g_fLaunchedFirstLogonAnimation )
        WlDisplayStatusByResourceId(2 * (unsigned int)v8 + 1011, 4LL, 16LL, a2[4]);
LABEL_18:
      v20 = a2[4];
      v5 = 0;
      v64 = 0;
      if ( !ImpersonateLoggedOnUser(*(HANDLE *)(v20 + 136)) )
      {
        LastError = GetLastError();
        v5 = LastError;
        v64 = LastError;
        v21 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_20;
        }
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_32979bee6e5f341cb9c18901cd947489_Traceguids, LastError);
      }
      v21 = WPP_GLOBAL_Control;
LABEL_20:
      v51 = v5;
      if ( v5 )
      {
        if ( v21 == (CUser *)&WPP_GLOBAL_Control || (*((_DWORD *)v21 + 7) & 0x1000) == 0 || *((_BYTE *)v21 + 25) < 2u )
          goto LABEL_125;
        v35 = 70LL;
        v36 = (unsigned int)v5;
LABEL_73:
        WPP_SF_D(*((_QWORD *)v21 + 2), v35, &WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids, v36);
        goto LABEL_125;
      }
      v6 = 1;
      v55 = 1;
      EventW = CreateEventW(0LL, 1, 0, L"ShellDesktopSwitchEvent");
      *((_QWORD *)this + 24) = EventW;
      if ( EventW )
      {
        v23 = TpAllocWait((PTP_WAIT *)this + 22, PerformDelayedSwitchToApplicationDesktopCallback, a2, 0LL);
        v24 = v23;
        if ( v23 < 0 )
        {
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              72LL,
              &WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids,
              (unsigned int)v23);
          }
          v5 = RtlNtStatusToDosError(v24);
          v51 = v5;
        }
        else
        {
          v25 = TpAllocWait(
                  (PTP_WAIT *)this + 23,
                  (PTP_WAIT_CALLBACK)PerformDelayedSwitchToApplicationDesktopPerformanceCallback,
                  a2,
                  0LL);
          if ( v25 < 0 )
          {
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                73LL,
                &WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids,
                (unsigned int)v25);
            }
            v5 = RtlNtStatusToDosError(v25);
            v51 = v5;
          }
          else
          {
            Timeout.QuadPart = -10000000LL * v69;
            RecordBlackboxInfo(L"ShellStartup", 1, (struct _WLSM_GLOBAL_CONTEXT *)a2);
            if ( v69 == -1 )
              p_Timeout = 0LL;
            else
              p_Timeout = &Timeout;
            TpSetWait(*((PTP_WAIT *)this + 22), *((HANDLE *)this + 24), p_Timeout);
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 74LL, &WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids, v69);
            }
            Timeout.QuadPart = -10000000LL * v17;
            if ( v17 == -1 )
              v27 = 0LL;
            else
              v27 = &Timeout;
            TpSetWait(*((PTP_WAIT *)this + 23), *((HANDLE *)this + 24), v27);
            v21 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 75LL, &WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids, v17);
            }
            v5 = 0;
            v51 = 0;
          }
        }
        goto LABEL_125;
      }
      v34 = GetLastError();
      v5 = v34;
      v51 = v34;
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_125;
      }
      v35 = 71LL;
LABEL_72:
      v36 = v34;
      goto LABEL_73;
    }
    dwFlags = 0;
    v34 = CUser::ImpersonateUser((CUser *)a2[4], 0);
    v5 = v34;
    v51 = v34;
    if ( v34 )
    {
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_125;
      }
      v35 = 65LL;
      goto LABEL_72;
    }
    v55 = 1;
    if ( GetProfileType(&dwFlags) )
    {
      v37 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v39 = 67LL;
        v40 = dwFlags;
        goto LABEL_83;
      }
    }
    else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v38 = GetLastError();
      v37 = WPP_GLOBAL_Control;
      v39 = 66LL;
      v40 = v38;
LABEL_83:
      WPP_SF_D(*((_QWORD *)v37 + 2), v39, &WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids, v40);
    }
    CUser::StopImpersonating(v37);
    v6 = 0;
    v55 = 0;
    if ( (dwFlags & 1) != 0 || g_fLaunchedFirstLogonAnimation )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 69LL, &WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids);
      }
    }
    else
    {
      v51 = WluiInformLogonUI(5LL, 4LL, 0LL);
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_lll(*((_QWORD *)WPP_GLOBAL_Control + 2), 68LL, &WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids);
      }
      g_fLaunchedFirstLogonAnimation = 1;
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait>::GetImpl'::`2'::impl) )
      {
        v17 = v54;
        v62 = v54;
        if ( v69 == v54 )
          v69 = v54;
      }
      else
      {
        v17 = 600;
        v62 = 600;
        if ( v69 == 600 )
          v69 = 600;
      }
    }
    goto LABEL_99;
  }
  v21 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 64LL, &WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids);
  }
LABEL_125:
  if ( v6 )
    CUser::StopImpersonating(v21);
  if ( v5 )
  {
    v42 = v68;
    if ( !v68 )
    {
      IsReadyForDesktopSwitch = (void *)WluiNotifyIsReadyForDesktopSwitch(v21, v18);
      if ( IsReadyForDesktopSwitch )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            (unsigned int)(v42 + 76),
            &WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids);
        }
        v44 = WaitForSingleObject(IsReadyForDesktopSwitch, 0x1388u);
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 77LL, &WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids, v44);
        }
        CloseHandle(IsReadyForDesktopSwitch);
      }
      CSession::SwitchDesktop(a2[2], 2LL, 0LL, 0LL, 0);
      pdwType = v52;
      v45 = CGlobalStore::StopAndDeleteGlobalTraceLoggingActivity(*a2, *(unsigned int *)(a2[2] + 88LL), 0LL, 0LL);
      if ( v45 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x7FA,
          (unsigned int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\session.cxx",
          (const char *)(unsigned int)v45,
          pdwType);
    }
    v46 = (const EVENT_DESCRIPTOR *)&WLDiagEvt_FirstLogonSuccessSwitchToUserDesktop_Stop;
    if ( !*(_DWORD *)(a2[4] + 512LL) )
      v46 = &WLDiagEvt_NthLogonSuccessSwitchToUserDesktop_Stop;
    WLEventWrite(v46);
    PerformPostOOBEWorkIfNecessary((struct _WLSM_GLOBAL_CONTEXT *)a2);
    if ( !v42 )
      WluiReleaseUI(v48);
    CSession::SetShellStartupCompleteOrTimedOut((CSession *)a2[2], v47);
    if ( v5 > 0 )
      v5 = (unsigned __int16)v5 | 0xC0070000;
    LODWORD(v67) = v5;
    v52 = 2;
    WinlogonProvider::ShellStartupWaitStopReason<enum ShellStartupWaitStopReason,long>(&v52, &v67);
    RecordBlackboxInfo(L"ShellStartupSkipWaitDueToFailure", 0, (struct _WLSM_GLOBAL_CONTEXT *)a2);
  }
}

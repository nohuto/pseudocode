/*
 * XREFs of ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z
 * Callers:
 *     ?WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ??$ShellStartupWaitStopReason@W40@J@WinlogonProvider@@SAX$$QEAW4ShellStartupWaitStopReason@@$$QEAJ@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ImpersonateUser@CUser@@QEAAKH@Z
 *     ?IsCredentialReset@@YA_NXZ
 *     ?IsUserOOBE@@YA_NXZ
 *     ?PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z
 *     ?RegSetDWORD@CUser@@QEAAKPEBG0K@Z
 *     ?SetShellStartupCompleteOrTimedOut@CSession@@QEAAXH@Z
 *     ?StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z
 *     ?StopImpersonating@CUser@@QEAAKXZ
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z
 *     WluiInformLogonUI
 *     WluiNotifyIsReadyForDesktopSwitch
 *     WluiReleaseUI
 *     WPP_SF_
 *     WPP_SF_D
 *     WPP_SF_l
 *     WPP_SF_lll
 */

void __fastcall CSession::PerformDelayedSwitchToApplicationDesktop(CSession *this, RTL_SRWLOCK **a2, int a3)
{
  signed __int32 v5; // esi
  int v6; // r12d
  RTL_SRWLOCK *v7; // rdi
  bool v8; // r14
  int v9; // edi
  LSTATUS ValueW; // eax
  bool v11; // sf
  char v12; // al
  BOOL v13; // edi
  LSTATUS v14; // eax
  CMachine *v15; // rcx
  unsigned int v16; // r9d
  unsigned int v17; // edi
  CMachine *v18; // rcx
  RTL_SRWLOCK *v19; // rcx
  CUser *v20; // rcx
  HANDLE EventW; // rax
  NTSTATUS v22; // eax
  NTSTATUS v23; // r14d
  NTSTATUS v24; // r15d
  LARGE_INTEGER *p_Timeout; // r8
  LARGE_INTEGER *v26; // r8
  const unsigned __int16 *v27; // rdx
  const unsigned __int16 *v28; // r8
  unsigned __int8 IsEnabled; // al
  unsigned int v30; // ecx
  CMachine *v31; // rcx
  signed __int32 v32; // eax
  unsigned __int16 v33; // dx
  int v34; // r9d
  __int64 *v35; // rcx
  DWORD v36; // eax
  unsigned __int16 v37; // dx
  DWORD v38; // r9d
  int v39; // eax
  DWORD LastError; // eax
  int v41; // r14d
  HANDLE v42; // rdi
  DWORD v43; // eax
  int v44; // eax
  const EVENT_DESCRIPTOR *v45; // rcx
  const unsigned __int16 *v46; // rdx
  int v47; // edx
  LPDWORD pdwType; // [rsp+20h] [rbp-B8h]
  PVOID pvData; // [rsp+28h] [rbp-B0h]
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
  RTL_SRWLOCK **v67; // [rsp+E8h] [rbp+10h] BYREF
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
  v52 = RtlGetActiveConsoleId() != LODWORD(v7[11].Ptr);
  v8 = LODWORD(a2[4][65].Ptr) == 1;
  v9 = 600;
  v54 = 600;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait>::GetImpl'::`2'::impl) )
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
    {
      v11 = 1;
    }
    if ( !v11 )
    {
      if ( dwFlags )
      {
        v9 = 900;
      }
      v54 = v9;
    }
  }
  if ( IsUserOOBE() || (v12 = IsCredentialReset()) != 0 )
  {
    v12 = 1;
  }
  if ( v12 )
  {
    goto LABEL_46;
  }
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
    {
      v53 = 13;
    }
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
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Eu, (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids);
    }
    v69 = 600;
  }
  v60 = 1;
  CUser::RegQueryDWORD(
    (HKEY *)a2[4],
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    L"FirstLogon",
    1u,
    (BYTE *)&v60);
  if ( v60 == 1 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Fu, (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids);
    }
    LODWORD(a2[4][64].Ptr) = 1;
    v69 = 600;
    if ( g_fLaunchedFirstLogonAnimation )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait>::GetImpl'::`2'::impl) )
      {
        v69 = v54;
      }
    }
    else
    {
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait>::GetImpl'::`2'::impl);
      v30 = v69;
      if ( IsEnabled )
      {
        v30 = v54;
      }
      v69 = v30;
    }
    CUser::RegSetDWORD((HKEY *)a2[4], v27, v28);
  }
  v16 = v69;
  v17 = v69;
  v62 = v69;
  if ( LODWORD(a2[4][64].Ptr) )
  {
    CMachine::RegQueryDWORD(
      v15,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      L"FirstLogonTimeout",
      v69,
      (BYTE *)&v69);
    v16 = v69;
  }
  CMachine::RegQueryDWORD(
    v15,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    L"DelayedDesktopSwitchTimeout",
    v16,
    (BYTE *)&v69);
  CUser::RegQueryDWORD(
    (HKEY *)a2[4],
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    L"DelayedDesktopSwitchTimeout",
    v69,
    (BYTE *)&v69);
  if ( v69 )
  {
    if ( !LODWORD(a2[4][64].Ptr) )
    {
      goto LABEL_18;
    }
    v61 = 0;
    CMachine::RegQueryDWORD(
      v18,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
      L"EnableFirstLogonAnimation",
      0,
      (BYTE *)&v61);
    pcbData = 1;
    CMachine::RegQueryDWORD(
      v31,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      L"EnableFirstLogonAnimation",
      1,
      (BYTE *)&pcbData);
    if ( !v61 || !pcbData || v68 )
    {
LABEL_99:
      if ( !g_fLaunchedFirstLogonAnimation )
      {
        WlDisplayStatusByResourceId(2 * v8 + 1011, 4, 0x10u, &a2[4]->Ptr);
      }
LABEL_18:
      v19 = a2[4];
      v5 = 0;
      v64 = 0;
      if ( !ImpersonateLoggedOnUser(v19[17].Ptr) )
      {
        LastError = GetLastError();
        v5 = LastError;
        v64 = LastError;
        v20 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_20;
        }
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x18u,
          (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids,
          LastError);
      }
      v20 = WPP_GLOBAL_Control;
LABEL_20:
      v51 = v5;
      if ( v5 )
      {
        if ( v20 == (CUser *)&WPP_GLOBAL_Control || (*((_DWORD *)v20 + 7) & 0x1000) == 0 || *((_BYTE *)v20 + 25) < 2u )
        {
          goto LABEL_125;
        }
        v33 = 70;
        v34 = v5;
LABEL_73:
        WPP_SF_D(*((_QWORD *)v20 + 2), v33, (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids, v34);
        goto LABEL_125;
      }
      v6 = 1;
      v55 = 1;
      EventW = CreateEventW(0LL, 1, 0, L"ShellDesktopSwitchEvent");
      *((_QWORD *)this + 24) = EventW;
      if ( EventW )
      {
        v22 = TpAllocWait((PTP_WAIT *)this + 22, PerformDelayedSwitchToApplicationDesktopCallback, a2, 0LL);
        v23 = v22;
        if ( v22 < 0 )
        {
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x48u,
              (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids,
              v22);
          }
          v5 = RtlNtStatusToDosError(v23);
          v51 = v5;
        }
        else
        {
          v24 = TpAllocWait(
                  (PTP_WAIT *)this + 23,
                  (PTP_WAIT_CALLBACK)PerformDelayedSwitchToApplicationDesktopPerformanceCallback,
                  a2,
                  0LL);
          if ( v24 < 0 )
          {
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x49u,
                (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids,
                v24);
            }
            v5 = RtlNtStatusToDosError(v24);
            v51 = v5;
          }
          else
          {
            Timeout.QuadPart = -10000000LL * v69;
            RecordBlackboxInfo(L"ShellStartup", 1, (struct _WLSM_GLOBAL_CONTEXT *)a2);
            if ( v69 == -1 )
            {
              p_Timeout = 0LL;
            }
            else
            {
              p_Timeout = &Timeout;
            }
            TpSetWait(*((PTP_WAIT *)this + 22), *((HANDLE *)this + 24), p_Timeout);
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_l(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x4Au,
                (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids,
                v69);
            }
            Timeout.QuadPart = -10000000LL * v17;
            if ( v17 == -1 )
            {
              v26 = 0LL;
            }
            else
            {
              v26 = &Timeout;
            }
            TpSetWait(*((PTP_WAIT *)this + 23), *((HANDLE *)this + 24), v26);
            v20 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_l(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x4Bu,
                (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids,
                v17);
            }
            v5 = 0;
            v51 = 0;
          }
        }
        goto LABEL_125;
      }
      v32 = GetLastError();
      v5 = v32;
      v51 = v32;
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_125;
      }
      v33 = 71;
LABEL_72:
      v34 = v32;
      goto LABEL_73;
    }
    dwFlags = 0;
    v32 = CUser::ImpersonateUser((CUser *)a2[4], 0);
    v5 = v32;
    v51 = v32;
    if ( v32 )
    {
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_125;
      }
      v33 = 65;
      goto LABEL_72;
    }
    v55 = 1;
    if ( GetProfileType(&dwFlags) )
    {
      v35 = (__int64 *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v37 = 67;
        v38 = dwFlags;
        goto LABEL_83;
      }
    }
    else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v36 = GetLastError();
      v35 = (__int64 *)WPP_GLOBAL_Control;
      v37 = 66;
      v38 = v36;
LABEL_83:
      WPP_SF_D(v35[2], v37, (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids, v38);
    }
    CUser::StopImpersonating((CUser *)v35);
    v6 = 0;
    v55 = 0;
    if ( (dwFlags & 1) != 0 || g_fLaunchedFirstLogonAnimation )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x45u, (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids);
      }
    }
    else
    {
      v39 = WluiInformLogonUI(5, 4, 0);
      v51 = v39;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        LODWORD(pvData) = v39;
        LODWORD(pdwType) = 4;
        WPP_SF_lll(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x44u,
          (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids,
          5,
          pdwType,
          pvData);
      }
      g_fLaunchedFirstLogonAnimation = 1;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait>::GetImpl'::`2'::impl) )
      {
        v17 = v54;
        v62 = v54;
        if ( v69 == v54 )
        {
          v69 = v54;
        }
      }
      else
      {
        v17 = 600;
        v62 = 600;
        if ( v69 == 600 )
        {
          v69 = 600;
        }
      }
    }
    goto LABEL_99;
  }
  v20 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x40u, (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids);
  }
LABEL_125:
  if ( v6 )
  {
    CUser::StopImpersonating(v20);
  }
  if ( v5 )
  {
    v41 = v68;
    if ( !v68 )
    {
      v42 = WluiNotifyIsReadyForDesktopSwitch();
      if ( v42 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x4Cu, (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids);
        }
        v43 = WaitForSingleObject(v42, 0x1388u);
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x4Du,
            (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids,
            v43);
        }
        CloseHandle(v42);
      }
      CSession::SwitchDesktop((__int64)a2[2], 2u, 0LL, 0, 0);
      v44 = CGlobalStore::StopAndDeleteGlobalTraceLoggingActivity(*a2, (int)a2[2][11].Ptr, 0, 0, v52, 0, 0, v5, 0);
      if ( v44 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2042LL,
          (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\session.cxx",
          (const char *)(unsigned int)v44);
      }
    }
    v45 = (const EVENT_DESCRIPTOR *)&WLDiagEvt_FirstLogonSuccessSwitchToUserDesktop_Stop;
    if ( !LODWORD(a2[4][64].Ptr) )
    {
      v45 = &WLDiagEvt_NthLogonSuccessSwitchToUserDesktop_Stop;
    }
    WLEventWrite(v45);
    PerformPostOOBEWorkIfNecessary((struct _WLSM_GLOBAL_CONTEXT *)a2, v46);
    if ( !v41 )
    {
      WluiReleaseUI();
    }
    CSession::SetShellStartupCompleteOrTimedOut((CSession *)a2[2], v47);
    if ( v5 > 0 )
    {
      v5 = (unsigned __int16)v5 | 0xC0070000;
    }
    LODWORD(v67) = v5;
    v52 = 2;
    WinlogonProvider::ShellStartupWaitStopReason<enum ShellStartupWaitStopReason,long>(&v52, (int *)&v67);
    RecordBlackboxInfo(L"ShellStartupSkipWaitDueToFailure", 0, (struct _WLSM_GLOBAL_CONTEXT *)a2);
  }
}

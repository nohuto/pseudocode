/*
 * XREFs of ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x14002D4A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsBootToCloudModeAndSharedPCMode@CloudPCHelpers@@YA_NXZ @ 0x1400028D4 (-IsBootToCloudModeAndSharedPCMode@CloudPCHelpers@@YA_NXZ.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140004008 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ @ 0x140007724 (-WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ.c)
 *     ?ResumePowerTransitions@@YAXXZ @ 0x140007A90 (-ResumePowerTransitions@@YAXXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000C470 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x1400104F4 (-ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?IsHiberboot@@YAHK@Z @ 0x140011290 (-IsHiberboot@@YAHK@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x140011320 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z @ 0x140012800 (-AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z.c)
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x14001CC08 (-WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z.c)
 *     WluiiWaitForServer @ 0x14001FDE0 (WluiiWaitForServer.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x140020030 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     WluiInformLogonUI @ 0x140020560 (WluiInformLogonUI.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x140027F40 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     WPP_SF_D @ 0x14002E270 (WPP_SF_D.c)
 *     ?SuspendPowerTransitions@@YAXXZ @ 0x14002E2B4 (-SuspendPowerTransitions@@YAXXZ.c)
 *     ?IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ @ 0x14002F8F4 (-IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@details@wil@@QEAA_NXZ @ 0x14002F980 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@det.c)
 *     SignalManagerSetSignal @ 0x140031AC0 (SignalManagerSetSignal.c)
 *     WluiReleaseUI @ 0x140036438 (WluiReleaseUI.c)
 *     ??$WluiGetShutdownResolverInfo@HAEAHAEAHAEAKAEAK@WinlogonProvider@@SAX$$QEAHAEAH1AEAK2@Z @ 0x140037A18 (--$WluiGetShutdownResolverInfo@HAEAHAEAHAEAKAEAK@WinlogonProvider@@SAX$$QEAHAEAH1AEAK2@Z.c)
 *     WluiGetShutdownResolverInfo @ 0x1400396FC (WluiGetShutdownResolverInfo.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140040BF8 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?SetLogoffFlags@CGlobalStore@@QEAAXK@Z @ 0x140041240 (-SetLogoffFlags@CGlobalStore@@QEAAXK@Z.c)
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     IsWinLogonExtPresent @ 0x140043F7C (IsWinLogonExtPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x140044F90 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140045168 (IsWinStationConnectAndLockDesktopPresent.c)
 */

void __fastcall ShutdownWindowsWorkerThread(PTP_CALLBACK_INSTANCE a1, PVOID a2)
{
  char v2; // di
  int v3; // r12d
  int v4; // ebx
  CUser *v5; // rcx
  int v6; // r15d
  unsigned int v7; // r14d
  int v8; // eax
  int v9; // esi
  unsigned __int8 v10; // dl
  CSession *v11; // rbx
  ULONG ActiveConsoleId; // eax
  __int64 v13; // rdx
  DWORD LastError; // eax
  DWORD v15; // eax
  __int64 v16; // rdx
  int v17; // edi
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // r9
  int v21; // ebx
  CUser *v22; // rcx
  CMachine *v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  unsigned int v26; // edi
  int v27; // ebx
  CloudPCHelpers *v28; // rcx
  char IsBootToCloudModeAndSharedPCMode; // al
  HANDLE *v30; // rsi
  unsigned __int16 *String; // rax
  unsigned __int16 *v32; // rbx
  HANDLE ProcessHeap; // rax
  unsigned int v34; // eax
  __int64 v35; // r9
  DWORD v36; // eax
  unsigned int ShutdownResolverInfo; // edi
  __int64 v38; // rcx
  __int64 v39; // rdx
  CUser *v40; // rcx
  unsigned int v41; // eax
  __int64 v42; // r9
  DWORD v43; // eax
  unsigned int v44; // esi
  __int64 v45; // rbx
  unsigned int v46; // [rsp+30h] [rbp-C8h]
  char GlassReplacementSession; // [rsp+34h] [rbp-C4h]
  int v48; // [rsp+3Ch] [rbp-BCh]
  int v49; // [rsp+40h] [rbp-B8h] BYREF
  BOOL v50; // [rsp+44h] [rbp-B4h]
  int v51; // [rsp+48h] [rbp-B0h]
  unsigned int v52; // [rsp+4Ch] [rbp-ACh]
  int v53; // [rsp+50h] [rbp-A8h]
  _DWORD v54[2]; // [rsp+54h] [rbp-A4h] BYREF
  int v55; // [rsp+5Ch] [rbp-9Ch] BYREF
  int v56; // [rsp+60h] [rbp-98h] BYREF
  _DWORD v57[4]; // [rsp+68h] [rbp-90h] BYREF
  unsigned int v58; // [rsp+78h] [rbp-80h] BYREF
  unsigned int v59; // [rsp+80h] [rbp-78h] BYREF
  int v60; // [rsp+84h] [rbp-74h] BYREF
  __int64 v61; // [rsp+88h] [rbp-70h] BYREF
  int v62; // [rsp+90h] [rbp-68h]
  int v63; // [rsp+94h] [rbp-64h]
  __int64 v64; // [rsp+98h] [rbp-60h]
  int v65; // [rsp+A0h] [rbp-58h]
  _QWORD v66[2]; // [rsp+A8h] [rbp-50h] BYREF
  _QWORD v67[2]; // [rsp+B8h] [rbp-40h] BYREF

  v2 = (char)a2;
  v46 = 0;
  v50 = 0;
  v48 = 0;
  v51 = 0;
  v49 = 0;
  v52 = (unsigned int)a2;
  v54[0] = -1;
  GlassReplacementSession = 0;
  if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
    || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
  {
    v3 = 13;
  }
  else
  {
    v3 = 13;
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, (__int64)&WPP_429d14cb38573ff12c038b94f4af851a_Traceguids);
  }
  _InterlockedIncrement(&dword_1400E30B0);
  if ( !dword_1400E2510 )
  {
    v4 = 1115;
    v46 = 1115;
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      v6 = 0;
    }
    else
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 14LL, (__int64)&WPP_429d14cb38573ff12c038b94f4af851a_Traceguids);
      v6 = 0;
      v5 = WPP_GLOBAL_Control;
    }
    goto LABEL_157;
  }
  RtlEnterCriticalSection(&g_LogoffThreadCritSec);
  v7 = v52;
  v57[0] = v52;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_LogoffRequestToUserFeedback_Start) )
  {
    v66[0] = v57;
    v66[1] = 4LL;
    EtwEventWrite(g_TraceRegHandle, &WLDiagEvt_LogoffRequestToUserFeedback_Start, 1u, (PEVENT_DATA_DESCRIPTOR)v66);
  }
  v51 = 1;
  v6 = 1;
  v8 = CallCheckForHiberbootRpc(0);
  v9 = v8;
  v65 = v8;
  if ( !hToken )
  {
    v50 = 1;
    if ( v8 )
      dword_1400E2500 = v52;
    else
      dword_1400E2500 |= v52;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 15LL, &WPP_429d14cb38573ff12c038b94f4af851a_Traceguids, v52);
    }
    SuspendPowerTransitions();
    v5 = WPP_GLOBAL_Control;
    goto LABEL_24;
  }
  g_ulLogoffStartTick = GetTickCount64();
  if ( (unsigned int)IsHiberboot(v52, v10) )
  {
    v11 = qword_1400E34D0;
    ActiveConsoleId = RtlGetActiveConsoleId();
    if ( ActiveConsoleId == *((_DWORD *)v11 + 22) )
    {
      if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(ActiveConsoleId == *((_DWORD *)v11 + 22), v13) )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, (__int64)&WPP_429d14cb38573ff12c038b94f4af851a_Traceguids);
        }
        GlassReplacementSession = WinStationPreCreateGlassReplacementSession(
                                    L"%SYSTEMROOT%\\System32\\WinLogon.exe -SpecialSession",
                                    0LL,
                                    v54);
        if ( GlassReplacementSession )
        {
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              18LL,
              (__int64)&WPP_429d14cb38573ff12c038b94f4af851a_Traceguids);
          }
        }
        else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
               && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
               && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          LastError = GetLastError();
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            17LL,
            &WPP_429d14cb38573ff12c038b94f4af851a_Traceguids,
            LastError);
        }
      }
    }
  }
  if ( !ImpersonateLoggedOnUser(hToken) )
  {
    v15 = GetLastError();
    v4 = v15;
    v46 = v15;
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_157;
    }
    v16 = 19LL;
    goto LABEL_47;
  }
  v48 = 1;
  v17 = v2 & 4;
  if ( *((_DWORD *)qword_1400E34D0 + 98) && !v17 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v18 = 20LL;
LABEL_54:
      WPP_SF_(*((_QWORD *)v5 + 2), v18, (__int64)&WPP_429d14cb38573ff12c038b94f4af851a_Traceguids);
      v4 = 0;
      v5 = WPP_GLOBAL_Control;
      goto LABEL_157;
    }
    goto LABEL_24;
  }
  if ( dword_1400E2504 )
  {
    if ( !v17 )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_62;
      }
      v19 = 21LL;
      v20 = v52;
LABEL_61:
      WPP_SF_D(*((_QWORD *)v5 + 2), v19, &WPP_429d14cb38573ff12c038b94f4af851a_Traceguids, v20);
      v5 = WPP_GLOBAL_Control;
LABEL_62:
      dword_1400E2500 |= v52;
      v4 = 0;
      goto LABEL_157;
    }
    v20 = dword_1400E2500;
    if ( (dword_1400E2500 & 4) != 0 )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_62;
      }
      v19 = 22LL;
      goto LABEL_61;
    }
    v7 = dword_1400E2500 | v52;
    v52 |= dword_1400E2500;
    v21 = 0;
    v5 = WPP_GLOBAL_Control;
    while ( 1 )
    {
      v57[2] = v21;
      if ( v21 >= 5 )
        goto LABEL_95;
      if ( v5 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v5 + 7) & 0x2000) != 0 && *((_BYTE *)v5 + 25) >= 4u )
        WPP_SF_D(*((_QWORD *)v5 + 2), 23LL, &WPP_429d14cb38573ff12c038b94f4af851a_Traceguids, v7);
      if ( !CancelShutdown() )
        goto LABEL_79;
      v22 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control )
        goto LABEL_84;
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        break;
LABEL_80:
      if ( v22 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v22 + 7) & 0x2000) != 0 && *((_BYTE *)v22 + 25) >= 4u )
        WPP_SF_(*((_QWORD *)v22 + 2), 25LL, (__int64)&WPP_429d14cb38573ff12c038b94f4af851a_Traceguids);
LABEL_84:
      Sleep(0x3E8u);
      if ( !dword_1400E2504 )
      {
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, (__int64)&WPP_429d14cb38573ff12c038b94f4af851a_Traceguids);
          goto LABEL_94;
        }
        goto LABEL_95;
      }
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, (__int64)&WPP_429d14cb38573ff12c038b94f4af851a_Traceguids);
        v5 = WPP_GLOBAL_Control;
      }
      ++v21;
    }
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_429d14cb38573ff12c038b94f4af851a_Traceguids, v7);
LABEL_79:
    v22 = WPP_GLOBAL_Control;
    goto LABEL_80;
  }
LABEL_94:
  v5 = WPP_GLOBAL_Control;
LABEL_95:
  if ( dword_1400E2504 )
  {
    if ( v5 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v5 + 7) & 0x2000) != 0 && *((_BYTE *)v5 + 25) >= 2u )
    {
      v18 = 28LL;
      goto LABEL_54;
    }
LABEL_24:
    v4 = 0;
    goto LABEL_157;
  }
  dword_1400E2504 = 1;
  dword_1400E2500 = v7;
  RtlLeaveCriticalSection(&g_LogoffThreadCritSec);
  v6 = 0;
  CMachine::RegQueryDWORD(
    v23,
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    (const WCHAR *)L"FadePeriodConfiguration",
    334,
    (BYTE *)&g_FadeDelay);
  RevertToSelf();
  v48 = 0;
  dword_1400E3A90 = 4;
  EnterCriticalSection(&stru_1400E3078);
  WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400E3078);
  dword_1400E3A90 = 0;
  SuspendPowerTransitions();
  if ( (dword_1400E2500 & 2) != 0 )
  {
    v26 = 8;
    v27 = 1008;
    if ( (v7 & 0x1000000) == 0 )
      v27 = 1205;
  }
  else if ( (v7 & 9) != 0 || v9 )
  {
    v27 = 1204;
    v26 = 7;
  }
  else
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::GetImpl'::`2'::impl) )
      IsBootToCloudModeAndSharedPCMode = CloudPCHelpers::IsBootToCloudModeRegistryCheck(v28);
    else
      IsBootToCloudModeAndSharedPCMode = CloudPCHelpers::IsBootToCloudModeAndSharedPCMode(v28);
    v27 = 1003;
    v25 = 7100LL;
    if ( IsBootToCloudModeAndSharedPCMode )
      v27 = 7100;
    v26 = 5;
  }
  v53 = v27;
  v54[1] = v26;
  if ( !g_fShutdownResolverDisabled )
    WluiInformLogonUI(0, v26, 0);
  v30 = (HANDLE *)qword_1400E34E0;
  if ( (unsigned __int8)IsWinLogonExtPresent(v25, v24) )
  {
    String = AllocAndLoadString(v27, v30);
    v32 = String;
    if ( String )
    {
      WlDisplayStatus((__int64)String, v26, 0x10u);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v32);
    }
  }
  if ( !ImpersonateLoggedOnUser(hToken) )
  {
    v15 = GetLastError();
    v4 = v15;
    v46 = v15;
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_157;
    }
    v16 = 29LL;
LABEL_47:
    WPP_SF_D(*((_QWORD *)v5 + 2), v16, &WPP_429d14cb38573ff12c038b94f4af851a_Traceguids, v15);
    v5 = WPP_GLOBAL_Control;
    goto LABEL_157;
  }
  RevertToSelf();
  v48 = 0;
  if ( (unsigned __int8)((__int64 (*)(void))IsUMgrLaunchShellInfrastructureHostPresent)() )
  {
    v34 = UMgrInformFlags(0LL);
    v35 = v34;
    if ( (v34 & 0x1FFF0000) == 0x70000 )
      v35 = (unsigned __int16)v34;
    if ( (_DWORD)v35
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_429d14cb38573ff12c038b94f4af851a_Traceguids, v35);
    }
  }
  if ( !g_fShutdownResolverDisabled )
    CSession::AsyncSwitchDesktop((__int64)qword_1400E34D0, 0, g_FadeDelay);
  if ( ImpersonateLoggedOnUser(hToken) )
  {
    v48 = 1;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_429d14cb38573ff12c038b94f4af851a_Traceguids, v7);
    }
    v58 = v7;
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_LogoffRequestToUserFeedback_Stop) )
    {
      v67[0] = &v58;
      v67[1] = 4LL;
      EtwEventWrite(g_TraceRegHandle, &WLDiagEvt_LogoffRequestToUserFeedback_Stop, 1u, (PEVENT_DATA_DESCRIPTOR)v67);
    }
    v51 = 0;
    v4 = ShutdownWindowsWrapper((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, v7 & 0xFFFCFFFF | 0x10000);
    v46 = v4;
    if ( v4 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 35LL, (__int64)&WPP_429d14cb38573ff12c038b94f4af851a_Traceguids);
      }
      v56 = 0;
      v55 = 0;
      ShutdownResolverInfo = WluiGetShutdownResolverInfo(&v56, &v49, &v55);
      v59 = ShutdownResolverInfo;
      v60 = 1;
      WinlogonProvider::WluiGetShutdownResolverInfo<int,int &,int &,unsigned long &,unsigned long &>(
        (unsigned int)&v60,
        (unsigned int)&v56,
        (unsigned int)&v49,
        (unsigned int)&v55,
        (__int64)&v59);
      if ( ShutdownResolverInfo )
      {
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_156;
        }
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          36LL,
          &WPP_429d14cb38573ff12c038b94f4af851a_Traceguids,
          ShutdownResolverInfo);
      }
    }
    v5 = WPP_GLOBAL_Control;
LABEL_156:
    v50 = v4 == 0;
    dword_1400E2504 = 0;
    goto LABEL_157;
  }
  v36 = GetLastError();
  v4 = v36;
  v46 = v36;
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 31LL, &WPP_429d14cb38573ff12c038b94f4af851a_Traceguids, v36);
    v5 = WPP_GLOBAL_Control;
  }
LABEL_157:
  if ( v48 )
  {
    RevertToSelf();
    v5 = WPP_GLOBAL_Control;
  }
  if ( v4 )
  {
    if ( !g_fShutdownResolverDisabled && v4 != 1115 )
    {
      if ( v49 )
      {
        CSession::WaitForAsyncSwitchDesktop(qword_1400E34D0);
        if ( !v6 )
        {
          RtlEnterCriticalSection(&g_LogoffThreadCritSec);
          v6 = 1;
        }
        if ( g_SafeToSwitch )
        {
          WlAccessibilitySwitchDesktop((__int64)&xGlobalContext, 2LL, 0, 0);
          WluiReleaseUI(v38);
        }
      }
      else
      {
        if ( v5 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v5 + 7) & 0x2000) != 0 && *((_BYTE *)v5 + 25) >= 4u )
          WPP_SF_(*((_QWORD *)v5 + 2), 37LL, (__int64)&WPP_429d14cb38573ff12c038b94f4af851a_Traceguids);
        v61 = 0LL;
        v64 = 0LL;
        v62 = 2;
        v63 = 5;
        v46 = WlStateMachineSetSignal(12LL, (struct _StateMachineSignalData *)&v61);
      }
    }
    if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent(v5) )
    {
      v41 = UMgrInformFlags(1LL);
      v42 = v41;
      if ( (v41 & 0x1FFF0000) == 0x70000 )
        v42 = (unsigned __int16)v41;
      if ( (_DWORD)v42 )
      {
        v40 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 38LL, &WPP_429d14cb38573ff12c038b94f4af851a_Traceguids, v42);
        }
      }
    }
    if ( GlassReplacementSession && (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v40, v39) )
    {
      if ( (unsigned __int8)WinStationTerminateGlassReplacementSession(v54[0]) )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 40LL, (__int64)&WPP_429d14cb38573ff12c038b94f4af851a_Traceguids);
        }
      }
      else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
             && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v43 = GetLastError();
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 39LL, &WPP_429d14cb38573ff12c038b94f4af851a_Traceguids, v43);
      }
    }
    ResumePowerTransitions();
  }
  if ( v50 )
  {
    if ( !v6 )
    {
      RtlEnterCriticalSection(&g_LogoffThreadCritSec);
      v6 = 1;
    }
    v44 = dword_1400E2500;
    v45 = xGlobalContext;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(xGlobalContext + 16LL));
    *(_DWORD *)(v45 + 104) = v44;
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v45 + 16));
    if ( qword_1400E31B8 )
      v3 = SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_1400E31B8);
    v46 = v3;
  }
  if ( v6 )
    RtlLeaveCriticalSection(&g_LogoffThreadCritSec);
  _InterlockedDecrement(&dword_1400E30B0);
  if ( v51 )
    WLEventWrite(&WLDiagEvt_LogoffRequestToUserFeedback_Stop, v52);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 41LL, &WPP_429d14cb38573ff12c038b94f4af851a_Traceguids, v46);
  }
}

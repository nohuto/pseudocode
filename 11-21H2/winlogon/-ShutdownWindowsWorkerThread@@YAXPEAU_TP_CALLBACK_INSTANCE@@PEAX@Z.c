/*
 * XREFs of ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x140021010
 * Callers:
 *     <none>
 * Callees:
 *     SignalManagerSetSignal @ 0x140007180 (SignalManagerSetSignal.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008C94 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WluiReleaseUI @ 0x1400097B4 (WluiReleaseUI.c)
 *     WPP_SF_d @ 0x14000AB30 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x140011C20 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     WluiiWaitForServer @ 0x1400129D0 (WluiiWaitForServer.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140012D90 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     WluiInformLogonUI @ 0x1400134C0 (WluiInformLogonUI.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x1400144F0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x1400186A8 (-ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ??$WluiGetShutdownResolverInfo@HAEAHAEAHAEAKAEAK@WinlogonProvider@@SAX$$QEAHAEAH1AEAK2@Z @ 0x14001881C (--$WluiGetShutdownResolverInfo@HAEAHAEAHAEAKAEAK@WinlogonProvider@@SAX$$QEAHAEAH1AEAK2@Z.c)
 *     WluiGetShutdownResolverInfo @ 0x1400189CC (WluiGetShutdownResolverInfo.c)
 *     ?AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z @ 0x1400204B0 (-AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     ?IsHiberboot@@YAHK@Z @ 0x140022038 (-IsHiberboot@@YAHK@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x1400220C0 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?ResumePowerTransitions@@YAXXZ @ 0x140024EE0 (-ResumePowerTransitions@@YAXXZ.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140027C7C (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VailContainerBsdr@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x140036D0C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_VailContainerBsdr@@@details@wil@@QEAAX_NW.c)
 *     ?WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ @ 0x14003A914 (-WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ.c)
 *     ?SuspendPowerTransitions@@YAXXZ @ 0x14003ADA4 (-SuspendPowerTransitions@@YAXXZ.c)
 *     ?SetLogoffFlags@CGlobalStore@@QEAAXK@Z @ 0x14003B990 (-SetLogoffFlags@CGlobalStore@@QEAAXK@Z.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14003E3D4 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x14003E5AC (IsWinStationConnectAndLockDesktopPresent.c)
 *     IsQueryWin32SubsystemHostPresent @ 0x14003EE98 (IsQueryWin32SubsystemHostPresent.c)
 *     ?RequestBsdrOnVailHost@@YAJK@Z @ 0x140070F68 (-RequestBsdrOnVailHost@@YAJK@Z.c)
 */

void __fastcall ShutdownWindowsWorkerThread(PTP_CALLBACK_INSTANCE a1, PVOID a2)
{
  char v2; // si
  int v3; // r12d
  unsigned __int8 v4; // dl
  unsigned int v5; // edi
  int v6; // r14d
  int v7; // r15d
  CSession *v8; // rbx
  int v9; // esi
  CUser *v10; // rcx
  CMachine *v11; // rcx
  int v12; // esi
  unsigned int v13; // ebx
  unsigned int v14; // eax
  __int64 v15; // r9
  __int64 v16; // rdx
  BOOL v17; // eax
  __int64 v18; // rdx
  __int64 v19; // r9
  DWORD LastError; // eax
  DWORD v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // r9
  int v25; // ebx
  CUser *v26; // rcx
  DWORD v27; // eax
  DWORD v28; // eax
  __int64 v29; // rdx
  __int64 v30; // r9
  unsigned int v31; // eax
  int v32; // ebx
  unsigned int ShutdownResolverInfo; // ebx
  unsigned int v34; // esi
  __int64 v35; // rbx
  unsigned int v36; // eax
  __int64 v37; // r9
  DWORD v38; // eax
  char GlassReplacementSession; // [rsp+30h] [rbp-C8h]
  unsigned int v40; // [rsp+34h] [rbp-C4h]
  int v41; // [rsp+3Ch] [rbp-BCh]
  int v42; // [rsp+40h] [rbp-B8h] BYREF
  int v43; // [rsp+44h] [rbp-B4h]
  int v44; // [rsp+48h] [rbp-B0h]
  unsigned int v45; // [rsp+4Ch] [rbp-ACh]
  _DWORD v46[3]; // [rsp+50h] [rbp-A8h] BYREF
  int v47; // [rsp+5Ch] [rbp-9Ch] BYREF
  int v48; // [rsp+60h] [rbp-98h] BYREF
  BOOL v49; // [rsp+64h] [rbp-94h]
  _DWORD v50[4]; // [rsp+68h] [rbp-90h] BYREF
  unsigned int v51; // [rsp+78h] [rbp-80h] BYREF
  unsigned int v52; // [rsp+80h] [rbp-78h] BYREF
  int v53; // [rsp+84h] [rbp-74h] BYREF
  __int64 v54; // [rsp+88h] [rbp-70h] BYREF
  int v55; // [rsp+90h] [rbp-68h]
  int v56; // [rsp+94h] [rbp-64h]
  __int64 v57; // [rsp+98h] [rbp-60h]
  int v58; // [rsp+A0h] [rbp-58h]
  _QWORD v59[2]; // [rsp+A8h] [rbp-50h] BYREF
  _QWORD v60[2]; // [rsp+B8h] [rbp-40h] BYREF

  v2 = (char)a2;
  v40 = 0;
  v43 = 0;
  v41 = 0;
  v44 = 0;
  v42 = 0;
  v45 = (unsigned int)a2;
  v46[0] = -1;
  GlassReplacementSession = 0;
  v49 = 0;
  if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
    || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
  {
    v3 = 13;
  }
  else
  {
    v3 = 13;
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_b673ce783fc23e1c510d39c0e0f70581_Traceguids);
  }
  _InterlockedIncrement(&dword_1400CBEC0);
  if ( !dword_1400CB648 )
  {
    v40 = 1115;
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      v6 = 0;
    }
    else
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 14LL, &WPP_b673ce783fc23e1c510d39c0e0f70581_Traceguids);
      v6 = 0;
      v10 = WPP_GLOBAL_Control;
    }
    goto LABEL_164;
  }
  RtlEnterCriticalSection(&g_LogoffThreadCritSec);
  v5 = v45;
  v50[0] = v45;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_LogoffRequestToUserFeedback_Start) )
  {
    v59[0] = v50;
    v59[1] = 4LL;
    EtwEventWrite(g_TraceRegHandle, &WLDiagEvt_LogoffRequestToUserFeedback_Start, 1u, (PEVENT_DATA_DESCRIPTOR)v59);
  }
  v44 = 1;
  v6 = 1;
  v7 = CallCheckForHiberbootRpc(0, v4);
  v58 = v7;
  if ( !hToken )
  {
    v43 = 1;
    if ( v7 )
      dword_1400CB640 = v45;
    else
      dword_1400CB640 |= v45;
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_164;
    }
    v18 = 15LL;
    v19 = v45;
    goto LABEL_61;
  }
  g_ulLogoffStartTick = GetTickCount64();
  if ( (unsigned int)IsHiberboot(v45) )
  {
    v8 = qword_1400CBEE0;
    if ( RtlGetActiveConsoleId() == *((_DWORD *)v8 + 22) )
    {
      if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent() )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_b673ce783fc23e1c510d39c0e0f70581_Traceguids);
        }
        GlassReplacementSession = WinStationPreCreateGlassReplacementSession(
                                    L"%SYSTEMROOT%\\System32\\WinLogon.exe -SpecialSession",
                                    0LL,
                                    v46);
        if ( GlassReplacementSession )
        {
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_b673ce783fc23e1c510d39c0e0f70581_Traceguids);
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
            &WPP_b673ce783fc23e1c510d39c0e0f70581_Traceguids,
            LastError);
        }
      }
    }
  }
  if ( !ImpersonateLoggedOnUser(hToken) )
  {
    v21 = GetLastError();
    v40 = v21;
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_164;
    }
    v18 = 19LL;
    v19 = v21;
    goto LABEL_61;
  }
  v41 = 1;
  v9 = v2 & 4;
  if ( *((_DWORD *)qword_1400CBEE0 + 96) && !v9 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v22 = 20LL;
LABEL_84:
      WPP_SF_(*((_QWORD *)v10 + 2), v22, &WPP_b673ce783fc23e1c510d39c0e0f70581_Traceguids);
      goto LABEL_62;
    }
    goto LABEL_164;
  }
  if ( dword_1400CB644 )
  {
    if ( !v9 )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_91;
      }
      v23 = 21LL;
      v24 = v45;
LABEL_90:
      WPP_SF_D(*((_QWORD *)v10 + 2), v23, &WPP_b673ce783fc23e1c510d39c0e0f70581_Traceguids, v24);
      v10 = WPP_GLOBAL_Control;
LABEL_91:
      dword_1400CB640 |= v45;
      goto LABEL_164;
    }
    v24 = dword_1400CB640;
    if ( (dword_1400CB640 & 4) != 0 )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_91;
      }
      v23 = 22LL;
      goto LABEL_90;
    }
    v5 = dword_1400CB640 | v45;
    v45 |= dword_1400CB640;
    v25 = 0;
    v10 = WPP_GLOBAL_Control;
    while ( 1 )
    {
      v50[2] = v25;
      if ( v25 >= 5 )
        goto LABEL_26;
      if ( v10 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v10 + 7) & 0x2000) != 0 && *((_BYTE *)v10 + 25) >= 4u )
        WPP_SF_D(*((_QWORD *)v10 + 2), 23LL, &WPP_b673ce783fc23e1c510d39c0e0f70581_Traceguids, v5);
      if ( !CancelShutdown() )
        goto LABEL_108;
      v26 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control )
        goto LABEL_113;
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        break;
LABEL_109:
      if ( v26 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v26 + 7) & 0x2000) != 0 && *((_BYTE *)v26 + 25) >= 4u )
        WPP_SF_(*((_QWORD *)v26 + 2), 25LL, &WPP_b673ce783fc23e1c510d39c0e0f70581_Traceguids);
LABEL_113:
      Sleep(0x3E8u);
      if ( !dword_1400CB644 )
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_b673ce783fc23e1c510d39c0e0f70581_Traceguids);
          goto LABEL_25;
        }
        goto LABEL_26;
      }
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, &WPP_b673ce783fc23e1c510d39c0e0f70581_Traceguids);
        v10 = WPP_GLOBAL_Control;
      }
      ++v25;
    }
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_b673ce783fc23e1c510d39c0e0f70581_Traceguids, v5);
LABEL_108:
    v26 = WPP_GLOBAL_Control;
    goto LABEL_109;
  }
LABEL_25:
  v10 = WPP_GLOBAL_Control;
LABEL_26:
  if ( !dword_1400CB644 )
  {
    dword_1400CB644 = 1;
    dword_1400CB640 = v5;
    RtlLeaveCriticalSection(&g_LogoffThreadCritSec);
    v6 = 0;
    CMachine::RegQueryDWORD(
      v11,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
      (const WCHAR *)L"FadePeriodConfiguration",
      334,
      (BYTE *)&g_FadeDelay);
    RevertToSelf();
    v41 = 0;
    dword_1400CC518 = 4;
    EnterCriticalSection(&stru_1400CBC38);
    WluiiWaitForServer();
    LeaveCriticalSection(&stru_1400CBC38);
    dword_1400CC518 = 0;
    SuspendPowerTransitions();
    if ( (dword_1400CB640 & 2) != 0 )
    {
      v13 = 8;
      v12 = 1008;
      if ( (v5 & 0x1000000) == 0 )
        v12 = 1205;
    }
    else if ( (v5 & 9) != 0 || v7 )
    {
      v12 = 1204;
      v13 = 7;
    }
    else
    {
      v12 = 1003;
      v13 = 5;
    }
    v46[1] = v12;
    v46[2] = v13;
    if ( !g_fShutdownResolverDisabled )
      WluiInformLogonUI(0, v13, 0);
    WlDisplayStatusByResourceId(v12, v13, 0x10u, (__int64)qword_1400CBEF0);
    if ( ImpersonateLoggedOnUser(hToken) )
    {
      RevertToSelf();
      v41 = 0;
      if ( (unsigned __int8)((__int64 (*)(void))IsUMgrLaunchShellInfrastructureHostPresent)() )
      {
        v14 = UMgrInformFlags(0LL);
        v15 = v14;
        if ( (v14 & 0x1FFF0000) == 0x70000 )
          v15 = (unsigned __int16)v14;
        if ( (_DWORD)v15
          && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_b673ce783fc23e1c510d39c0e0f70581_Traceguids, v15);
        }
      }
      if ( !g_fShutdownResolverDisabled )
        CSession::AsyncSwitchDesktop((__int64)qword_1400CBEE0, 0, g_FadeDelay);
      if ( ImpersonateLoggedOnUser(hToken) )
      {
        v41 = 1;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_b673ce783fc23e1c510d39c0e0f70581_Traceguids, v5);
        }
        v51 = v5;
        if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_LogoffRequestToUserFeedback_Stop) )
        {
          v60[0] = &v51;
          v60[1] = 4LL;
          EtwEventWrite(g_TraceRegHandle, &WLDiagEvt_LogoffRequestToUserFeedback_Stop, 1u, (PEVENT_DATA_DESCRIPTOR)v60);
        }
        v44 = 0;
        v40 = ShutdownWindowsWrapper((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, v5 & 0xFFFCFFFF | 0x10000);
        LOBYTE(v16) = 1;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_VailContainerBsdr>::ReportUsage(
          &`wil::Feature<__WilFeatureTraits_Feature_VailContainerBsdr>::GetImpl'::`2'::impl,
          v16);
        if ( (unsigned __int8)IsQueryWin32SubsystemHostPresent() && (unsigned int)QueryWin32SubsystemHost() == 1 )
        {
          if ( (v5 & 4) == 0 )
          {
            v31 = RequestBsdrOnVailHost(v5);
            v32 = v31;
            v10 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 34LL, &WPP_b673ce783fc23e1c510d39c0e0f70581_Traceguids, v31);
              v10 = WPP_GLOBAL_Control;
            }
            v49 = v32 >= 0;
            goto LABEL_51;
          }
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
LABEL_51:
            v17 = !v40 && !v49;
            v43 = v17;
            dword_1400CB644 = 0;
            goto LABEL_164;
          }
          v29 = 33LL;
          v30 = v5;
        }
        else
        {
          if ( !v40 )
            goto LABEL_50;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 35LL, &WPP_b673ce783fc23e1c510d39c0e0f70581_Traceguids);
          }
          v48 = 0;
          v47 = 0;
          ShutdownResolverInfo = WluiGetShutdownResolverInfo(&v48, &v42, &v47);
          v52 = ShutdownResolverInfo;
          v53 = 1;
          WinlogonProvider::WluiGetShutdownResolverInfo<int,int &,int &,unsigned long &,unsigned long &>(
            &v53,
            &v48,
            &v42,
            &v47,
            (int *)&v52);
          if ( !ShutdownResolverInfo )
            goto LABEL_50;
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_51;
          }
          v29 = 36LL;
          v30 = ShutdownResolverInfo;
        }
        WPP_SF_D(*((_QWORD *)v10 + 2), v29, &WPP_b673ce783fc23e1c510d39c0e0f70581_Traceguids, v30);
LABEL_50:
        v10 = WPP_GLOBAL_Control;
        goto LABEL_51;
      }
      v28 = GetLastError();
      v40 = v28;
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_164;
      }
      v18 = 31LL;
      v19 = v28;
    }
    else
    {
      v27 = GetLastError();
      v40 = v27;
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_164;
      }
      v18 = 29LL;
      v19 = v27;
    }
LABEL_61:
    WPP_SF_D(*((_QWORD *)v10 + 2), v18, &WPP_b673ce783fc23e1c510d39c0e0f70581_Traceguids, v19);
LABEL_62:
    v10 = WPP_GLOBAL_Control;
    goto LABEL_164;
  }
  if ( v10 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v10 + 7) & 0x2000) != 0 && *((_BYTE *)v10 + 25) >= 2u )
  {
    v22 = 28LL;
    goto LABEL_84;
  }
LABEL_164:
  if ( v41 )
  {
    RevertToSelf();
    v10 = WPP_GLOBAL_Control;
  }
  if ( v40 )
  {
    if ( !g_fShutdownResolverDisabled && v40 != 1115 )
    {
      if ( v42 )
      {
        CSession::WaitForAsyncSwitchDesktop(qword_1400CBEE0);
        if ( !v6 )
        {
          RtlEnterCriticalSection(&g_LogoffThreadCritSec);
          v6 = 1;
        }
        if ( g_SafeToSwitch )
        {
          WlAccessibilitySwitchDesktop((__int64)&xGlobalContext, 2u, 0, 0);
          WluiReleaseUI();
        }
      }
      else
      {
        if ( v10 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v10 + 7) & 0x2000) != 0 && *((_BYTE *)v10 + 25) >= 4u )
          WPP_SF_(*((_QWORD *)v10 + 2), 37LL, &WPP_b673ce783fc23e1c510d39c0e0f70581_Traceguids);
        v54 = 0LL;
        v57 = 0LL;
        v55 = 2;
        v56 = 5;
        v40 = WlStateMachineSetSignal(0xCu, (struct _StateMachineSignalData *)&v54);
      }
    }
    if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent(v10) )
    {
      v36 = UMgrInformFlags(1LL);
      v37 = v36;
      if ( (v36 & 0x1FFF0000) == 0x70000 )
        v37 = (unsigned __int16)v36;
      if ( (_DWORD)v37
        && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 38LL, &WPP_b673ce783fc23e1c510d39c0e0f70581_Traceguids, v37);
      }
    }
    if ( GlassReplacementSession && (unsigned __int8)IsWinStationConnectAndLockDesktopPresent() )
    {
      if ( (unsigned __int8)WinStationTerminateGlassReplacementSession(v46[0]) )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 40LL, &WPP_b673ce783fc23e1c510d39c0e0f70581_Traceguids);
        }
      }
      else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
             && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v38 = GetLastError();
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 39LL, &WPP_b673ce783fc23e1c510d39c0e0f70581_Traceguids, v38);
      }
    }
    ResumePowerTransitions();
  }
  if ( v43 )
  {
    if ( !v6 )
    {
      RtlEnterCriticalSection(&g_LogoffThreadCritSec);
      v6 = 1;
    }
    v34 = dword_1400CB640;
    v35 = xGlobalContext;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(xGlobalContext + 16LL));
    *(_DWORD *)(v35 + 104) = v34;
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v35 + 16));
    if ( qword_1400CBB18 )
      v3 = SignalManagerSetSignal(
             *(PRTL_CRITICAL_SECTION *)qword_1400CBB18,
             2u,
             *(_QWORD *)(*(_QWORD *)(qword_1400CBB18 + 32) + 16LL),
             0LL);
    v40 = v3;
  }
  if ( v6 )
    RtlLeaveCriticalSection(&g_LogoffThreadCritSec);
  _InterlockedDecrement(&dword_1400CBEC0);
  if ( v44 )
    WLEventWrite(&WLDiagEvt_LogoffRequestToUserFeedback_Stop, v45);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 41LL, &WPP_b673ce783fc23e1c510d39c0e0f70581_Traceguids, v40);
  }
}

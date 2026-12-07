/*
 * XREFs of ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$WluiGetShutdownResolverInfo@HAEAHAEAHAEAKAEAK@WinlogonProvider@@SAX$$QEAHAEAH1AEAK2@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@details@wil@@QEAA_NXZ
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z
 *     ?AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z
 *     ?IsBootToCloudModeAndSharedPCMode@CloudPCHelpers@@YA_NXZ
 *     ?IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ
 *     ?IsHiberboot@@YAHK@Z
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z
 *     ?ResumePowerTransitions@@YAXXZ
 *     ?SetLogoffFlags@CGlobalStore@@QEAAXK@Z
 *     ?ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 *     ?SuspendPowerTransitions@@YAXXZ
 *     ?WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     __security_check_cookie
 *     IsUMgrLaunchShellInfrastructureHostPresent
 *     IsWinLogonExtPresent
 *     IsWinStationConnectAndLockDesktopPresent
 *     SignalManagerSetSignal
 *     WluiGetShutdownResolverInfo
 *     WluiInformLogonUI
 *     WluiiWaitForServer
 *     WluiReleaseUI
 *     WPP_SF_
 *     WPP_SF_D
 */

void __fastcall ShutdownWindowsWorkerThread(PTP_CALLBACK_INSTANCE Instance, PVOID Context)
{
  char v2; // di
  int v3; // r12d
  int v4; // ebx
  CUser *v5; // rcx
  int v6; // r15d
  unsigned int v7; // r14d
  int v8; // eax
  int v9; // esi
  CSession *v10; // rbx
  DWORD LastError; // eax
  DWORD v12; // eax
  unsigned __int16 v13; // dx
  int v14; // edi
  unsigned __int16 v15; // dx
  unsigned __int16 v16; // dx
  unsigned int v17; // r9d
  int v18; // ebx
  CUser *v19; // rcx
  CMachine *v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // r8
  int *v23; // r9
  int v24; // edi
  int v25; // ebx
  __int64 v26; // rdx
  CloudPCHelpers *v27; // rcx
  __int64 v28; // r8
  int *v29; // r9
  char IsBootToCloudModeAndSharedPCMode; // al
  HANDLE *v31; // rsi
  unsigned __int16 *String; // rax
  unsigned __int16 *v33; // rbx
  HANDLE ProcessHeap; // rax
  int v35; // r9d
  DWORD v36; // eax
  int ShutdownResolverInfo; // edi
  int v38; // r9d
  DWORD v39; // eax
  unsigned int v40; // esi
  __int64 v41; // rbx
  int v42; // [rsp+30h] [rbp-C8h]
  char GlassReplacementSession; // [rsp+34h] [rbp-C4h]
  int v44; // [rsp+3Ch] [rbp-BCh]
  int v45; // [rsp+40h] [rbp-B8h] BYREF
  BOOL v46; // [rsp+44h] [rbp-B4h]
  int v47; // [rsp+48h] [rbp-B0h]
  unsigned int v48; // [rsp+4Ch] [rbp-ACh]
  int v49; // [rsp+50h] [rbp-A8h]
  _DWORD v50[2]; // [rsp+54h] [rbp-A4h] BYREF
  int v51; // [rsp+5Ch] [rbp-9Ch] BYREF
  int v52; // [rsp+60h] [rbp-98h] BYREF
  _DWORD v53[4]; // [rsp+68h] [rbp-90h] BYREF
  unsigned int v54; // [rsp+78h] [rbp-80h] BYREF
  int v55; // [rsp+80h] [rbp-78h] BYREF
  int v56; // [rsp+84h] [rbp-74h] BYREF
  __int64 v57; // [rsp+88h] [rbp-70h] BYREF
  int v58; // [rsp+90h] [rbp-68h]
  int v59; // [rsp+94h] [rbp-64h]
  __int64 v60; // [rsp+98h] [rbp-60h]
  int v61; // [rsp+A0h] [rbp-58h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+A8h] [rbp-50h] BYREF
  _EVENT_DATA_DESCRIPTOR v63; // [rsp+B8h] [rbp-40h] BYREF

  v2 = (char)Context;
  v42 = 0;
  v46 = 0;
  v44 = 0;
  v47 = 0;
  v45 = 0;
  v48 = (unsigned int)Context;
  v50[0] = -1;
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
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_429d14cb38573ff12c038b94f4af851a_Traceguids);
  }
  _InterlockedIncrement(&dword_1400E40C0);
  if ( !dword_1400E3510 )
  {
    v4 = 1115;
    v42 = 1115;
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      v6 = 0;
    }
    else
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEu, (__int64)&WPP_429d14cb38573ff12c038b94f4af851a_Traceguids);
      v6 = 0;
      v5 = WPP_GLOBAL_Control;
    }
    goto LABEL_157;
  }
  RtlEnterCriticalSection(&g_LogoffThreadCritSec);
  v7 = v48;
  v53[0] = v48;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_LogoffRequestToUserFeedback_Start) )
  {
    UserData.Ptr = (ULONGLONG)v53;
    *(_QWORD *)&UserData.Size = 4LL;
    EtwEventWrite(g_TraceRegHandle, &WLDiagEvt_LogoffRequestToUserFeedback_Start, 1u, &UserData);
  }
  v47 = 1;
  v6 = 1;
  v8 = CallCheckForHiberbootRpc(0);
  v9 = v8;
  v61 = v8;
  if ( !hToken )
  {
    v46 = 1;
    if ( v8 )
    {
      dword_1400E3500 = v48;
    }
    else
    {
      dword_1400E3500 |= v48;
    }
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xFu,
        (__int64)&WPP_429d14cb38573ff12c038b94f4af851a_Traceguids,
        v48);
    }
    SuspendPowerTransitions();
    v5 = WPP_GLOBAL_Control;
    goto LABEL_24;
  }
  g_ulLogoffStartTick = GetTickCount64();
  if ( (unsigned int)IsHiberboot(v48) )
  {
    v10 = qword_1400E4520;
    if ( RtlGetActiveConsoleId() == *((_DWORD *)v10 + 22) )
    {
      if ( IsWinStationConnectAndLockDesktopPresent() )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, (__int64)&WPP_429d14cb38573ff12c038b94f4af851a_Traceguids);
        }
        GlassReplacementSession = WinStationPreCreateGlassReplacementSession(
                                    (__int64)L"%SYSTEMROOT%\\System32\\WinLogon.exe -SpecialSession",
                                    0LL,
                                    (__int64)v50);
        if ( GlassReplacementSession )
        {
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x12u,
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
            0x11u,
            (__int64)&WPP_429d14cb38573ff12c038b94f4af851a_Traceguids,
            LastError);
        }
      }
    }
  }
  if ( !ImpersonateLoggedOnUser(hToken) )
  {
    v12 = GetLastError();
    v4 = v12;
    v42 = v12;
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_157;
    }
    v13 = 19;
    goto LABEL_47;
  }
  v44 = 1;
  v14 = v2 & 4;
  if ( *((_DWORD *)qword_1400E4520 + 98) && !v14 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v15 = 20;
LABEL_54:
      WPP_SF_(*((_QWORD *)v5 + 2), v15, (__int64)&WPP_429d14cb38573ff12c038b94f4af851a_Traceguids);
      v4 = 0;
      v5 = WPP_GLOBAL_Control;
      goto LABEL_157;
    }
    goto LABEL_24;
  }
  if ( dword_1400E3504 )
  {
    if ( !v14 )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_62;
      }
      v16 = 21;
      v17 = v48;
LABEL_61:
      WPP_SF_D(*((_QWORD *)v5 + 2), v16, (__int64)&WPP_429d14cb38573ff12c038b94f4af851a_Traceguids, v17);
      v5 = WPP_GLOBAL_Control;
LABEL_62:
      dword_1400E3500 |= v48;
      v4 = 0;
      goto LABEL_157;
    }
    v17 = dword_1400E3500;
    if ( (dword_1400E3500 & 4) != 0 )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_62;
      }
      v16 = 22;
      goto LABEL_61;
    }
    v7 = dword_1400E3500 | v48;
    v48 |= dword_1400E3500;
    v18 = 0;
    v5 = WPP_GLOBAL_Control;
    while ( 1 )
    {
      v53[2] = v18;
      if ( v18 >= 5 )
      {
        goto LABEL_95;
      }
      if ( v5 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v5 + 7) & 0x2000) != 0 && *((_BYTE *)v5 + 25) >= 4u )
      {
        WPP_SF_D(*((_QWORD *)v5 + 2), 0x17u, (__int64)&WPP_429d14cb38573ff12c038b94f4af851a_Traceguids, v7);
      }
      if ( !CancelShutdown() )
      {
        goto LABEL_79;
      }
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control )
      {
        goto LABEL_84;
      }
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        break;
      }
LABEL_80:
      if ( v19 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v19 + 7) & 0x2000) != 0 && *((_BYTE *)v19 + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)v19 + 2), 0x19u, (__int64)&WPP_429d14cb38573ff12c038b94f4af851a_Traceguids);
      }
LABEL_84:
      Sleep(0x3E8u);
      if ( !dword_1400E3504 )
      {
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Bu, (__int64)&WPP_429d14cb38573ff12c038b94f4af851a_Traceguids);
          goto LABEL_94;
        }
        goto LABEL_95;
      }
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Au, (__int64)&WPP_429d14cb38573ff12c038b94f4af851a_Traceguids);
        v5 = WPP_GLOBAL_Control;
      }
      ++v18;
    }
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x18u, (__int64)&WPP_429d14cb38573ff12c038b94f4af851a_Traceguids, v7);
LABEL_79:
    v19 = WPP_GLOBAL_Control;
    goto LABEL_80;
  }
LABEL_94:
  v5 = WPP_GLOBAL_Control;
LABEL_95:
  if ( dword_1400E3504 )
  {
    if ( v5 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v5 + 7) & 0x2000) != 0 && *((_BYTE *)v5 + 25) >= 2u )
    {
      v15 = 28;
      goto LABEL_54;
    }
LABEL_24:
    v4 = 0;
    goto LABEL_157;
  }
  dword_1400E3504 = 1;
  dword_1400E3500 = v7;
  RtlLeaveCriticalSection(&g_LogoffThreadCritSec);
  v6 = 0;
  CMachine::RegQueryDWORD(
    v20,
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    L"FadePeriodConfiguration",
    334,
    (BYTE *)&g_FadeDelay);
  RevertToSelf();
  v44 = 0;
  dword_1400E4AD0 = 4;
  EnterCriticalSection(&stru_1400E4088);
  WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400E4088);
  dword_1400E4AD0 = 0;
  SuspendPowerTransitions();
  if ( (dword_1400E3500 & 2) != 0 )
  {
    v24 = 8;
    v25 = 1008;
    if ( (v7 & 0x1000000) == 0 )
    {
      v25 = 1205;
    }
  }
  else if ( (v7 & 9) != 0 || v9 )
  {
    v25 = 1204;
    v24 = 7;
  }
  else
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::__private_IsEnabled(
                            `wil::Feature<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::GetImpl'::`2'::impl,
                            v21,
                            v22,
                            v23) )
    {
      IsBootToCloudModeAndSharedPCMode = CloudPCHelpers::IsBootToCloudModeRegistryCheck(v27, v26, v28, v29);
    }
    else
    {
      IsBootToCloudModeAndSharedPCMode = CloudPCHelpers::IsBootToCloudModeAndSharedPCMode(v27);
    }
    v25 = 1003;
    if ( IsBootToCloudModeAndSharedPCMode )
    {
      v25 = 7100;
    }
    v24 = 5;
  }
  v49 = v25;
  v50[1] = v24;
  if ( !g_fShutdownResolverDisabled )
  {
    WluiInformLogonUI(0, v24, 0);
  }
  v31 = (HANDLE *)qword_1400E4530;
  if ( IsWinLogonExtPresent() )
  {
    String = AllocAndLoadString(v25, v31);
    v33 = String;
    if ( String )
    {
      WlDisplayStatus((const char *)String, v24, 0x10u);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v33);
    }
  }
  if ( !ImpersonateLoggedOnUser(hToken) )
  {
    v12 = GetLastError();
    v4 = v12;
    v42 = v12;
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_157;
    }
    v13 = 29;
LABEL_47:
    WPP_SF_D(*((_QWORD *)v5 + 2), v13, (__int64)&WPP_429d14cb38573ff12c038b94f4af851a_Traceguids, v12);
    v5 = WPP_GLOBAL_Control;
    goto LABEL_157;
  }
  RevertToSelf();
  v44 = 0;
  if ( IsUMgrLaunchShellInfrastructureHostPresent() )
  {
    v35 = UMgrInformFlags(0LL);
    if ( (v35 & 0x1FFF0000) == 0x70000 )
    {
      v35 = (unsigned __int16)v35;
    }
    if ( v35
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Eu,
        (__int64)&WPP_429d14cb38573ff12c038b94f4af851a_Traceguids,
        v35);
    }
  }
  if ( !g_fShutdownResolverDisabled )
  {
    CSession::AsyncSwitchDesktop((__int64)qword_1400E4520, 0, g_FadeDelay);
  }
  if ( ImpersonateLoggedOnUser(hToken) )
  {
    v44 = 1;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x20u,
        (__int64)&WPP_429d14cb38573ff12c038b94f4af851a_Traceguids,
        v7);
    }
    v54 = v7;
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_LogoffRequestToUserFeedback_Stop) )
    {
      v63.Ptr = (ULONGLONG)&v54;
      *(_QWORD *)&v63.Size = 4LL;
      EtwEventWrite(g_TraceRegHandle, &WLDiagEvt_LogoffRequestToUserFeedback_Stop, 1u, &v63);
    }
    v47 = 0;
    v4 = ShutdownWindowsWrapper((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, v7 & 0xFFFCFFFF | 0x10000);
    v42 = v4;
    if ( v4 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x23u, (__int64)&WPP_429d14cb38573ff12c038b94f4af851a_Traceguids);
      }
      v52 = 0;
      v51 = 0;
      ShutdownResolverInfo = WluiGetShutdownResolverInfo(&v52, &v45, &v51);
      v55 = ShutdownResolverInfo;
      v56 = 1;
      WinlogonProvider::WluiGetShutdownResolverInfo<int,int &,int &,unsigned long &,unsigned long &>(
        &v56,
        &v52,
        &v45,
        &v51,
        &v55);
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
          0x24u,
          (__int64)&WPP_429d14cb38573ff12c038b94f4af851a_Traceguids,
          ShutdownResolverInfo);
      }
    }
    v5 = WPP_GLOBAL_Control;
LABEL_156:
    v46 = v4 == 0;
    dword_1400E3504 = 0;
    goto LABEL_157;
  }
  v36 = GetLastError();
  v4 = v36;
  v42 = v36;
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Fu, (__int64)&WPP_429d14cb38573ff12c038b94f4af851a_Traceguids, v36);
    v5 = WPP_GLOBAL_Control;
  }
LABEL_157:
  if ( v44 )
  {
    RevertToSelf();
    v5 = WPP_GLOBAL_Control;
  }
  if ( v4 )
  {
    if ( !g_fShutdownResolverDisabled && v4 != 1115 )
    {
      if ( v45 )
      {
        CSession::WaitForAsyncSwitchDesktop(qword_1400E4520);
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
        if ( v5 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v5 + 7) & 0x2000) != 0 && *((_BYTE *)v5 + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)v5 + 2), 0x25u, (__int64)&WPP_429d14cb38573ff12c038b94f4af851a_Traceguids);
        }
        v57 = 0LL;
        v60 = 0LL;
        v58 = 2;
        v59 = 5;
        v42 = WlStateMachineSetSignal(0xCu, (struct _StateMachineSignalData *)&v57);
      }
    }
    if ( IsUMgrLaunchShellInfrastructureHostPresent() )
    {
      v38 = UMgrInformFlags(1LL);
      if ( (v38 & 0x1FFF0000) == 0x70000 )
      {
        v38 = (unsigned __int16)v38;
      }
      if ( v38
        && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x26u,
          (__int64)&WPP_429d14cb38573ff12c038b94f4af851a_Traceguids,
          v38);
      }
    }
    if ( GlassReplacementSession && IsWinStationConnectAndLockDesktopPresent() )
    {
      if ( (unsigned __int8)WinStationTerminateGlassReplacementSession(v50[0]) )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x28u, (__int64)&WPP_429d14cb38573ff12c038b94f4af851a_Traceguids);
        }
      }
      else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
             && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v39 = GetLastError();
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x27u,
          (__int64)&WPP_429d14cb38573ff12c038b94f4af851a_Traceguids,
          v39);
      }
    }
    ResumePowerTransitions();
  }
  if ( v46 )
  {
    if ( !v6 )
    {
      RtlEnterCriticalSection(&g_LogoffThreadCritSec);
      v6 = 1;
    }
    v40 = dword_1400E3500;
    v41 = xGlobalContext;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(xGlobalContext + 16LL));
    *(_DWORD *)(v41 + 104) = v40;
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v41 + 16));
    if ( qword_1400E41D8 )
    {
      v3 = SignalManagerSetSignal(
             *(PRTL_CRITICAL_SECTION *)qword_1400E41D8,
             2u,
             *(_QWORD *)(*(_QWORD *)(qword_1400E41D8 + 32) + 16LL),
             0LL);
    }
    v42 = v3;
  }
  if ( v6 )
  {
    RtlLeaveCriticalSection(&g_LogoffThreadCritSec);
  }
  _InterlockedDecrement(&dword_1400E40C0);
  if ( v47 )
  {
    WLEventWrite(&WLDiagEvt_LogoffRequestToUserFeedback_Stop, v48);
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x29u, (__int64)&WPP_429d14cb38573ff12c038b94f4af851a_Traceguids, v42);
  }
}

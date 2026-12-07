/*
 * XREFs of WinMain
 * Callers:
 *     __mainCRTStartup
 * Callees:
 *     ??$DwmpCreateSessionProcess@_NAEAJ@WinlogonProvider@@SAX$$QEA_NAEAJ@Z
 *     ??$DwmpTerminateSessionProcess@AEAJ@WinlogonProvider@@SAXAEAJ@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonTSActivityId@@@details@wil@@QEAA_NXZ
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z
 *     ?AsyncLogoffSupportInit@@YAKXZ
 *     ?AsyncLogoffSupportUninit@@YAXXZ
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z
 *     ?ClaimSetupLaunch@@YAHXZ
 *     ?CleanupCustomThreadPool@@YAXXZ
 *     ?CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z
 *     ?ExecuteNamedEscape@@YAXPEAUtagUMFD_WINLOGON_ESCAPE_ARGUMENT@@@Z
 *     ?FetchMachineName@CMachine@@AEAAKXZ
 *     ?FixAdvapiHKEYCache@@YAXXZ
 *     ?GetActivityId@@YAJAEAU_GUID@@AEAH@Z
 *     ?GetName@CMachine@@QEAAKPEAGPEAK@Z
 *     ?InitializeCustomThreadPool@@YAKXZ
 *     ?InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z
 *     ?IsMiniNTMode@@YAHXZ
 *     ?IsOOBETransitionUXVisible@@YA_NXZ
 *     ?IsSetupAvailable@@YAHXZ
 *     ?IsUserOOBELanguageChoicePending@@YA_NXZ
 *     ?JobManagerInitialize@@YAKXZ
 *     ?JobManagerUninitialize@@YAXXZ
 *     ?OneTimeInitialize@@YA_NXZ
 *     ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?RecordLastLogoffEndTime@@YAXXZ
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z
 *     ?RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z
 *     ?RemoveTokenPrivileges@@YAJXZ
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ
 *     ?SetProcessPriority@@YAHXZ
 *     ?SetupBasicEnvironment@@YAKPEAPEAX@Z
 *     ?SetupCreateSplashScreen@@YAXPEAUHDESK__@@@Z
 *     ?SetupDestroySplashScreen@@YAXXZ
 *     ?ShutdownWindowsWorker@@YAKW4_SHUTDOWN_ACTION@@HPEAK@Z
 *     ?StartLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z
 *     ?ToInitialize@@YAKXZ
 *     ?ToUninitialize@@YAKXZ
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z
 *     ?WinLogonBootShell@@YAKH@Z
 *     ?WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z
 *     ?WlAccessibilityOnBoot@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?WlAccessibilityOnShutdown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z
 *     ?WlStateMachineInitialize@@YAKXZ
 *     ?WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?WMsgClntTerminate@@YAKXZ
 *     ?WppStart@@YAKEK@Z
 *     __security_check_cookie
 *     CreateSetupLaunchClaimEvent
 *     EasEngineUninitialize
 *     InitDebugHelpers
 *     InitializeSetupTypeData
 *     Is_WinStationWaitForConnectExPresent
 *     IsCreateWindowStationWPresent
 *     IsDwmpStartWinlogonMouseThreadPresent
 *     IsLoadLocalFontsPresent
 *     IsThemesOnLogoffPresent
 *     IsWinStationConnectAndLockDesktopPresent
 *     McGenEventRegister_EtwEventRegister
 *     McGenEventUnregister_EtwEventUnregister
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 *     MyRtlAdjustPrivilege
 *     RemoveCriticalPrivileges
 *     SetProfilesLocation
 *     ShutdownActionToFlags
 *     StartLoadingFonts
 *     StateMachineDestroy
 *     StateMachineRun
 *     TerminateUmfdHost
 *     UHHeapFree
 *     UmsHlprInit
 *     WLInitTSActivityId
 *     WlNotificationClientDestroy
 *     WlNotificationClientInit
 *     WLSetTSActivityId
 *     WluiInformLogonUI
 *     WluiShutdown
 *     WPP_SF_
 *     WPP_SF_D
 *     WPP_SF_d
 *     WPP_SF_l
 *     WPP_SF_lll
 *     WPP_SF_sss
 *     WppCleanupUm
 *     WppInitUm
 */

int __stdcall WinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance, LPSTR lpCmdLine, int nShowCmd)
{
  unsigned int v4; // r15d
  int v5; // r12d
  int v6; // r14d
  int v7; // esi
  unsigned int v8; // r13d
  int *v9; // rdx
  const struct wil::FailureInfo *v10; // rdx
  int v11; // eax
  CUser *v12; // rcx
  unsigned __int16 v13; // dx
  DWORD LastError; // eax
  ULONG v15; // eax
  int v16; // eax
  _BOOL8 v17; // rcx
  int v18; // eax
  int v19; // eax
  bool v20; // zf
  int v21; // eax
  int v22; // eax
  const char *v23; // r9
  const char *v24; // rcx
  const char *v25; // rax
  __int64 v26; // rcx
  int inited; // eax
  CMachine *v28; // rbx
  void *v29; // r8
  CSession *v30; // rcx
  LSTATUS v31; // ebx
  int v32; // r8d
  int v33; // eax
  NTSTATUS v34; // eax
  __int64 v35; // rcx
  int SessionProcess; // eax
  unsigned __int16 v37; // dx
  HANDLE EventW; // rbx
  unsigned __int16 v39; // dx
  int v40; // eax
  int v41; // eax
  NTSTATUS v42; // eax
  int v43; // eax
  int started; // eax
  CMachine *v45; // rcx
  CMachine *v46; // rcx
  CMachine *v47; // rcx
  int v48; // eax
  _FILETIME v49; // rcx
  unsigned __int64 v50; // rdx
  CSession *v51; // rbx
  unsigned __int16 *String; // rsi
  unsigned __int16 *v53; // rax
  unsigned __int16 *v54; // rbx
  unsigned int v55; // eax
  int v56; // eax
  void *v57; // rcx
  unsigned __int16 *v58; // r9
  REGHANDLE v59; // rcx
  REGHANDLE v60; // rcx
  int v61; // eax
  REGHANDLE v62; // rcx
  REGHANDLE v63; // rcx
  PHKEY phkResult; // [rsp+48h] [rbp-218h]
  LPDWORD lpcbData; // [rsp+50h] [rbp-210h]
  __int64 v67; // [rsp+58h] [rbp-208h] BYREF
  unsigned int v68; // [rsp+60h] [rbp-200h] BYREF
  unsigned __int8 v69[4]; // [rsp+64h] [rbp-1FCh] BYREF
  unsigned int v70; // [rsp+68h] [rbp-1F8h] BYREF
  int v71; // [rsp+6Ch] [rbp-1F4h] BYREF
  _SHUTDOWN_ACTION v72; // [rsp+70h] [rbp-1F0h] BYREF
  int v73; // [rsp+74h] [rbp-1ECh]
  DWORD cbData; // [rsp+78h] [rbp-1E8h] BYREF
  BYTE v75[4]; // [rsp+7Ch] [rbp-1E4h] BYREF
  unsigned int v76; // [rsp+80h] [rbp-1E0h] BYREF
  unsigned int v77; // [rsp+84h] [rbp-1DCh] BYREF
  unsigned int v78; // [rsp+88h] [rbp-1D8h] BYREF
  int v79; // [rsp+8Ch] [rbp-1D4h]
  int v80; // [rsp+90h] [rbp-1D0h]
  HKEY v81; // [rsp+98h] [rbp-1C8h] BYREF
  unsigned __int64 v82; // [rsp+A0h] [rbp-1C0h] BYREF
  DWORD Type; // [rsp+A8h] [rbp-1B8h] BYREF
  BYTE Data[4]; // [rsp+ACh] [rbp-1B4h] BYREF
  int v85; // [rsp+B0h] [rbp-1B0h]
  int v86; // [rsp+B8h] [rbp-1A8h] BYREF
  int v87; // [rsp+C0h] [rbp-1A0h] BYREF
  int v88; // [rsp+C8h] [rbp-198h] BYREF
  int v89; // [rsp+CCh] [rbp-194h]
  int v90; // [rsp+D0h] [rbp-190h]
  DWORD v91; // [rsp+D4h] [rbp-18Ch] BYREF
  unsigned int v92; // [rsp+D8h] [rbp-188h] BYREF
  int ProcessInformation; // [rsp+DCh] [rbp-184h] BYREF
  HKEY hKey; // [rsp+E0h] [rbp-180h] BYREF
  HKEY v95; // [rsp+E8h] [rbp-178h] BYREF
  unsigned __int16 *v96; // [rsp+F0h] [rbp-170h] BYREF
  unsigned int SystemInformation; // [rsp+F8h] [rbp-168h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+100h] [rbp-160h] BYREF
  _FILETIME v99; // [rsp+108h] [rbp-158h] BYREF
  _FILETIME v100; // [rsp+110h] [rbp-150h] BYREF
  _QWORD Recipient[2]; // [rsp+118h] [rbp-148h] BYREF
  GUID v102; // [rsp+128h] [rbp-138h] BYREF
  GUID v103; // [rsp+138h] [rbp-128h] BYREF
  _OWORD v104[9]; // [rsp+148h] [rbp-118h] BYREF
  __int64 v105; // [rsp+1D8h] [rbp-88h]
  GUID pguid; // [rsp+1E8h] [rbp-78h] BYREF
  GUID ProviderId; // [rsp+1F8h] [rbp-68h] BYREF
  GUID v108; // [rsp+208h] [rbp-58h] BYREF
  _EVENT_DATA_DESCRIPTOR v109; // [rsp+218h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+228h] [rbp-38h] BYREF

  LODWORD(v67) = 0;
  g_WinlogonStage = 1;
  v70 = 1;
  v4 = 0;
  v68 = 0;
  v5 = 1;
  v80 = 1;
  v72 = ShutdownReboot;
  v73 = 3;
  v6 = 0;
  v71 = 0;
  v7 = 1;
  v85 = 1;
  v8 = -1073737819;
  v79 = -1073737819;
  pguid = (GUID)xmmword_1400C3840;
  memset_0(&xGlobalContext, 0, 0x458uLL);
  SystemTimeAsFileTime = 0LL;
  v99 = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  ProcessInformation = 1;
  NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessHandleCheckingMode, &ProcessInformation, 4u);
  InitializeCriticalSection(&stru_1400E4088);
  HeapSetInformation(0LL, HeapEnableTerminationOnCorruption, 0LL, 0LL);
  SetErrorMode(1u);
  qword_1400E3B60 = 0LL;
  WPP_MAIN_CB = 0LL;
  qword_1400E3B68 = 1LL;
  WPP_REGISTRATION_GUIDS = (__int64)&WPP_ThisDir_CTLGUID_WinLogon;
  WPP_GLOBAL_Control = (CUser *)&WPP_MAIN_CB;
  WppInitUm();
  g_WinlogonStage = 2;
  WLInitTSActivityId();
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonTSActivityId>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonTSActivityId>::GetImpl'::`2'::impl) )
  {
    GetActivityId(&pguid, v9);
    v102 = pguid;
    WLSetTSActivityId((__int128 *)&v102);
  }
  ProviderId = (GUID)*((_OWORD *)EventInformation - 1);
  if ( RegHandle )
  {
    __fastfail(5u);
  }
  qword_1400DE7B0 = 0LL;
  qword_1400DE7B8 = 0LL;
  if ( !EtwEventRegister(&ProviderId, tlgEnableCallback, &dword_1400DE788, &RegHandle) )
  {
    EtwEventSetInformation(RegHandle, EventProviderSetTraits, EventInformation, *(unsigned __int16 *)EventInformation);
  }
  v108 = (GUID)*((_OWORD *)off_1400DE700 - 1);
  if ( qword_1400DE718 )
  {
    __fastfail(5u);
  }
  qword_1400DE720 = 0LL;
  qword_1400DE728 = 0LL;
  if ( !EtwEventRegister(&v108, tlgEnableCallback, &dword_1400DE6F8, &qword_1400DE718) )
  {
    EtwEventSetInformation(qword_1400DE718, EventProviderSetTraits, off_1400DE700, *(unsigned __int16 *)off_1400DE700);
  }
  if ( wil::details::g_pfnTelemetryCallback
    && (void (__fastcall *)(bool, const struct wil::FailureInfo *))wil::details::g_pfnTelemetryCallback != WinlogonProvider::FallbackTelemetryCallback )
  {
    memset(v104, 0, sizeof(v104));
    v105 = 0LL;
    wil::details::WilFailFast((wil::details *)v104, v10);
  }
  wil::details::g_pfnTelemetryCallback = (__int64)WinlogonProvider::FallbackTelemetryCallback;
  if ( NtQuerySystemInformation(SystemFlagsInformation, &SystemInformation, 4u, 0LL) >= 0 )
  {
    WppStart(1, HIBYTE(SystemInformation) & 4);
  }
  EtwEventRegister(&MS_Winlogon_Provider, 0LL, 0LL, &g_TraceRegHandle);
  McGenEventRegister_EtwEventRegister();
  EtwEventSetInformation(
    g_TraceRegHandle,
    EventProviderSetTraits,
    &`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits,
    (unsigned __int16)`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits);
  v11 = UmsHlprInit();
  LODWORD(v67) = v11;
  if ( v11 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_313;
    }
    v13 = 10;
    goto LABEL_20;
  }
  g_WinlogonStage = 3;
  v11 = WlNotificationClientInit();
  LODWORD(v67) = v11;
  if ( v11 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_313;
    }
    v13 = 11;
    goto LABEL_20;
  }
  g_WinlogonStage = 4;
  if ( !(unsigned int)SetProcessPriority() )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      LastError = GetLastError();
      WPP_SF_l(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCu,
        (__int64)&WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids,
        LastError);
      v12 = WPP_GLOBAL_Control;
    }
    v11 = 1024;
    LODWORD(v67) = 1024;
    goto LABEL_313;
  }
  g_WinlogonStage = 5;
  v15 = JobManagerInitialize();
  LODWORD(v67) = v15;
  if ( v15 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_l(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xDu,
        (__int64)&WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids,
        v15);
      v12 = WPP_GLOBAL_Control;
    }
    v11 = 1034;
    LODWORD(v67) = 1034;
    goto LABEL_313;
  }
  g_WinlogonStage = 6;
  FixAdvapiHKEYCache();
  g_WinlogonStage = 7;
  v11 = InitializeData((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  LODWORD(v67) = v11;
  if ( v11 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_313;
    }
    v13 = 14;
    goto LABEL_20;
  }
  g_WinlogonStage = 8;
  if ( *((_DWORD *)qword_1400E4520 + 43) )
  {
    InitializeSetupTypeData();
    if ( dword_1400E377C == 1 || (v16 = 0, dword_1400E377C == 4) )
    {
      v16 = 1;
    }
    g_fExecuteSetup = v16;
    if ( !(unsigned int)IsSetupAvailable() || (v17 = (int)CreateSetupLaunchClaimEvent(1) >= 0, v18 = 1, v17) )
    {
      v18 = 0;
    }
    if ( !v18 )
    {
      goto LABEL_58;
    }
    if ( dword_1400E3780 != 1 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
    if ( dword_1400E377C || (v19 = 0, dword_1400E3784) )
    {
      v19 = 1;
    }
    v20 = v19 == 0;
    v21 = 1;
    if ( v20 )
    {
LABEL_58:
      v21 = 0;
    }
    g_fRunSetup = v21;
    v22 = IsMiniNTMode();
    g_fWinPEMode = v22;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v23 = "TRUE";
      v24 = "TRUE";
      if ( !v22 )
      {
        v24 = "FALSE";
      }
      v25 = "TRUE";
      if ( !g_fRunSetup )
      {
        v25 = "FALSE";
      }
      if ( !g_fExecuteSetup )
      {
        v23 = "FALSE";
      }
      WPP_SF_sss(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)WPP_GLOBAL_Control, (__int64)"FALSE", v23, v25, v24);
    }
    if ( g_fRunSetup && !(unsigned int)ClaimSetupLaunch() )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, (__int64)&WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids);
      }
      g_fRunSetup = 0;
    }
  }
  g_WinlogonStage = 9;
  if ( !(unsigned int)CGlobalStore::RegQueryWinlogonDWORD(xGlobalContext, L"NoDebugThread", 0) )
  {
    inited = InitDebugHelpers(v26);
    LODWORD(v67) = inited;
    if ( inited )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_l(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x11u,
          (__int64)&WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids,
          inited);
      }
      LODWORD(v67) = 0;
    }
    g_WinlogonStage = 10;
  }
  v28 = qword_1400E4518;
  v29 = (void *)*((_QWORD *)qword_1400E4518 + 8);
  if ( v29 )
  {
    HeapFree(*((HANDLE *)qword_1400E4518 + 1), 0, v29);
    *((_QWORD *)v28 + 8) = 0LL;
  }
  CMachine::FetchMachineName(v28);
  SetProfilesLocation();
  SetupBasicEnvironment(0LL);
  v11 = AsyncLogoffSupportInit();
  LODWORD(v67) = v11;
  if ( v11 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_313;
    }
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x12u, (__int64)&WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids, v11);
    v11 = v67;
    goto LABEL_312;
  }
  v11 = WMsgClntInitialize((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 1);
  LODWORD(v67) = v11;
  if ( v11 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_313;
    }
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x13u, (__int64)&WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids, v11);
    v11 = v67;
    goto LABEL_312;
  }
  g_WinlogonStage = 12;
  if ( IsCreateWindowStationWPresent() )
  {
    WLEventWrite(&WLEvt_CreatePrimaryTerminal_Start);
    v30 = qword_1400E4520;
    if ( *((_DWORD *)qword_1400E4520 + 43) )
    {
      cbData = 4;
      hKey = 0LL;
      RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"System\\CurrentControlSet\\Control\\Session Manager", 0, 0x20019u, &hKey);
      if ( hKey
        && (v31 = RegQueryValueExW(hKey, L"NumberOfInitialSessions", 0LL, &Type, Data, &cbData), RegCloseKey(hKey), !v31)
        && Type == 4
        && cbData == 4 )
      {
        if ( *(_DWORD *)Data == 1 )
        {
          v7 = 0;
        }
        v85 = v7;
        v30 = qword_1400E4520;
      }
      else
      {
        v30 = qword_1400E4520;
      }
    }
    if ( !*((_DWORD *)v30 + 43) || (v32 = 1, !v7) )
    {
      v32 = 0;
    }
    LODWORD(v67) = CSession::CreatePrimaryTerminal(v30, (struct _LUID *)(xGlobalContext + 204LL), v32);
    WLEventWrite(&WLEvt_CreatePrimaryTerminal_Stop);
    v11 = v67;
    if ( (_DWORD)v67 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) )
      {
        WPP_SF_l(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x14u,
          (__int64)&WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids,
          v67);
        v11 = v67;
        v12 = WPP_GLOBAL_Control;
      }
      if ( v11 == 2250 )
      {
        v8 = -2147479640;
        v79 = -2147479640;
      }
      goto LABEL_313;
    }
  }
  g_WinlogonStage = 13;
  if ( IsLoadLocalFontsPresent() )
  {
    v86 = 0;
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_UpdatePerUserSystemParameters_Start) )
    {
      UserData.Ptr = (ULONGLONG)&v86;
      *(_QWORD *)&UserData.Size = 4LL;
      EtwEventWrite(g_TraceRegHandle, &WLEvt_UpdatePerUserSystemParameters_Start, 1u, &UserData);
    }
    UpdatePerUserSystemParameters(0LL);
    v87 = 0;
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_UpdatePerUserSystemParameters_Stop) )
    {
      v109.Ptr = (ULONGLONG)&v87;
      *(_QWORD *)&v109.Size = 4LL;
      EtwEventWrite(g_TraceRegHandle, &WLEvt_UpdatePerUserSystemParameters_Stop, 1u, &v109);
    }
  }
  g_WinlogonStage = 14;
  if ( *((_DWORD *)qword_1400E4520 + 43) )
  {
    v33 = WinLogonBootShell(0);
    LODWORD(v67) = v33;
    if ( v33 )
    {
      BYTE4(v67) = 0;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_l(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x15u,
          (__int64)&WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids,
          v33);
      }
      MyRtlAdjustPrivilege(0x13u, 1, 0, (bool *)&v67 + 4);
      v34 = NtShutdownSystem((SHUTDOWN_ACTION)(((_DWORD)v67 == 641) + 1));
      if ( v34 < 0
        && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x16u,
          (__int64)&WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids,
          v34);
      }
      MyRtlAdjustPrivilege(0x13u, SBYTE4(v67), 0, (bool *)&v67 + 4);
      v68 = 1;
      v11 = v67;
      goto LABEL_312;
    }
    if ( *((_DWORD *)qword_1400E4520 + 43) )
    {
      if ( v7 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x17u, (__int64)&WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids);
        }
        WLEventWrite(&WLEvt_WaitForLSM_Start);
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonTSActivityId>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonTSActivityId>::GetImpl'::`2'::impl) )
        {
          if ( Is_WinStationWaitForConnectExPresent() )
          {
            v103 = pguid;
            if ( !(unsigned __int8)_WinStationWaitForConnectEx((__int64)&v103) )
            {
              v11 = GetLastError();
              LODWORD(v67) = v11;
              v12 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
                || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
              {
                goto LABEL_313;
              }
              v13 = 24;
              goto LABEL_20;
            }
          }
        }
        else if ( IsWinStationConnectAndLockDesktopPresent() && !(unsigned __int8)_WinStationWaitForConnect() )
        {
          v11 = GetLastError();
          LODWORD(v67) = v11;
          v12 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_313;
          }
          v13 = 25;
LABEL_20:
          WPP_SF_l(*((_QWORD *)v12 + 2), v13, (__int64)&WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids, v11);
          v11 = v67;
LABEL_312:
          v12 = WPP_GLOBAL_Control;
          goto LABEL_313;
        }
        WLEventWrite(&WLEvt_WaitForLSM_Stop);
      }
      g_WinlogonStage = 15;
    }
  }
  if ( IsThemesOnLogoffPresent() )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Au, (__int64)&WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids);
    }
    WLEventWrite(&WLEvt_ThemesOnEarlyCreateSession_Start);
    ThemesOnEarlyCreateSession();
    WLEventWrite(&WLEvt_ThemesOnEarlyCreateSession_Stop);
  }
  if ( IsDwmpStartWinlogonMouseThreadPresent() && (unsigned int)CSession::QueryRemoteSessionType(v35) != 8 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Bu, (__int64)&WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids);
    }
    WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Start);
    SessionProcess = DwmpCreateSessionProcess(0LL);
    v88 = SessionProcess;
    if ( SessionProcess < 0
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Cu,
        (__int64)&WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids,
        SessionProcess);
    }
    v69[0] = 0;
    WinlogonProvider::DwmpCreateSessionProcess<bool,long &>(v69, &v88);
    WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Stop);
  }
  if ( g_fRunSetup )
  {
    RecordBlackboxInfo(L"SetupCreateSplashScreen", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
    SetupCreateSplashScreen(*((HDESK *)qword_1400E4520 + 15));
    RecordBlackboxInfo(L"SetupCreateSplashScreen", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  }
  if ( *((_DWORD *)qword_1400E4520 + 37) != 1 )
  {
    BaseInitAppcompatCacheSupport();
    g_WinlogonStage = 16;
  }
  v11 = InitializeCustomThreadPool();
  LODWORD(v67) = v11;
  if ( v11 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_313;
    }
    v37 = 29;
LABEL_184:
    WPP_SF_l(*((_QWORD *)v12 + 2), v37, (__int64)&WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids, v11);
    v11 = v67;
    goto LABEL_312;
  }
  g_WinlogonStage = 17;
  if ( g_fRunSetup )
  {
    EventW = CreateEventW(0LL, 1, 0, L"Global\\UMSServicesStarted");
    v11 = GetLastError();
    LODWORD(v67) = v11;
    if ( !EventW )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
      {
        goto LABEL_192;
      }
      v39 = 30;
LABEL_191:
      WPP_SF_D(*((_QWORD *)v12 + 2), v39, (__int64)&WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids, v11);
      v11 = v67;
      v12 = WPP_GLOBAL_Control;
LABEL_192:
      v68 = 1;
      goto LABEL_313;
    }
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Fu,
        (__int64)&WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids,
        v11);
    }
    v11 = WaitForSingleObjectEx(EventW, 0xFFFFFFFF, 1);
    LODWORD(v67) = v11;
    if ( v11 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
      {
        goto LABEL_192;
      }
      v39 = 32;
      goto LABEL_191;
    }
    CloseHandle(EventW);
    if ( IsCreateWindowStationWPresent() )
    {
      CSession::SwitchDesktop((__int64)qword_1400E4520, 2u, 0LL, 0, 0);
    }
    v11 = WinLogonSetup((int *)&v68, &v71, &v72);
    LODWORD(v67) = v11;
    if ( v11 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x21u,
          (__int64)&WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids,
          v11);
        v11 = v67;
        v12 = WPP_GLOBAL_Control;
      }
      v68 = 1;
      v5 = 0;
      v80 = 0;
      goto LABEL_313;
    }
    v4 = v68;
    v6 = v71;
    if ( !v68 || v71 )
    {
      RecordBlackboxInfo(L"SetupDestroySplashScreen", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
      SetupDestroySplashScreen();
      RecordBlackboxInfo(L"SetupDestroySplashScreen", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
      if ( IsCreateWindowStationWPresent() )
      {
        if ( v6 || !IsOOBETransitionUXVisible() )
        {
          CSession::SwitchDesktop((__int64)qword_1400E4520, 0, 0LL, 0, 0);
        }
      }
    }
    if ( v4 == 1 )
    {
      if ( !v6 )
      {
        v11 = ShutdownWindowsWorker(v72, 0, &v70);
        LODWORD(v67) = v11;
        goto LABEL_312;
      }
    }
    else
    {
      CMachine::GetName(qword_1400E4518, 0LL, 0LL);
    }
  }
  if ( *(_DWORD *)(xGlobalContext + 200LL)
    || g_fWinPEMode
    || !*((_DWORD *)qword_1400E4520 + 43)
    || IsUserOOBELanguageChoicePending()
    || (v40 = RtlpVerifyAndCommitUILanguageSettings(0LL), v89 = v40, v40 >= 0) )
  {
    g_WinlogonStage = 18;
    v41 = RemoveTokenPrivileges();
    v89 = v41;
    if ( v41 >= 0 )
    {
      g_WinlogonStage = 19;
      v42 = RemoveCriticalPrivileges((HANDLE *)(xGlobalContext + 80LL));
      if ( v42 >= 0 )
      {
        v11 = 0;
        v90 = 0;
      }
      else
      {
        v11 = RtlNtStatusToDosError(v42);
        v90 = v11;
      }
      LODWORD(v67) = v11;
      if ( v11 )
      {
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_313;
        }
        v37 = 36;
      }
      else
      {
        g_WinlogonStage = 20;
        v43 = WlAccessibilityOnBoot((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
        LODWORD(v67) = v43;
        if ( v43
          && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_l(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x25u,
            (__int64)&WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids,
            v43);
        }
        g_WinlogonStage = 21;
        WLEventWrite(&WLEvt_StartLogonUI_Start);
        LODWORD(v67) = StartLogonUI((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
        WLEventWrite(&WLEvt_StartLogonUI_Stop);
        v11 = v67;
        if ( (_DWORD)v67 )
        {
          v12 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_313;
          }
          v37 = 38;
        }
        else
        {
          g_WinlogonStage = 22;
          if ( v4 && v6 )
          {
            v11 = ShutdownWindowsWorker(v72, v6, &v70);
            LODWORD(v67) = v11;
            goto LABEL_312;
          }
          v11 = WlStateMachineInitialize();
          LODWORD(v67) = v11;
          if ( v11 )
          {
            v12 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
              || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
            {
              goto LABEL_313;
            }
            v37 = 39;
          }
          else
          {
            g_WinlogonStage = 23;
            v11 = WMsgClntInitialize((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 0);
            LODWORD(v67) = v11;
            if ( v11 )
            {
              v12 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
                || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
              {
                goto LABEL_313;
              }
              v37 = 40;
            }
            else
            {
              g_WinlogonStage = 24;
              if ( IsLoadLocalFontsPresent() )
              {
                if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
                {
                  WPP_SF_(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x29u,
                    (__int64)&WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids);
                }
                started = StartLoadingFonts();
                LODWORD(v67) = started;
                if ( started
                  && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  WPP_SF_l(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x2Au,
                    (__int64)&WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids,
                    started);
                }
              }
              g_WinlogonStage = 25;
              v11 = ToInitialize();
              LODWORD(v67) = v11;
              if ( v11 )
              {
                v12 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
                  || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                  || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                {
                  goto LABEL_313;
                }
                v37 = 43;
              }
              else
              {
                g_WinlogonStage = 26;
                Recipient[0] = PowerSettingLockConsoleOnWakeCallback;
                Recipient[1] = 0LL;
                v11 = PowerSettingRegisterNotification(&GUID_LOCK_CONSOLE_ON_WAKE, 2u, Recipient, &g_hPowerNotification);
                LODWORD(v67) = v11;
                if ( v11 )
                {
                  v12 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
                    || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
                    || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
                  {
                    goto LABEL_313;
                  }
                  v37 = 44;
                }
                else
                {
                  g_WinlogonStage = 27;
                  *(_DWORD *)v75 = 0;
                  v81 = 0LL;
                  if ( !RegOpenKeyExW(
                          HKEY_LOCAL_MACHINE,
                          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                          0,
                          0x2001Bu,
                          &v81) )
                  {
                    v91 = 4;
                    RegQueryValueExW(v81, L"AnimationAfterUserOOBE", 0LL, 0LL, v75, &v91);
                    RegDeleteValueW(v81, L"AnimationAfterUserOOBE");
                    RegCloseKey(v81);
                  }
                  if ( *(_DWORD *)v75 == 1 )
                  {
                    v76 = 0;
                    CMachine::RegQueryDWORD(
                      v45,
                      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                      L"SkipNextFirstLogonAnimation",
                      0,
                      (BYTE *)&v76);
                    v77 = 0;
                    CMachine::RegQueryDWORD(
                      v46,
                      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                      L"EnableFirstLogonAnimation",
                      0,
                      (BYTE *)&v77);
                    v78 = 1;
                    CMachine::RegQueryDWORD(
                      v47,
                      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
                      L"EnableFirstLogonAnimation",
                      1,
                      (BYTE *)&v78);
                    if ( v76 )
                    {
                      v95 = 0LL;
                      if ( !RegOpenKeyExW(
                              HKEY_LOCAL_MACHINE,
                              L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                              0,
                              0x2001Bu,
                              &v95) )
                      {
                        RegDeleteValueW(v95, L"SkipNextFirstLogonAnimation");
                        RegCloseKey(v95);
                      }
                    }
                    else if ( v77 && v78 )
                    {
                      v48 = WluiInformLogonUI(v76 + 5, 0, 0);
                      LODWORD(v67) = v48;
                      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
                      {
                        LODWORD(lpcbData) = v48;
                        LODWORD(phkResult) = 0;
                        WPP_SF_lll(
                          *((_QWORD *)WPP_GLOBAL_Control + 2),
                          0x2Du,
                          (__int64)&WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids,
                          5,
                          phkResult,
                          lpcbData,
                          v67);
                      }
                      g_fLaunchedFirstLogonAnimation = 1;
                    }
                  }
                  WLEventWrite(&WLEvt_RunStateMachine_Start);
                  v49 = v99;
                  if ( !*(_QWORD *)&v99 )
                  {
                    GetSystemTimeAsFileTime(&v99);
                    v49 = v99;
                    if ( !*(_QWORD *)&v99 )
                    {
                      GetSystemTimeAsFileTime(&v100);
                      v49 = v100;
                    }
                  }
                  v50 = (*(_QWORD *)&v49 - *(_QWORD *)&SystemTimeAsFileTime) / 0x2710uLL;
                  v82 = v50;
                  if ( v50 > 0x7FFFFFFF )
                  {
                    LODWORD(v50) = 0x7FFFFFFF;
                  }
                  WinSqmSetDWORD(0LL, 6405LL, (unsigned int)v50);
                  LODWORD(v67) = StateMachineRun(qword_1400E41D8, (__int64)&xGlobalContext, &v70);
                  WLEventWrite(&WLEvt_RunStateMachine_Stop);
                  v11 = v67;
                  if ( !(_DWORD)v67 )
                  {
                    g_WinlogonStage = 28;
                    goto LABEL_312;
                  }
                  v12 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
                    || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
                    || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
                  {
                    goto LABEL_313;
                  }
                  v37 = 46;
                }
              }
            }
          }
        }
      }
      goto LABEL_184;
    }
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x23u,
        (__int64)&WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids,
        v41);
      v12 = WPP_GLOBAL_Control;
    }
    v11 = 1025;
    LODWORD(v67) = 1025;
  }
  else
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x22u,
        (__int64)&WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids,
        v40);
      v12 = WPP_GLOBAL_Control;
    }
    v11 = 1036;
    LODWORD(v67) = 1036;
    v72 = ShutdownPowerOff;
    v73 = 0;
    v68 = 1;
  }
LABEL_313:
  if ( v11 )
  {
    if ( xGlobalContext )
    {
      CGlobalStore::ReportApplicationEvent(xGlobalContext, 1u, v8, 4u, &v67, 0);
      v11 = v67;
      v12 = WPP_GLOBAL_Control;
    }
    if ( v11 && g_WinlogonStage >= 0xE )
    {
      v51 = qword_1400E4520;
      if ( RtlGetActiveConsoleId() == *((_DWORD *)v51 + 22) && v5 )
      {
        if ( g_WinlogonStage < 0x16 )
        {
          String = AllocAndLoadString(0x7E3u, 0LL);
          v96 = String;
          v53 = AllocAndLoadString(0x7E2u, 0LL);
          v54 = v53;
          v82 = (unsigned __int64)v53;
          if ( v53 )
          {
            MessageBoxW(0LL, v53, String, 0x10u);
          }
          if ( String )
          {
            UHHeapFree((void **)&v96);
          }
          if ( v54 )
          {
            UHHeapFree((void **)&v82);
            v12 = WPP_GLOBAL_Control;
            goto LABEL_329;
          }
        }
        else
        {
          WlDisplayMessageByResourceId(0x7E3u, 0x7E2u, 16, &v92, 0LL);
        }
      }
      v12 = WPP_GLOBAL_Control;
    }
  }
LABEL_329:
  if ( v12 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v12 + 28) & 1) != 0 && *((_BYTE *)v12 + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)v12 + 2), 0x2Fu, (__int64)&WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids);
  }
  RecordLastLogoffEndTime();
  if ( v70 - 2 <= 2 && RtlGetActiveConsoleId() == NtCurrentPeb()->SessionId && qword_1400E4520 )
  {
    UnlockWindowStation(*((_QWORD *)qword_1400E4520 + 12));
    LockWindowStation(*((_QWORD *)qword_1400E4520 + 12));
  }
  if ( g_hPowerNotification )
  {
    PowerSettingUnregisterNotification(g_hPowerNotification);
  }
  v55 = g_WinlogonStage;
  if ( g_WinlogonStage >= 0xC )
  {
    WMsgClntTerminate();
    v55 = g_WinlogonStage;
  }
  if ( v55 >= 0xB )
  {
    AsyncLogoffSupportUninit();
    v55 = g_WinlogonStage;
  }
  if ( v55 >= 0x11 )
  {
    CleanupCustomThreadPool();
  }
  EasEngineUninitialize();
  if ( g_WinlogonStage >= 0x15 )
  {
    v56 = WlAccessibilityOnShutdown((HANDLE **)&xGlobalContext);
    LODWORD(v67) = v56;
    if ( v56 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_l(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x30u,
          (__int64)&WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids,
          v56);
      }
    }
  }
  if ( g_WinlogonStage >= 0x17 && qword_1400E41D8 )
  {
    StateMachineDestroy((LPVOID *)&qword_1400E41D8);
  }
  v57 = (void *)_InterlockedExchange64((volatile __int64 *)&g_hTSJobCallbackWaitHandle, -1LL);
  if ( v57 )
  {
    UnregisterWaitEx(v57, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
  }
  if ( g_pTSJobCallbackLock )
  {
    RtlDeleteCriticalSection(g_pTSJobCallbackLock);
  }
  if ( g_WinlogonStage >= 8 )
  {
    CleanupData((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  }
  if ( g_WinlogonStage >= 0x1A )
  {
    ToUninitialize();
  }
  if ( v68 == 1 )
  {
    v68 = 0;
    ShutdownActionToFlags(v72, 0LL, (int *)&v68, 0LL);
    LODWORD(v67) = InternalInitiateShutdown(0, v68, v73 | 0x80020000, v58, 1);
  }
  if ( g_WinlogonStage >= 6 )
  {
    JobManagerUninitialize();
  }
  if ( g_WinlogonStage >= 4 )
  {
    WlNotificationClientDestroy();
  }
  if ( v70 - 2 <= 2 && RtlGetActiveConsoleId() == NtCurrentPeb()->SessionId )
  {
    if ( g_WinlogonStage >= 2 )
    {
      WppCleanupUm();
      v59 = RegHandle;
      dword_1400DE788 = 0;
      RegHandle = 0LL;
      EtwEventUnregister(v59);
      v60 = qword_1400DE718;
      dword_1400DE6F8 = 0;
      qword_1400DE718 = 0LL;
      EtwEventUnregister(v60);
    }
    Sleep(0x1388u);
    if ( !(unsigned int)CallCheckForHiberbootRpc(0) )
    {
      Sleep(0xFFFFFFFF);
    }
  }
  if ( g_WinlogonStage >= 0x16 )
  {
    WluiShutdown();
  }
  RecordBlackboxInfo(L"SetupDestroySplashScreen", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  SetupDestroySplashScreen();
  RecordBlackboxInfo(L"SetupDestroySplashScreen", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  if ( IsDwmpStartWinlogonMouseThreadPresent() )
  {
    WLEventWrite(&WLEvt_DwmpTerminateSessionProcess_Start);
    v61 = DwmpTerminateSessionProcess(0LL);
    v71 = v61;
    if ( v61 < 0
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x31u,
        (__int64)&WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids,
        v61);
    }
    WinlogonProvider::DwmpTerminateSessionProcess<long &>(&v71);
    WLEventWrite(&WLEvt_DwmpTerminateSessionProcess_Stop);
  }
  if ( IsThemesOnLogoffPresent() )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x32u, (__int64)&WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids);
    }
    WLEventWrite(&WLEvt_ThemesOnTerminateSession_Start);
    ThemesOnTerminateSession();
    WLEventWrite(&WLEvt_ThemesOnTerminateSession_Stop);
  }
  if ( OneTimeInitialize() )
  {
    v109 = 0LL;
    LODWORD(v109.Ptr) = 1;
    v109.Size = 0;
    ExecuteNamedEscape((struct tagUMFD_WINLOGON_ESCAPE_ARGUMENT *)&v109);
    DeleteCriticalSection(&g_csNamedEscape);
  }
  DeleteCriticalSection(&stru_1400E4088);
  if ( g_TraceRegHandle )
  {
    EtwEventUnregister(g_TraceRegHandle);
    g_TraceRegHandle = 0LL;
  }
  McGenEventUnregister_EtwEventUnregister();
  if ( g_WinlogonStage >= 2 )
  {
    WppCleanupUm();
    v62 = RegHandle;
    dword_1400DE788 = 0;
    RegHandle = 0LL;
    EtwEventUnregister(v62);
    v63 = qword_1400DE718;
    dword_1400DE6F8 = 0;
    qword_1400DE718 = 0LL;
    EtwEventUnregister(v63);
  }
  return v67;
}

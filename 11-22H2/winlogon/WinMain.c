/*
 * XREFs of WinMain @ 0x14000DDD0
 * Callers:
 *     __mainCRTStartup @ 0x140042908 (__mainCRTStartup.c)
 * Callees:
 *     ?ToUninitialize@@YAKXZ @ 0x140008794 (-ToUninitialize@@YAKXZ.c)
 *     ?JobManagerUninitialize@@YAXXZ @ 0x140009098 (-JobManagerUninitialize@@YAXXZ.c)
 *     RemoveCriticalPrivileges @ 0x14000A29C (RemoveCriticalPrivileges.c)
 *     ?RemoveTokenPrivileges@@YAJXZ @ 0x14000A79C (-RemoveTokenPrivileges@@YAJXZ.c)
 *     ?FetchMachineName@CMachine@@AEAAKXZ @ 0x14000AC08 (-FetchMachineName@CMachine@@AEAAKXZ.c)
 *     ?InitializeCustomThreadPool@@YAKXZ @ 0x14000ACEC (-InitializeCustomThreadPool@@YAKXZ.c)
 *     ?ToInitialize@@YAKXZ @ 0x14000AF9C (-ToInitialize@@YAKXZ.c)
 *     ?RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z @ 0x14000B0E0 (-RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z.c)
 *     ?JobManagerInitialize@@YAKXZ @ 0x14000B170 (-JobManagerInitialize@@YAKXZ.c)
 *     ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ @ 0x14000B77C (-QueryRemoteSessionType@CSession@@AEAA-AW4_SESSIONTYPE@@XZ.c)
 *     ?SetProcessPriority@@YAHXZ @ 0x14000B7F4 (-SetProcessPriority@@YAHXZ.c)
 *     McGenEventRegister_EtwEventRegister @ 0x14000B85C (McGenEventRegister_EtwEventRegister.c)
 *     StartLoadingFonts @ 0x14000B89C (StartLoadingFonts.c)
 *     WlNotificationClientInit @ 0x14000B8E0 (WlNotificationClientInit.c)
 *     ?StartLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000C3F4 (-StartLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlStateMachineInitialize@@YAKXZ @ 0x14000C4A8 (-WlStateMachineInitialize@@YAKXZ.c)
 *     ??$DwmpCreateSessionProcess@_NAEAJ@WinlogonProvider@@SAX$$QEA_NAEAJ@Z @ 0x14000C8E0 (--$DwmpCreateSessionProcess@_NAEAJ@WinlogonProvider@@SAX$$QEA_NAEAJ@Z.c)
 *     ?CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z @ 0x14000CA40 (-CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14000FC30 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000FC88 (-WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400110F0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x140011320 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?WlAccessibilityOnBoot@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140014644 (-WlAccessibilityOnBoot@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_l @ 0x14001603C (WPP_SF_l.c)
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x140020030 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     WluiInformLogonUI @ 0x140020560 (WluiInformLogonUI.c)
 *     UHHeapFree @ 0x140022984 (UHHeapFree.c)
 *     ?AsyncLogoffSupportInit@@YAKXZ @ 0x140026218 (-AsyncLogoffSupportInit@@YAKXZ.c)
 *     InitDebugHelpers @ 0x140026A20 (InitDebugHelpers.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x140027F40 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140028D04 (-InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002B408 (-CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     StateMachineRun @ 0x14002BBC0 (StateMachineRun.c)
 *     WPP_SF_D @ 0x14002E270 (WPP_SF_D.c)
 *     ?WppStart@@YAKEK@Z @ 0x140031290 (-WppStart@@YAKEK@Z.c)
 *     StateMachineDestroy @ 0x1400332CC (StateMachineDestroy.c)
 *     ?WMsgClntTerminate@@YAKXZ @ 0x140033F4C (-WMsgClntTerminate@@YAKXZ.c)
 *     UmsHlprInit @ 0x140035640 (UmsHlprInit.c)
 *     WluiShutdown @ 0x1400363E4 (WluiShutdown.c)
 *     ?WlAccessibilityOnShutdown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140037E98 (-WlAccessibilityOnShutdown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?RecordLastLogoffEndTime@@YAXXZ @ 0x1400380E4 (-RecordLastLogoffEndTime@@YAXXZ.c)
 *     ??$DwmpTerminateSessionProcess@AEAJ@WinlogonProvider@@SAXAEAJ@Z @ 0x14003887C (--$DwmpTerminateSessionProcess@AEAJ@WinlogonProvider@@SAXAEAJ@Z.c)
 *     SetProfilesLocation @ 0x140039310 (SetProfilesLocation.c)
 *     WppInitUm @ 0x1400397C8 (WppInitUm.c)
 *     ?AsyncLogoffSupportUninit@@YAXXZ @ 0x140039A0C (-AsyncLogoffSupportUninit@@YAXXZ.c)
 *     EasEngineUninitialize @ 0x140039AD4 (EasEngineUninitialize.c)
 *     ?FixAdvapiHKEYCache@@YAXXZ @ 0x140039D04 (-FixAdvapiHKEYCache@@YAXXZ.c)
 *     WppCleanupUm @ 0x140039E48 (WppCleanupUm.c)
 *     ?CleanupCustomThreadPool@@YAXXZ @ 0x140039FF4 (-CleanupCustomThreadPool@@YAXXZ.c)
 *     WlNotificationClientDestroy @ 0x14003A040 (WlNotificationClientDestroy.c)
 *     McGenEventUnregister_EtwEventUnregister @ 0x14003A084 (McGenEventUnregister_EtwEventUnregister.c)
 *     ?SetupDestroySplashScreen@@YAXXZ @ 0x14003A0B8 (-SetupDestroySplashScreen@@YAXXZ.c)
 *     ?ExecuteNamedEscape@@YAXPEAUtagUMFD_WINLOGON_ESCAPE_ARGUMENT@@@Z @ 0x14003AF1C (-ExecuteNamedEscape@@YAXPEAUtagUMFD_WINLOGON_ESCAPE_ARGUMENT@@@Z.c)
 *     ?SetupBasicEnvironment@@YAKPEAPEAX@Z @ 0x14003B6C0 (-SetupBasicEnvironment@@YAKPEAPEAX@Z.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x14003D490 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     WPP_SF_d @ 0x14003DD48 (WPP_SF_d_ea_14003DD48.c)
 *     ?OneTimeInitialize@@YA_NXZ @ 0x140040108 (-OneTimeInitialize@@YA_NXZ.c)
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x140040938 (-InternalInitiateShutdown@@YAKEKKPEAGH@Z.c)
 *     MyRtlAdjustPrivilege @ 0x140040AE4 (MyRtlAdjustPrivilege.c)
 *     ?WinLogonBootShell@@YAKH@Z @ 0x140041D88 (-WinLogonBootShell@@YAKH@Z.c)
 *     WPP_SF_sss @ 0x140041F94 (WPP_SF_sss_ea_140041F94.c)
 *     ?IsSetupAvailable@@YAHXZ @ 0x14004207C (-IsSetupAvailable@@YAHXZ.c)
 *     InitializeSetupTypeData @ 0x1400423B8 (InitializeSetupTypeData.c)
 *     ?IsUserOOBELanguageChoicePending@@YA_NXZ @ 0x1400424D8 (-IsUserOOBELanguageChoicePending@@YA_NXZ.c)
 *     ?IsMiniNTMode@@YAHXZ @ 0x140042564 (-IsMiniNTMode@@YAHXZ.c)
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     IsThemesOnLogoffPresent @ 0x1400433F8 (IsThemesOnLogoffPresent.c)
 *     IsLoadLocalFontsPresent @ 0x1400449C8 (IsLoadLocalFontsPresent.c)
 *     IsCreateWindowStationWPresent @ 0x140044DCC (IsCreateWindowStationWPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140045168 (IsWinStationConnectAndLockDesktopPresent.c)
 *     Is_WinStationWaitForConnectExPresent @ 0x140045210 (Is_WinStationWaitForConnectExPresent.c)
 *     IsDwmpStartWinlogonMouseThreadPresent @ 0x1400459F8 (IsDwmpStartWinlogonMouseThreadPresent.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonTSActivityId@@@details@wil@@QEAA_NXZ @ 0x140054B5C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonTSActivityId@@@details@wi.c)
 *     ?GetActivityId@@YAJAEAU_GUID@@AEAH@Z @ 0x1400554CC (-GetActivityId@@YAJAEAU_GUID@@AEAH@Z.c)
 *     WLInitTSActivityId @ 0x140055598 (WLInitTSActivityId.c)
 *     WLSetTSActivityId @ 0x1400555B4 (WLSetTSActivityId.c)
 *     memset_0 @ 0x1400564C6 (memset_0.c)
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x140078FC8 (-WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x14007E33C (-ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ.c)
 *     WPP_SF_lll @ 0x1400876E4 (WPP_SF_lll.c)
 *     ?GetName@CMachine@@QEAAKPEAGPEAK@Z @ 0x140090120 (-GetName@CMachine@@QEAAKPEAGPEAK@Z.c)
 *     ?IsOOBETransitionUXVisible@@YA_NXZ @ 0x14009DF4C (-IsOOBETransitionUXVisible@@YA_NXZ.c)
 *     ShutdownActionToFlags @ 0x14009DFB4 (ShutdownActionToFlags.c)
 *     ?ShutdownWindowsWorker@@YAKW4_SHUTDOWN_ACTION@@HPEAK@Z @ 0x14009E010 (-ShutdownWindowsWorker@@YAKW4_SHUTDOWN_ACTION@@HPEAK@Z.c)
 *     ?WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z @ 0x14009E0E0 (-WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z.c)
 *     ?WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z @ 0x1400A35C0 (-WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z.c)
 *     TerminateUmfdHost @ 0x1400AB794 (TerminateUmfdHost.c)
 *     ?ClaimSetupLaunch@@YAHXZ @ 0x1400AFFC0 (-ClaimSetupLaunch@@YAHXZ.c)
 *     CreateSetupLaunchClaimEvent @ 0x1400B0020 (CreateSetupLaunchClaimEvent.c)
 *     ?SetupCreateSplashScreen@@YAXPEAUHDESK__@@@Z @ 0x1400B06D8 (-SetupCreateSplashScreen@@YAXPEAUHDESK__@@@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1400B2B18 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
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
  unsigned int v11; // eax
  CUser *v12; // rcx
  __int64 v13; // rdx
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
  unsigned int inited; // eax
  CMachine *v27; // rbx
  void *v28; // r8
  CSession *v29; // rcx
  LSTATUS v30; // ebx
  int v31; // r8d
  __int64 v32; // rdx
  REGHANDLE v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  unsigned int v36; // eax
  NTSTATUS v37; // eax
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rcx
  int SessionProcess; // eax
  __int64 v42; // rdx
  HANDLE EventW; // rbx
  __int64 v44; // rdx
  int v45; // eax
  int v46; // eax
  NTSTATUS v47; // eax
  unsigned int v48; // eax
  unsigned int started; // eax
  CMachine *v50; // rcx
  CMachine *v51; // rcx
  CMachine *v52; // rcx
  unsigned int v53; // eax
  _FILETIME v54; // rcx
  unsigned __int64 v55; // rdx
  CSession *v56; // rbx
  const WCHAR *String; // rsi
  const WCHAR *v58; // rax
  __int64 v59; // rdx
  const WCHAR *v60; // rbx
  __int64 v61; // rdx
  HPOWERNOTIFY v62; // rcx
  unsigned int v63; // eax
  unsigned int v64; // eax
  void *v65; // rcx
  unsigned __int16 *v66; // r9
  REGHANDLE v67; // rcx
  REGHANDLE v68; // rcx
  unsigned __int8 v69; // dl
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // r8
  __int64 v73; // r9
  int v74; // eax
  REGHANDLE v75; // rcx
  REGHANDLE v76; // rcx
  int phkResult; // [rsp+48h] [rbp-218h]
  unsigned int lpcbData; // [rsp+50h] [rbp-210h]
  unsigned int PrimaryTerminal; // [rsp+58h] [rbp-208h] BYREF
  _BYTE v81[4]; // [rsp+5Ch] [rbp-204h] BYREF
  unsigned int v82; // [rsp+60h] [rbp-200h] BYREF
  unsigned __int8 v83[4]; // [rsp+64h] [rbp-1FCh] BYREF
  unsigned int v84; // [rsp+68h] [rbp-1F8h] BYREF
  int v85; // [rsp+6Ch] [rbp-1F4h] BYREF
  _SHUTDOWN_ACTION v86; // [rsp+70h] [rbp-1F0h] BYREF
  int v87; // [rsp+74h] [rbp-1ECh]
  DWORD cbData; // [rsp+78h] [rbp-1E8h] BYREF
  BYTE v89[4]; // [rsp+7Ch] [rbp-1E4h] BYREF
  unsigned int v90; // [rsp+80h] [rbp-1E0h] BYREF
  unsigned int v91; // [rsp+84h] [rbp-1DCh] BYREF
  unsigned int v92; // [rsp+88h] [rbp-1D8h] BYREF
  int v93; // [rsp+8Ch] [rbp-1D4h]
  int v94; // [rsp+90h] [rbp-1D0h]
  HKEY v95; // [rsp+98h] [rbp-1C8h] BYREF
  unsigned __int64 v96; // [rsp+A0h] [rbp-1C0h] BYREF
  DWORD Type; // [rsp+A8h] [rbp-1B8h] BYREF
  BYTE Data[4]; // [rsp+ACh] [rbp-1B4h] BYREF
  int v99; // [rsp+B0h] [rbp-1B0h]
  int v100; // [rsp+B8h] [rbp-1A8h] BYREF
  int v101; // [rsp+C0h] [rbp-1A0h] BYREF
  int v102; // [rsp+C8h] [rbp-198h] BYREF
  int v103; // [rsp+CCh] [rbp-194h]
  unsigned int v104; // [rsp+D0h] [rbp-190h]
  DWORD v105; // [rsp+D4h] [rbp-18Ch] BYREF
  unsigned int v106; // [rsp+D8h] [rbp-188h] BYREF
  int ProcessInformation; // [rsp+DCh] [rbp-184h] BYREF
  HKEY hKey; // [rsp+E0h] [rbp-180h] BYREF
  HKEY v109; // [rsp+E8h] [rbp-178h] BYREF
  const WCHAR *v110; // [rsp+F0h] [rbp-170h] BYREF
  unsigned int SystemInformation; // [rsp+F8h] [rbp-168h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+100h] [rbp-160h] BYREF
  _FILETIME v113; // [rsp+108h] [rbp-158h] BYREF
  _FILETIME v114; // [rsp+110h] [rbp-150h] BYREF
  _QWORD Recipient[2]; // [rsp+118h] [rbp-148h] BYREF
  GUID v116; // [rsp+128h] [rbp-138h] BYREF
  GUID v117; // [rsp+138h] [rbp-128h] BYREF
  _OWORD v118[9]; // [rsp+148h] [rbp-118h] BYREF
  __int64 v119; // [rsp+1D8h] [rbp-88h]
  GUID pguid; // [rsp+1E8h] [rbp-78h] BYREF
  GUID ProviderId; // [rsp+1F8h] [rbp-68h] BYREF
  GUID v122; // [rsp+208h] [rbp-58h] BYREF
  __int128 v123; // [rsp+218h] [rbp-48h] BYREF
  _QWORD v124[2]; // [rsp+228h] [rbp-38h] BYREF

  PrimaryTerminal = 0;
  g_WinlogonStage = 1;
  v84 = 1;
  v4 = 0;
  v82 = 0;
  v5 = 1;
  v94 = 1;
  v86 = ShutdownReboot;
  v87 = 3;
  v6 = 0;
  v85 = 0;
  v7 = 1;
  v99 = 1;
  v8 = -1073737819;
  v93 = -1073737819;
  pguid = (GUID)xmmword_1400C2830;
  memset_0(&xGlobalContext, 0, 0x458uLL);
  SystemTimeAsFileTime = 0LL;
  v113 = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  ProcessInformation = 1;
  NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessHandleCheckingMode, &ProcessInformation, 4u);
  InitializeCriticalSection(&stru_1400E3078);
  HeapSetInformation(0LL, HeapEnableTerminationOnCorruption, 0LL, 0LL);
  SetErrorMode(1u);
  qword_1400E2B50 = 0LL;
  WPP_MAIN_CB = 0LL;
  qword_1400E2B58 = 1LL;
  WPP_REGISTRATION_GUIDS = (__int64)&WPP_ThisDir_CTLGUID_WinLogon;
  WPP_GLOBAL_Control = (CUser *)&WPP_MAIN_CB;
  WppInitUm();
  g_WinlogonStage = 2;
  WLInitTSActivityId();
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonTSActivityId>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_WinlogonTSActivityId>::GetImpl'::`2'::impl) )
  {
    GetActivityId(&pguid, v9);
    v116 = pguid;
    WLSetTSActivityId(&v116);
  }
  ProviderId = (GUID)*((_OWORD *)EventInformation - 1);
  if ( RegHandle )
    __fastfail(5u);
  qword_1400DD7B0 = 0LL;
  qword_1400DD7B8 = 0LL;
  if ( !EtwEventRegister(&ProviderId, tlgEnableCallback, &dword_1400DD788, &RegHandle) )
    EtwEventSetInformation(RegHandle, (EVENT_INFO_CLASS)2, EventInformation, *(unsigned __int16 *)EventInformation);
  v122 = (GUID)*((_OWORD *)off_1400DD700 - 1);
  if ( qword_1400DD718 )
    __fastfail(5u);
  qword_1400DD720 = 0LL;
  qword_1400DD728 = 0LL;
  if ( !EtwEventRegister(&v122, tlgEnableCallback, &dword_1400DD6F8, &qword_1400DD718) )
    EtwEventSetInformation(qword_1400DD718, (EVENT_INFO_CLASS)2, off_1400DD700, *(unsigned __int16 *)off_1400DD700);
  if ( wil::details::g_pfnTelemetryCallback
    && (void (__fastcall *)(bool, const struct wil::FailureInfo *))wil::details::g_pfnTelemetryCallback != WinlogonProvider::FallbackTelemetryCallback )
  {
    memset(v118, 0, sizeof(v118));
    v119 = 0LL;
    wil::details::WilFailFast((wil::details *)v118, v10);
  }
  wil::details::g_pfnTelemetryCallback = (__int64)WinlogonProvider::FallbackTelemetryCallback;
  if ( NtQuerySystemInformation(SystemFlagsInformation, &SystemInformation, 4u, 0LL) >= 0 )
    WppStart(1u, HIBYTE(SystemInformation) & 4);
  EtwEventRegister(&MS_Winlogon_Provider, 0LL, 0LL, &g_TraceRegHandle);
  McGenEventRegister_EtwEventRegister();
  EtwEventSetInformation(
    g_TraceRegHandle,
    (EVENT_INFO_CLASS)2,
    &`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits,
    (unsigned __int16)`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits);
  v11 = UmsHlprInit();
  PrimaryTerminal = v11;
  if ( v11 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_313;
    }
    v13 = 10LL;
    goto LABEL_20;
  }
  g_WinlogonStage = 3;
  v11 = WlNotificationClientInit();
  PrimaryTerminal = v11;
  if ( v11 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_313;
    }
    v13 = 11LL;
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
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids, LastError);
      v12 = WPP_GLOBAL_Control;
    }
    v11 = 1024;
    PrimaryTerminal = 1024;
    goto LABEL_313;
  }
  g_WinlogonStage = 5;
  v15 = JobManagerInitialize();
  PrimaryTerminal = v15;
  if ( v15 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids, v15);
      v12 = WPP_GLOBAL_Control;
    }
    v11 = 1034;
    PrimaryTerminal = 1034;
    goto LABEL_313;
  }
  g_WinlogonStage = 6;
  FixAdvapiHKEYCache();
  g_WinlogonStage = 7;
  v11 = InitializeData((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  PrimaryTerminal = v11;
  if ( v11 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_313;
    }
    v13 = 14LL;
    goto LABEL_20;
  }
  g_WinlogonStage = 8;
  if ( *((_DWORD *)qword_1400E34D0 + 43) )
  {
    InitializeSetupTypeData();
    if ( dword_1400E277C == 1 || (v16 = 0, dword_1400E277C == 4) )
      v16 = 1;
    g_fExecuteSetup = v16;
    if ( !(unsigned int)IsSetupAvailable() || (v17 = (int)CreateSetupLaunchClaimEvent(1LL) >= 0, v18 = 1, v17) )
      v18 = 0;
    if ( !v18 )
      goto LABEL_58;
    if ( dword_1400E2784 != 1 )
      MicrosoftTelemetryAssertTriggeredNoArgs(v17);
    if ( dword_1400E277C || (v19 = 0, dword_1400E2780) )
      v19 = 1;
    v20 = v19 == 0;
    v21 = 1;
    if ( v20 )
LABEL_58:
      v21 = 0;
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
        v24 = "FALSE";
      v25 = "TRUE";
      if ( !g_fRunSetup )
        v25 = "FALSE";
      if ( !g_fExecuteSetup )
        v23 = "FALSE";
      WPP_SF_sss(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        (_DWORD)WPP_GLOBAL_Control,
        (unsigned int)"FALSE",
        (_DWORD)v23,
        (__int64)v25,
        (__int64)v24);
    }
    if ( g_fRunSetup && !(unsigned int)ClaimSetupLaunch() )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids);
      }
      g_fRunSetup = 0;
    }
  }
  g_WinlogonStage = 9;
  if ( !(unsigned int)CGlobalStore::RegQueryWinlogonDWORD(xGlobalContext, L"NoDebugThread", 0) )
  {
    inited = InitDebugHelpers();
    PrimaryTerminal = inited;
    if ( inited )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids, inited);
      }
      PrimaryTerminal = 0;
    }
    g_WinlogonStage = 10;
  }
  v27 = qword_1400E34C8;
  v28 = (void *)*((_QWORD *)qword_1400E34C8 + 8);
  if ( v28 )
  {
    HeapFree(*((HANDLE *)qword_1400E34C8 + 1), 0, v28);
    *((_QWORD *)v27 + 8) = 0LL;
  }
  CMachine::FetchMachineName(v27);
  SetProfilesLocation();
  SetupBasicEnvironment(0LL);
  v11 = AsyncLogoffSupportInit();
  PrimaryTerminal = v11;
  if ( v11 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_313;
    }
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids, v11);
    v11 = PrimaryTerminal;
    goto LABEL_312;
  }
  v11 = WMsgClntInitialize((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 1);
  PrimaryTerminal = v11;
  if ( v11 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_313;
    }
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 19LL, &WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids, v11);
    v11 = PrimaryTerminal;
    goto LABEL_312;
  }
  g_WinlogonStage = 12;
  if ( (unsigned __int8)IsCreateWindowStationWPresent() )
  {
    WLEventWrite(&WLEvt_CreatePrimaryTerminal_Start);
    v29 = qword_1400E34D0;
    if ( *((_DWORD *)qword_1400E34D0 + 43) )
    {
      cbData = 4;
      hKey = 0LL;
      RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"System\\CurrentControlSet\\Control\\Session Manager", 0, 0x20019u, &hKey);
      if ( hKey
        && (v30 = RegQueryValueExW(hKey, L"NumberOfInitialSessions", 0LL, &Type, Data, &cbData), RegCloseKey(hKey), !v30)
        && Type == 4
        && cbData == 4 )
      {
        if ( *(_DWORD *)Data == 1 )
          v7 = 0;
        v99 = v7;
        v29 = qword_1400E34D0;
      }
      else
      {
        v29 = qword_1400E34D0;
      }
    }
    if ( !*((_DWORD *)v29 + 43) || (v31 = 1, !v7) )
      v31 = 0;
    PrimaryTerminal = CSession::CreatePrimaryTerminal(v29, (struct _LUID *)(xGlobalContext + 204LL), v31);
    WLEventWrite(&WLEvt_CreatePrimaryTerminal_Stop);
    v11 = PrimaryTerminal;
    if ( PrimaryTerminal )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) )
      {
        WPP_SF_l(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          20LL,
          &WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids,
          PrimaryTerminal);
        v11 = PrimaryTerminal;
        v12 = WPP_GLOBAL_Control;
      }
      if ( v11 == 2250 )
      {
        v8 = -2147479640;
        v93 = -2147479640;
      }
      goto LABEL_313;
    }
  }
  g_WinlogonStage = 13;
  if ( (unsigned __int8)IsLoadLocalFontsPresent() )
  {
    v100 = 0;
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_UpdatePerUserSystemParameters_Start) )
    {
      v124[0] = &v100;
      v124[1] = 4LL;
      EtwEventWrite(g_TraceRegHandle, &WLEvt_UpdatePerUserSystemParameters_Start, 1u, (PEVENT_DATA_DESCRIPTOR)v124);
    }
    UpdatePerUserSystemParameters(0LL);
    v101 = 0;
    v33 = g_TraceRegHandle;
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_UpdatePerUserSystemParameters_Stop) )
    {
      *(_QWORD *)&v123 = &v101;
      *((_QWORD *)&v123 + 1) = 4LL;
      EtwEventWrite(g_TraceRegHandle, &WLEvt_UpdatePerUserSystemParameters_Stop, 1u, (PEVENT_DATA_DESCRIPTOR)&v123);
    }
  }
  g_WinlogonStage = 14;
  if ( *((_DWORD *)qword_1400E34D0 + 43) )
  {
    v36 = WinLogonBootShell(0);
    PrimaryTerminal = v36;
    if ( v36 )
    {
      v81[0] = 0;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids, v36);
      }
      LOBYTE(v32) = 1;
      MyRtlAdjustPrivilege(19LL, v32, 0LL, v81);
      v37 = NtShutdownSystem((SHUTDOWN_ACTION)((PrimaryTerminal == 641) + 1));
      if ( v37 < 0
        && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          22LL,
          &WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids,
          (unsigned int)v37);
      }
      MyRtlAdjustPrivilege(19LL, v81[0], 0LL, v81);
      v82 = 1;
      v11 = PrimaryTerminal;
      goto LABEL_312;
    }
    if ( *((_DWORD *)qword_1400E34D0 + 43) )
    {
      if ( v7 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, &WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids);
        }
        WLEventWrite(&WLEvt_WaitForLSM_Start);
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonTSActivityId>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_WinlogonTSActivityId>::GetImpl'::`2'::impl) )
        {
          if ( (unsigned __int8)Is_WinStationWaitForConnectExPresent() )
          {
            v117 = pguid;
            if ( !(unsigned __int8)_WinStationWaitForConnectEx(&v117) )
            {
              v11 = GetLastError();
              PrimaryTerminal = v11;
              v12 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
                || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
              {
                goto LABEL_313;
              }
              v13 = 24LL;
              goto LABEL_20;
            }
          }
        }
        else if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v39, v38)
               && !(unsigned __int8)_WinStationWaitForConnect() )
        {
          v11 = GetLastError();
          PrimaryTerminal = v11;
          v12 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_313;
          }
          v13 = 25LL;
LABEL_20:
          WPP_SF_l(*((_QWORD *)v12 + 2), v13, &WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids, v11);
          v11 = PrimaryTerminal;
LABEL_312:
          v12 = WPP_GLOBAL_Control;
          goto LABEL_313;
        }
        WLEventWrite(&WLEvt_WaitForLSM_Stop);
      }
      g_WinlogonStage = 15;
    }
  }
  if ( (unsigned __int8)IsThemesOnLogoffPresent(v33, v32, v34, v35) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, &WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids);
    }
    WLEventWrite(&WLEvt_ThemesOnEarlyCreateSession_Start);
    ThemesOnEarlyCreateSession();
    WLEventWrite(&WLEvt_ThemesOnEarlyCreateSession_Stop);
  }
  if ( (unsigned __int8)IsDwmpStartWinlogonMouseThreadPresent()
    && (unsigned int)CSession::QueryRemoteSessionType(v40) != 8 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids);
    }
    WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Start);
    SessionProcess = DwmpCreateSessionProcess(0LL);
    v102 = SessionProcess;
    if ( SessionProcess < 0
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        28LL,
        &WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids,
        (unsigned int)SessionProcess);
    }
    v83[0] = 0;
    WinlogonProvider::DwmpCreateSessionProcess<bool,long &>(v83, &v102);
    WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Stop);
  }
  if ( g_fRunSetup )
  {
    RecordBlackboxInfo(L"SetupCreateSplashScreen", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
    SetupCreateSplashScreen(*((HDESK *)qword_1400E34D0 + 15));
    RecordBlackboxInfo(L"SetupCreateSplashScreen", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  }
  if ( *((_DWORD *)qword_1400E34D0 + 37) != 1 )
  {
    BaseInitAppcompatCacheSupport();
    g_WinlogonStage = 16;
  }
  v11 = InitializeCustomThreadPool();
  PrimaryTerminal = v11;
  if ( v11 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_313;
    }
    v42 = 29LL;
LABEL_184:
    WPP_SF_l(*((_QWORD *)v12 + 2), v42, &WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids, v11);
    v11 = PrimaryTerminal;
    goto LABEL_312;
  }
  g_WinlogonStage = 17;
  if ( g_fRunSetup )
  {
    EventW = CreateEventW(0LL, 1, 0, L"Global\\UMSServicesStarted");
    v11 = GetLastError();
    PrimaryTerminal = v11;
    if ( !EventW )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
      {
        goto LABEL_192;
      }
      v44 = 30LL;
LABEL_191:
      WPP_SF_D(*((_QWORD *)v12 + 2), v44, &WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids, v11);
      v11 = PrimaryTerminal;
      v12 = WPP_GLOBAL_Control;
LABEL_192:
      v82 = 1;
      goto LABEL_313;
    }
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 31LL, &WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids, v11);
    }
    v11 = WaitForSingleObjectEx(EventW, 0xFFFFFFFF, 1);
    PrimaryTerminal = v11;
    if ( v11 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
      {
        goto LABEL_192;
      }
      v44 = 32LL;
      goto LABEL_191;
    }
    CloseHandle(EventW);
    if ( (unsigned __int8)IsCreateWindowStationWPresent() )
      CSession::SwitchDesktop(qword_1400E34D0, 2LL, 0LL, 0LL, 0);
    v11 = WinLogonSetup((int *)&v82, &v85, &v86);
    PrimaryTerminal = v11;
    if ( v11 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 33LL, &WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids, v11);
        v11 = PrimaryTerminal;
        v12 = WPP_GLOBAL_Control;
      }
      v82 = 1;
      v5 = 0;
      v94 = 0;
      goto LABEL_313;
    }
    v4 = v82;
    v6 = v85;
    if ( !v82 || v85 )
    {
      RecordBlackboxInfo(L"SetupDestroySplashScreen", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
      SetupDestroySplashScreen();
      RecordBlackboxInfo(L"SetupDestroySplashScreen", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
      if ( (unsigned __int8)IsCreateWindowStationWPresent() )
      {
        if ( v6 || !IsOOBETransitionUXVisible() )
          CSession::SwitchDesktop(qword_1400E34D0, 0LL, 0LL, 0LL, 0);
      }
    }
    if ( v4 == 1 )
    {
      if ( !v6 )
      {
        v11 = ShutdownWindowsWorker(v86, 0, &v84);
        PrimaryTerminal = v11;
        goto LABEL_312;
      }
    }
    else
    {
      CMachine::GetName(qword_1400E34C8, 0LL, 0LL);
    }
  }
  if ( *(_DWORD *)(xGlobalContext + 200LL)
    || g_fWinPEMode
    || !*((_DWORD *)qword_1400E34D0 + 43)
    || IsUserOOBELanguageChoicePending()
    || (v45 = RtlpVerifyAndCommitUILanguageSettings(0LL), v103 = v45, v45 >= 0) )
  {
    g_WinlogonStage = 18;
    v46 = RemoveTokenPrivileges();
    v103 = v46;
    if ( v46 >= 0 )
    {
      g_WinlogonStage = 19;
      v47 = RemoveCriticalPrivileges((HANDLE *)(xGlobalContext + 80LL));
      if ( v47 >= 0 )
      {
        v11 = 0;
        v104 = 0;
      }
      else
      {
        v11 = RtlNtStatusToDosError(v47);
        v104 = v11;
      }
      PrimaryTerminal = v11;
      if ( v11 )
      {
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_313;
        }
        v42 = 36LL;
      }
      else
      {
        g_WinlogonStage = 20;
        v48 = WlAccessibilityOnBoot((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
        PrimaryTerminal = v48;
        if ( v48
          && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 37LL, &WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids, v48);
        }
        g_WinlogonStage = 21;
        WLEventWrite(&WLEvt_StartLogonUI_Start);
        PrimaryTerminal = StartLogonUI((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
        WLEventWrite(&WLEvt_StartLogonUI_Stop);
        v11 = PrimaryTerminal;
        if ( PrimaryTerminal )
        {
          v12 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_313;
          }
          v42 = 38LL;
        }
        else
        {
          g_WinlogonStage = 22;
          if ( v4 && v6 )
          {
            v11 = ShutdownWindowsWorker(v86, v6, &v84);
            PrimaryTerminal = v11;
            goto LABEL_312;
          }
          v11 = WlStateMachineInitialize();
          PrimaryTerminal = v11;
          if ( v11 )
          {
            v12 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
              || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
            {
              goto LABEL_313;
            }
            v42 = 39LL;
          }
          else
          {
            g_WinlogonStage = 23;
            v11 = WMsgClntInitialize((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 0);
            PrimaryTerminal = v11;
            if ( v11 )
            {
              v12 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
                || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
              {
                goto LABEL_313;
              }
              v42 = 40LL;
            }
            else
            {
              g_WinlogonStage = 24;
              if ( (unsigned __int8)IsLoadLocalFontsPresent() )
              {
                if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
                {
                  WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 41LL, &WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids);
                }
                started = StartLoadingFonts();
                PrimaryTerminal = started;
                if ( started
                  && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  WPP_SF_l(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    42LL,
                    &WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids,
                    started);
                }
              }
              g_WinlogonStage = 25;
              v11 = ToInitialize();
              PrimaryTerminal = v11;
              if ( v11 )
              {
                v12 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
                  || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                  || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                {
                  goto LABEL_313;
                }
                v42 = 43LL;
              }
              else
              {
                g_WinlogonStage = 26;
                Recipient[0] = PowerSettingLockConsoleOnWakeCallback;
                Recipient[1] = 0LL;
                v11 = PowerSettingRegisterNotification(&GUID_LOCK_CONSOLE_ON_WAKE, 2u, Recipient, &g_hPowerNotification);
                PrimaryTerminal = v11;
                if ( v11 )
                {
                  v12 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
                    || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
                    || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
                  {
                    goto LABEL_313;
                  }
                  v42 = 44LL;
                }
                else
                {
                  g_WinlogonStage = 27;
                  *(_DWORD *)v89 = 0;
                  v95 = 0LL;
                  if ( !RegOpenKeyExW(
                          HKEY_LOCAL_MACHINE,
                          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                          0,
                          0x2001Bu,
                          &v95) )
                  {
                    v105 = 4;
                    RegQueryValueExW(v95, L"AnimationAfterUserOOBE", 0LL, 0LL, v89, &v105);
                    RegDeleteValueW(v95, L"AnimationAfterUserOOBE");
                    RegCloseKey(v95);
                  }
                  if ( *(_DWORD *)v89 == 1 )
                  {
                    v90 = 0;
                    CMachine::RegQueryDWORD(
                      v50,
                      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                      L"SkipNextFirstLogonAnimation",
                      0,
                      &v90);
                    v91 = 0;
                    CMachine::RegQueryDWORD(
                      v51,
                      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                      L"EnableFirstLogonAnimation",
                      0,
                      &v91);
                    v92 = 1;
                    CMachine::RegQueryDWORD(
                      v52,
                      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
                      L"EnableFirstLogonAnimation",
                      1u,
                      &v92);
                    if ( v90 )
                    {
                      v109 = 0LL;
                      if ( !RegOpenKeyExW(
                              HKEY_LOCAL_MACHINE,
                              L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                              0,
                              0x2001Bu,
                              &v109) )
                      {
                        RegDeleteValueW(v109, L"SkipNextFirstLogonAnimation");
                        RegCloseKey(v109);
                      }
                    }
                    else if ( v91 && v92 )
                    {
                      v53 = WluiInformLogonUI(v90 + 5, 0LL, 0LL);
                      PrimaryTerminal = v53;
                      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
                      {
                        lpcbData = v53;
                        phkResult = 0;
                        WPP_SF_lll(
                          *((_QWORD *)WPP_GLOBAL_Control + 2),
                          45LL,
                          &WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids);
                      }
                      g_fLaunchedFirstLogonAnimation = 1;
                    }
                  }
                  WLEventWrite(&WLEvt_RunStateMachine_Start);
                  v54 = v113;
                  if ( !*(_QWORD *)&v113 )
                  {
                    GetSystemTimeAsFileTime(&v113);
                    v54 = v113;
                    if ( !*(_QWORD *)&v113 )
                    {
                      GetSystemTimeAsFileTime(&v114);
                      v54 = v114;
                    }
                  }
                  v55 = (*(_QWORD *)&v54 - *(_QWORD *)&SystemTimeAsFileTime) / 0x2710uLL;
                  v96 = v55;
                  if ( v55 > 0x7FFFFFFF )
                    LODWORD(v55) = 0x7FFFFFFF;
                  WinSqmSetDWORD(0LL, 6405LL, (unsigned int)v55);
                  PrimaryTerminal = StateMachineRun(qword_1400E31B8, &xGlobalContext, &v84);
                  WLEventWrite(&WLEvt_RunStateMachine_Stop);
                  v11 = PrimaryTerminal;
                  if ( !PrimaryTerminal )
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
                  v42 = 46LL;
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
        35LL,
        &WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids,
        (unsigned int)v46);
      v12 = WPP_GLOBAL_Control;
    }
    v11 = 1025;
    PrimaryTerminal = 1025;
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
        34LL,
        &WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids,
        (unsigned int)v45);
      v12 = WPP_GLOBAL_Control;
    }
    v11 = 1036;
    PrimaryTerminal = 1036;
    v86 = ShutdownPowerOff;
    v87 = 0;
    v82 = 1;
  }
LABEL_313:
  if ( v11 )
  {
    if ( xGlobalContext )
    {
      CGlobalStore::ReportApplicationEvent(xGlobalContext, 1u, v8, 4u, &PrimaryTerminal, 0);
      v11 = PrimaryTerminal;
      v12 = WPP_GLOBAL_Control;
    }
    if ( v11 && g_WinlogonStage >= 0xE )
    {
      v56 = qword_1400E34D0;
      if ( RtlGetActiveConsoleId() == *((_DWORD *)v56 + 22) && v5 )
      {
        if ( g_WinlogonStage < 0x16 )
        {
          String = (const WCHAR *)AllocAndLoadString(0x7E3u, 0LL);
          v110 = String;
          v58 = (const WCHAR *)AllocAndLoadString(0x7E2u, 0LL);
          v60 = v58;
          v96 = (unsigned __int64)v58;
          if ( v58 )
            MessageBoxW(0LL, v58, String, 0x10u);
          if ( String )
            UHHeapFree(&v110, v59);
          if ( v60 )
          {
            UHHeapFree(&v96, v59);
            v12 = WPP_GLOBAL_Control;
            goto LABEL_329;
          }
        }
        else
        {
          WlDisplayMessageByResourceId(0x7E3u, 0x7E2u, 0x10u, &v106, 0LL);
        }
      }
      v12 = WPP_GLOBAL_Control;
    }
  }
LABEL_329:
  if ( v12 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v12 + 28) & 1) != 0 && *((_BYTE *)v12 + 25) >= 5u )
    WPP_SF_(*((_QWORD *)v12 + 2), 47LL, &WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids);
  RecordLastLogoffEndTime();
  if ( v84 - 2 <= 2 && RtlGetActiveConsoleId() == NtCurrentPeb()->SessionId && qword_1400E34D0 )
  {
    UnlockWindowStation(*((_QWORD *)qword_1400E34D0 + 12));
    LockWindowStation(*((_QWORD *)qword_1400E34D0 + 12));
  }
  v62 = g_hPowerNotification;
  if ( g_hPowerNotification )
    PowerSettingUnregisterNotification(g_hPowerNotification);
  v63 = g_WinlogonStage;
  if ( g_WinlogonStage >= 0xC )
  {
    WMsgClntTerminate();
    v63 = g_WinlogonStage;
  }
  if ( v63 >= 0xB )
  {
    AsyncLogoffSupportUninit();
    v63 = g_WinlogonStage;
  }
  if ( v63 >= 0x11 )
    CleanupCustomThreadPool();
  EasEngineUninitialize(v62, v61);
  if ( g_WinlogonStage >= 0x15 )
  {
    v64 = WlAccessibilityOnShutdown((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
    PrimaryTerminal = v64;
    if ( v64 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 48LL, &WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids, v64);
      }
    }
  }
  if ( g_WinlogonStage >= 0x17 && qword_1400E31B8 )
    StateMachineDestroy(&qword_1400E31B8);
  v65 = (void *)_InterlockedExchange64((volatile __int64 *)&g_hTSJobCallbackWaitHandle, -1LL);
  if ( v65 )
    UnregisterWaitEx(v65, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
  if ( g_pTSJobCallbackLock )
    RtlDeleteCriticalSection(g_pTSJobCallbackLock);
  if ( g_WinlogonStage >= 8 )
    CleanupData((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  if ( g_WinlogonStage >= 0x1A )
    ToUninitialize();
  if ( v82 == 1 )
  {
    v82 = 0;
    ShutdownActionToFlags((unsigned int)v86, 0LL, &v82, 0LL, phkResult, lpcbData);
    PrimaryTerminal = InternalInitiateShutdown(0, v82, v87 | 0x80020000, v66, 1);
  }
  if ( g_WinlogonStage >= 6 )
    JobManagerUninitialize();
  if ( g_WinlogonStage >= 4 )
    WlNotificationClientDestroy();
  if ( v84 - 2 <= 2 && RtlGetActiveConsoleId() == NtCurrentPeb()->SessionId )
  {
    if ( g_WinlogonStage >= 2 )
    {
      WppCleanupUm();
      v67 = RegHandle;
      dword_1400DD788 = 0;
      RegHandle = 0LL;
      EtwEventUnregister(v67);
      v68 = qword_1400DD718;
      dword_1400DD6F8 = 0;
      qword_1400DD718 = 0LL;
      EtwEventUnregister(v68);
    }
    Sleep(0x1388u);
    if ( !(unsigned int)CallCheckForHiberbootRpc(0, v69) )
      Sleep(0xFFFFFFFF);
  }
  if ( g_WinlogonStage >= 0x16 )
    WluiShutdown();
  RecordBlackboxInfo(L"SetupDestroySplashScreen", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  SetupDestroySplashScreen();
  RecordBlackboxInfo(L"SetupDestroySplashScreen", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  if ( (unsigned __int8)IsDwmpStartWinlogonMouseThreadPresent() )
  {
    WLEventWrite(&WLEvt_DwmpTerminateSessionProcess_Start);
    v74 = DwmpTerminateSessionProcess(0LL);
    v85 = v74;
    if ( v74 < 0
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        49LL,
        &WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids,
        (unsigned int)v74);
    }
    WinlogonProvider::DwmpTerminateSessionProcess<long &>(&v85);
    WLEventWrite(&WLEvt_DwmpTerminateSessionProcess_Stop);
  }
  if ( (unsigned __int8)IsThemesOnLogoffPresent(v71, v70, v72, v73) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 50LL, &WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids);
    }
    WLEventWrite(&WLEvt_ThemesOnTerminateSession_Start);
    ThemesOnTerminateSession();
    WLEventWrite(&WLEvt_ThemesOnTerminateSession_Stop);
  }
  if ( OneTimeInitialize() )
  {
    v123 = 0LL;
    LODWORD(v123) = 1;
    DWORD2(v123) = 0;
    ExecuteNamedEscape((struct tagUMFD_WINLOGON_ESCAPE_ARGUMENT *)&v123);
    DeleteCriticalSection(&g_csNamedEscape);
  }
  DeleteCriticalSection(&stru_1400E3078);
  if ( g_TraceRegHandle )
  {
    EtwEventUnregister(g_TraceRegHandle);
    g_TraceRegHandle = 0LL;
  }
  McGenEventUnregister_EtwEventUnregister();
  if ( g_WinlogonStage >= 2 )
  {
    WppCleanupUm();
    v75 = RegHandle;
    dword_1400DD788 = 0;
    RegHandle = 0LL;
    EtwEventUnregister(v75);
    v76 = qword_1400DD718;
    dword_1400DD6F8 = 0;
    qword_1400DD718 = 0LL;
    EtwEventUnregister(v76);
  }
  return PrimaryTerminal;
}

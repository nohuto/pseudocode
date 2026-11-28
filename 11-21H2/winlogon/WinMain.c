/*
 * XREFs of WinMain @ 0x140025F70
 * Callers:
 *     __mainCRTStartup @ 0x14003BEA8 (__mainCRTStartup.c)
 * Callees:
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140007D80 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WppStart@@YAKEK@Z @ 0x140008060 (-WppStart@@YAKEK@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140008F50 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?ElapsedULONG@Timer@@QEAAKXZ @ 0x14000A3FC (-ElapsedULONG@Timer@@QEAAKXZ.c)
 *     ?Stop@Timer@@QEAA_KXZ @ 0x14000AAB0 (-Stop@Timer@@QEAA_KXZ.c)
 *     WPP_SF_d @ 0x14000AB30 (WPP_SF_d.c)
 *     UHHeapFree @ 0x14000ABEC (UHHeapFree.c)
 *     ?SetupBasicEnvironment@@YAKPEAPEAX@Z @ 0x14000CA70 (-SetupBasicEnvironment@@YAKPEAPEAX@Z.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x140012180 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     WluiInformLogonUI @ 0x1400134C0 (WluiInformLogonUI.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x1400144F0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140018C80 (-InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140019CA8 (-CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WMsgClntTerminate@@YAKXZ @ 0x14001B61C (-WMsgClntTerminate@@YAKXZ.c)
 *     ?WlAccessibilityOnBoot@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002010C (-WlAccessibilityOnBoot@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x1400220C0 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z @ 0x140022CA0 (-RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z.c)
 *     ?AsyncLogoffSupportUninit@@YAXXZ @ 0x14002385C (-AsyncLogoffSupportUninit@@YAXXZ.c)
 *     ?IsDwmRequiredInSession@CSession@@QEAAHXZ @ 0x140023BE4 (-IsDwmRequiredInSession@CSession@@QEAAHXZ.c)
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x140025BFC (-InternalInitiateShutdown@@YAKEKKPEAGH@Z.c)
 *     MyRtlAdjustPrivilege @ 0x140025DA8 (MyRtlAdjustPrivilege.c)
 *     ?WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140025EBC (-WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140027C7C (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?AsyncLogoffSupportInit@@YAKXZ @ 0x14002EC34 (-AsyncLogoffSupportInit@@YAKXZ.c)
 *     StateMachineRun @ 0x14002EE40 (StateMachineRun.c)
 *     ?StartLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140032C2C (-StartLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WluiShutdown @ 0x140032D24 (WluiShutdown.c)
 *     StateMachineDestroy @ 0x140032FE0 (StateMachineDestroy.c)
 *     ?WlStateMachineInitialize@@YAKXZ @ 0x1400331A8 (-WlStateMachineInitialize@@YAKXZ.c)
 *     ?ExecuteNamedEscape@@YAXPEAUtagUMFD_WINLOGON_ESCAPE_ARGUMENT@@@Z @ 0x140033C34 (-ExecuteNamedEscape@@YAXPEAUtagUMFD_WINLOGON_ESCAPE_ARGUMENT@@@Z.c)
 *     ?WinLogonBootShell@@YAKH@Z @ 0x1400343BC (-WinLogonBootShell@@YAKH@Z.c)
 *     ?CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z @ 0x140034568 (-CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z.c)
 *     ?OneTimeInitialize@@YA_NXZ @ 0x140034E18 (-OneTimeInitialize@@YA_NXZ.c)
 *     TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation @ 0x140035B0C (TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation.c)
 *     UmsHlprInit @ 0x140035BBC (UmsHlprInit.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WinLogonHandleTracing@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x140036430 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WinLogonHandleTracing@@@details@wil@@QEAA.c)
 *     ??$DwmpCreateSessionProcess@_NAEAJ@WinlogonProvider@@SAX$$QEA_NAEAJ@Z @ 0x140037878 (--$DwmpCreateSessionProcess@_NAEAJ@WinlogonProvider@@SAX$$QEA_NAEAJ@Z.c)
 *     RemoveCriticalPrivileges @ 0x140037BF4 (RemoveCriticalPrivileges.c)
 *     ?RecordLastLogoffEndTime@@YAXXZ @ 0x140037DF8 (-RecordLastLogoffEndTime@@YAXXZ.c)
 *     ?WlAccessibilityOnShutdown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140038264 (-WlAccessibilityOnShutdown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ??$DwmpTerminateSessionProcess@AEAJ@WinlogonProvider@@SAXAEAJ@Z @ 0x140038590 (--$DwmpTerminateSessionProcess@AEAJ@WinlogonProvider@@SAXAEAJ@Z.c)
 *     ?JobManagerUninitialize@@YAXXZ @ 0x140038924 (-JobManagerUninitialize@@YAXXZ.c)
 *     ?JobManagerInitialize@@YAKXZ @ 0x140038A14 (-JobManagerInitialize@@YAKXZ.c)
 *     InitDebugHelpers @ 0x140038C88 (InitDebugHelpers.c)
 *     ?RemoveTokenPrivileges@@YAJXZ @ 0x140039608 (-RemoveTokenPrivileges@@YAJXZ.c)
 *     SetProfilesLocation @ 0x140039B20 (SetProfilesLocation.c)
 *     ?FetchMachineName@CMachine@@AEAAKXZ @ 0x140039C1C (-FetchMachineName@CMachine@@AEAAKXZ.c)
 *     ?ToUninitialize@@YAKXZ @ 0x14003A288 (-ToUninitialize@@YAKXZ.c)
 *     EasEngineUninitialize @ 0x14003A69C (EasEngineUninitialize.c)
 *     ?ToInitialize@@YAKXZ @ 0x14003A790 (-ToInitialize@@YAKXZ.c)
 *     ?InitializeCustomThreadPool@@YAKXZ @ 0x14003A9BC (-InitializeCustomThreadPool@@YAKXZ.c)
 *     WppInitUm @ 0x14003AAA0 (WppInitUm.c)
 *     WppCleanupUm @ 0x14003B188 (WppCleanupUm.c)
 *     ?SetProcessPriority@@YAHXZ @ 0x14003B3AC (-SetProcessPriority@@YAHXZ.c)
 *     ?FixAdvapiHKEYCache@@YAXXZ @ 0x14003B414 (-FixAdvapiHKEYCache@@YAXXZ.c)
 *     StartLoadingFonts @ 0x14003B6B8 (StartLoadingFonts.c)
 *     ?CleanupCustomThreadPool@@YAXXZ @ 0x14003B6FC (-CleanupCustomThreadPool@@YAXXZ.c)
 *     WlNotificationClientInit @ 0x14003B778 (WlNotificationClientInit.c)
 *     WlNotificationClientDestroy @ 0x14003B7B8 (WlNotificationClientDestroy.c)
 *     McGenEventUnregister_EtwEventUnregister @ 0x14003B8B0 (McGenEventUnregister_EtwEventUnregister.c)
 *     McGenEventRegister_EtwEventRegister @ 0x14003B930 (McGenEventRegister_EtwEventRegister.c)
 *     ?SetupDestroySplashScreen@@YAXXZ @ 0x14003B970 (-SetupDestroySplashScreen@@YAXXZ.c)
 *     IsThemesOnLogoffPresent @ 0x14003C9A8 (IsThemesOnLogoffPresent.c)
 *     IsLoadLocalFontsPresent @ 0x14003DE0C (IsLoadLocalFontsPresent.c)
 *     IsCreateWindowStationWPresent @ 0x14003E210 (IsCreateWindowStationWPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x14003E5AC (IsWinStationConnectAndLockDesktopPresent.c)
 *     IsDwmpStartWinlogonMouseThreadPresent @ 0x14003ED5C (IsDwmpStartWinlogonMouseThreadPresent.c)
 *     memset_0 @ 0x140040656 (memset_0.c)
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x140062198 (-WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x140067260 (-ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ.c)
 *     WPP_SF_lll @ 0x1400706B4 (WPP_SF_lll.c)
 *     ?GetName@CMachine@@QEAAKPEAGPEAK@Z @ 0x140079614 (-GetName@CMachine@@QEAAKPEAGPEAK@Z.c)
 *     ?IsMiniNTMode@@YAHXZ @ 0x140080E88 (-IsMiniNTMode@@YAHXZ.c)
 *     ?IsOOBETransitionUXVisible@@YA_NXZ @ 0x140087704 (-IsOOBETransitionUXVisible@@YA_NXZ.c)
 *     ?IsUserOOBELanguageChoicePending@@YA_NXZ @ 0x14008776C (-IsUserOOBELanguageChoicePending@@YA_NXZ.c)
 *     ShutdownActionToFlags @ 0x140087824 (ShutdownActionToFlags.c)
 *     ?ShutdownWindowsWorker@@YAKW4_SHUTDOWN_ACTION@@HPEAK@Z @ 0x14008787C (-ShutdownWindowsWorker@@YAKW4_SHUTDOWN_ACTION@@HPEAK@Z.c)
 *     ?WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z @ 0x14008794C (-WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z.c)
 *     WPP_SF_sss @ 0x140087CA4 (WPP_SF_sss_ea_140087CA4.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x1400883BC (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z @ 0x14008CC9C (-WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z.c)
 *     TerminateUmfdHost @ 0x140095020 (TerminateUmfdHost.c)
 *     ?ClaimSetupLaunch@@YAHXZ @ 0x140099850 (-ClaimSetupLaunch@@YAHXZ.c)
 *     CreateSetupLaunchClaimEvent @ 0x140099910 (CreateSetupLaunchClaimEvent.c)
 *     ?IsSetupAvailable@@YAHXZ @ 0x140099C08 (-IsSetupAvailable@@YAHXZ.c)
 *     ?SetupCreateSplashScreen@@YAXPEAUHDESK__@@@Z @ 0x14009A36C (-SetupCreateSplashScreen@@YAXPEAUHDESK__@@@Z.c)
 *     ?ShouldSetupExecute@@YAHXZ @ 0x14009A430 (-ShouldSetupExecute@@YAHXZ.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x14009D1B0 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

int __stdcall WinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance, LPSTR lpCmdLine, int nShowCmd)
{
  unsigned int v4; // r14d
  int v5; // r13d
  int v6; // r15d
  int v7; // edi
  unsigned int v8; // r12d
  unsigned int v9; // edx
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int inited; // eax
  CMachine *v13; // rbx
  void *v14; // r8
  CSession *v15; // rcx
  int v16; // r8d
  CSession *v17; // rcx
  int SessionProcess; // eax
  int v19; // eax
  NTSTATUS v20; // eax
  unsigned int v21; // eax
  unsigned int started; // eax
  CMachine *v23; // rcx
  unsigned int v24; // eax
  CUser *v25; // rcx
  const struct wil::FailureInfo *v26; // rdx
  __int64 v27; // rdx
  DWORD LastError; // eax
  __int64 v29; // rdx
  __int64 v30; // rcx
  int v31; // eax
  int v32; // eax
  const char *v33; // r9
  const char *v34; // rcx
  const char *v35; // rax
  LSTATUS v36; // ebx
  unsigned int v37; // eax
  NTSTATUS v38; // eax
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rdx
  HANDLE EventW; // rbx
  __int64 v43; // rdx
  int v44; // eax
  CMachine *v45; // rcx
  CMachine *v46; // rcx
  unsigned int v47; // eax
  __int64 v48; // rdx
  HPOWERNOTIFY v49; // rcx
  unsigned int v50; // eax
  unsigned int v51; // eax
  void *v52; // rcx
  int v53; // eax
  REGHANDLE v54; // rcx
  REGHANDLE v55; // rcx
  CSession *v57; // rbx
  unsigned __int16 *String; // rdi
  const WCHAR *v59; // rax
  const WCHAR *v60; // rbx
  WCHAR *v61; // r9
  REGHANDLE v62; // rcx
  REGHANDLE v63; // rcx
  int phkResult; // [rsp+30h] [rbp-188h]
  unsigned int lpcbData; // [rsp+38h] [rbp-180h]
  unsigned int PrimaryTerminal; // [rsp+40h] [rbp-178h] BYREF
  bool v67[4]; // [rsp+44h] [rbp-174h] BYREF
  unsigned int v68; // [rsp+48h] [rbp-170h] BYREF
  char v69[4]; // [rsp+4Ch] [rbp-16Ch] BYREF
  unsigned int v70; // [rsp+50h] [rbp-168h] BYREF
  int v71; // [rsp+54h] [rbp-164h] BYREF
  _SHUTDOWN_ACTION v72; // [rsp+58h] [rbp-160h] BYREF
  int v73; // [rsp+5Ch] [rbp-15Ch]
  DWORD v74; // [rsp+60h] [rbp-158h] BYREF
  BYTE Data[4]; // [rsp+64h] [rbp-154h] BYREF
  unsigned int v76; // [rsp+68h] [rbp-150h] BYREF
  unsigned int v77; // [rsp+6Ch] [rbp-14Ch] BYREF
  unsigned int v78; // [rsp+70h] [rbp-148h] BYREF
  int v79; // [rsp+74h] [rbp-144h]
  int v80; // [rsp+78h] [rbp-140h]
  HKEY hKey; // [rsp+80h] [rbp-138h] BYREF
  int SystemInformation; // [rsp+88h] [rbp-130h] BYREF
  DWORD Type; // [rsp+8Ch] [rbp-12Ch] BYREF
  BYTE v84[4]; // [rsp+90h] [rbp-128h] BYREF
  int v85; // [rsp+94h] [rbp-124h]
  int v86; // [rsp+98h] [rbp-120h] BYREF
  int v87; // [rsp+9Ch] [rbp-11Ch]
  unsigned int v88; // [rsp+A0h] [rbp-118h]
  DWORD cbData; // [rsp+A4h] [rbp-114h] BYREF
  unsigned int v90; // [rsp+A8h] [rbp-110h] BYREF
  int ProcessInformation; // [rsp+ACh] [rbp-10Ch] BYREF
  HKEY v92; // [rsp+B0h] [rbp-108h] BYREF
  HKEY v93; // [rsp+B8h] [rbp-100h] BYREF
  unsigned __int16 *v94; // [rsp+C0h] [rbp-F8h] BYREF
  __int128 v95; // [rsp+C8h] [rbp-F0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+D8h] [rbp-E0h] BYREF
  __int64 v97; // [rsp+E0h] [rbp-D8h]
  _QWORD Recipient[3]; // [rsp+E8h] [rbp-D0h] BYREF
  _BYTE v99[144]; // [rsp+100h] [rbp-B8h] BYREF

  PrimaryTerminal = 0;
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
  memset_0(&xGlobalContext, 0, 0x458uLL);
  SystemTimeAsFileTime = 0LL;
  v97 = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  ProcessInformation = 1;
  NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessHandleCheckingMode, &ProcessInformation, 4u);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinLogonHandleTracing>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_WinLogonHandleTracing>::GetImpl'::`2'::impl,
    0LL);
  InitializeCriticalSection(&stru_1400CBC38);
  HeapSetInformation(0LL, HeapEnableTerminationOnCorruption, 0LL, 0LL);
  SetErrorMode(1u);
  qword_1400CC338 = 0LL;
  WPP_MAIN_CB = 0LL;
  qword_1400CC340 = 1LL;
  WPP_REGISTRATION_GUIDS = (__int64)&WPP_ThisDir_CTLGUID_WinLogon;
  WPP_GLOBAL_Control = (CUser *)&WPP_MAIN_CB;
  WppInitUm();
  g_WinlogonStage = 2;
  TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation(&dword_1400C6190);
  TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation(&dword_1400C6718);
  if ( wil::details::g_pfnTelemetryCallback
    && (void (__fastcall *)(bool, const struct wil::FailureInfo *))wil::details::g_pfnTelemetryCallback != WinlogonProvider::FallbackTelemetryCallback )
  {
    memset_0(v99, 0, 0x98uLL);
    wil::details::WilFailFast((wil::details *)v99, v26);
  }
  wil::details::g_pfnTelemetryCallback = (__int64)WinlogonProvider::FallbackTelemetryCallback;
  if ( NtQuerySystemInformation(SystemFlagsInformation, &SystemInformation, 4u, 0LL) >= 0 )
  {
    if ( (SystemInformation & 0x4000000) != 0 )
      v9 = 4;
    else
      v9 = 0;
    WppStart(1, v9);
  }
  EtwEventRegister(&MS_Winlogon_Provider, 0LL, 0LL, &g_TraceRegHandle);
  McGenEventRegister_EtwEventRegister();
  EtwEventSetInformation(
    g_TraceRegHandle,
    (EVENT_INFO_CLASS)2,
    &`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits,
    (unsigned __int16)`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits);
  v10 = UmsHlprInit();
  PrimaryTerminal = v10;
  if ( v10 )
  {
    v25 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_286;
    }
    v27 = 10LL;
    goto LABEL_79;
  }
  g_WinlogonStage = 3;
  v10 = WlNotificationClientInit();
  PrimaryTerminal = v10;
  if ( v10 )
  {
    v25 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_286;
    }
    v27 = 11LL;
    goto LABEL_79;
  }
  g_WinlogonStage = 4;
  if ( !(unsigned int)SetProcessPriority() )
  {
    v25 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      LastError = GetLastError();
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_8900970356fb3b7b000f4a7b0d00fed3_Traceguids, LastError);
      v25 = WPP_GLOBAL_Control;
    }
    v10 = 1024;
    PrimaryTerminal = 1024;
    goto LABEL_286;
  }
  g_WinlogonStage = 5;
  v11 = JobManagerInitialize();
  PrimaryTerminal = v11;
  if ( v11 )
  {
    v25 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_8900970356fb3b7b000f4a7b0d00fed3_Traceguids, v11);
      v25 = WPP_GLOBAL_Control;
    }
    v10 = 1034;
    PrimaryTerminal = 1034;
    goto LABEL_286;
  }
  g_WinlogonStage = 6;
  FixAdvapiHKEYCache();
  g_WinlogonStage = 7;
  v10 = InitializeData((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  PrimaryTerminal = v10;
  if ( v10 )
  {
    v25 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_286;
    }
    v27 = 14LL;
    goto LABEL_79;
  }
  g_WinlogonStage = 8;
  if ( *((_DWORD *)qword_1400CBEE0 + 43) )
  {
    g_fExecuteSetup = ShouldSetupExecute();
    if ( !(unsigned int)IsSetupAvailable() || (int)CreateSetupLaunchClaimEvent(1LL) >= 0 )
      goto LABEL_108;
    if ( dword_1400CC910 != 1 )
      MicrosoftTelemetryAssertTriggeredNoArgs(v30, v29);
    if ( dword_1400CC900 || dword_1400CC914 )
      v31 = 1;
    else
LABEL_108:
      v31 = 0;
    g_fRunSetup = v31;
    v32 = IsMiniNTMode();
    g_fWinPEMode = v32;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v33 = "TRUE";
      v34 = "TRUE";
      if ( !v32 )
        v34 = "FALSE";
      v35 = "TRUE";
      if ( !g_fRunSetup )
        v35 = "FALSE";
      if ( !g_fExecuteSetup )
        v33 = "FALSE";
      WPP_SF_sss(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        (_DWORD)WPP_GLOBAL_Control,
        (unsigned int)"FALSE",
        (_DWORD)v33,
        (__int64)v35,
        (__int64)v34);
    }
    if ( g_fRunSetup && !(unsigned int)ClaimSetupLaunch() )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_8900970356fb3b7b000f4a7b0d00fed3_Traceguids);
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
        WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_8900970356fb3b7b000f4a7b0d00fed3_Traceguids, inited);
      }
      PrimaryTerminal = 0;
    }
    g_WinlogonStage = 10;
  }
  v13 = qword_1400CBED8;
  v14 = (void *)*((_QWORD *)qword_1400CBED8 + 8);
  if ( v14 )
  {
    HeapFree(*((HANDLE *)qword_1400CBED8 + 1), 0, v14);
    *((_QWORD *)v13 + 8) = 0LL;
  }
  CMachine::FetchMachineName(v13);
  SetProfilesLocation();
  SetupBasicEnvironment(0LL);
  v10 = AsyncLogoffSupportInit();
  PrimaryTerminal = v10;
  if ( v10 )
  {
    v25 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_286;
    }
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_8900970356fb3b7b000f4a7b0d00fed3_Traceguids, v10);
    goto LABEL_81;
  }
  v10 = WMsgClntInitialize((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 1);
  PrimaryTerminal = v10;
  if ( v10 )
  {
    v25 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_286;
    }
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 19LL, &WPP_8900970356fb3b7b000f4a7b0d00fed3_Traceguids, v10);
    goto LABEL_81;
  }
  g_WinlogonStage = 12;
  if ( (unsigned __int8)IsCreateWindowStationWPresent() )
  {
    WLEventWrite(&WLEvt_CreatePrimaryTerminal_Start);
    v15 = qword_1400CBEE0;
    if ( !*((_DWORD *)qword_1400CBEE0 + 43) )
      goto LABEL_21;
    v74 = 4;
    v92 = 0LL;
    RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"System\\CurrentControlSet\\Control\\Session Manager", 0, 0x20019u, &v92);
    if ( v92 )
    {
      v36 = RegQueryValueExW(v92, L"NumberOfInitialSessions", 0LL, &Type, v84, &v74);
      RegCloseKey(v92);
      if ( !v36 && Type == 4 && v74 == 4 )
      {
        if ( *(_DWORD *)v84 == 1 )
          v7 = 0;
        v85 = v7;
      }
    }
    v15 = qword_1400CBEE0;
    if ( !*((_DWORD *)qword_1400CBEE0 + 43) || (v16 = 1, !v7) )
LABEL_21:
      v16 = 0;
    PrimaryTerminal = CSession::CreatePrimaryTerminal(v15, (struct _LUID *)(xGlobalContext + 204LL), v16);
    WLEventWrite(&WLEvt_CreatePrimaryTerminal_Stop);
    v10 = PrimaryTerminal;
    if ( PrimaryTerminal )
    {
      v25 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) )
      {
        WPP_SF_l(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          20LL,
          &WPP_8900970356fb3b7b000f4a7b0d00fed3_Traceguids,
          PrimaryTerminal);
        v10 = PrimaryTerminal;
        v25 = WPP_GLOBAL_Control;
      }
      if ( v10 == 2250 )
      {
        v8 = -2147479640;
        v79 = -2147479640;
      }
      goto LABEL_286;
    }
  }
  g_WinlogonStage = 13;
  if ( (unsigned __int8)IsLoadLocalFontsPresent() )
  {
    WLEventWrite(&WLEvt_UpdatePerUserSystemParameters_Start, 0);
    UpdatePerUserSystemParameters(0LL);
    WLEventWrite(&WLEvt_UpdatePerUserSystemParameters_Stop, 0);
  }
  g_WinlogonStage = 14;
  if ( *((_DWORD *)qword_1400CBEE0 + 43) )
  {
    v37 = WinLogonBootShell(0);
    PrimaryTerminal = v37;
    if ( v37 )
    {
      v67[0] = 0;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_8900970356fb3b7b000f4a7b0d00fed3_Traceguids, v37);
      }
      MyRtlAdjustPrivilege(0x13u, 1, 0, v67);
      v38 = NtShutdownSystem((SHUTDOWN_ACTION)((PrimaryTerminal == 641) + 1));
      if ( v38 < 0
        && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          22LL,
          &WPP_8900970356fb3b7b000f4a7b0d00fed3_Traceguids,
          (unsigned int)v38);
      }
      MyRtlAdjustPrivilege(0x13u, v67[0], 0, v67);
      v68 = 1;
      v10 = PrimaryTerminal;
      goto LABEL_71;
    }
    if ( *((_DWORD *)qword_1400CBEE0 + 43) )
    {
      if ( v7 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, &WPP_8900970356fb3b7b000f4a7b0d00fed3_Traceguids);
        }
        WLEventWrite(&WLEvt_WaitForLSM_Start);
        if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v40, v39)
          && !(unsigned __int8)_WinStationWaitForConnect() )
        {
          v10 = GetLastError();
          PrimaryTerminal = v10;
          v25 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_286;
          }
          v27 = 24LL;
LABEL_79:
          WPP_SF_l(*((_QWORD *)v25 + 2), v27, &WPP_8900970356fb3b7b000f4a7b0d00fed3_Traceguids, v10);
LABEL_81:
          v10 = PrimaryTerminal;
          goto LABEL_71;
        }
        WLEventWrite(&WLEvt_WaitForLSM_Stop);
      }
      g_WinlogonStage = 15;
    }
  }
  if ( (unsigned __int8)IsThemesOnLogoffPresent() )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_8900970356fb3b7b000f4a7b0d00fed3_Traceguids);
    }
    WLEventWrite(&WLEvt_ThemesOnEarlyCreateSession_Start);
    ThemesOnEarlyCreateSession();
    WLEventWrite(&WLEvt_ThemesOnEarlyCreateSession_Stop);
  }
  if ( (unsigned __int8)IsDwmpStartWinlogonMouseThreadPresent() && CSession::IsDwmRequiredInSession(v17) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, &WPP_8900970356fb3b7b000f4a7b0d00fed3_Traceguids);
    }
    WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Start);
    SessionProcess = DwmpCreateSessionProcess(0LL);
    v86 = SessionProcess;
    if ( SessionProcess < 0
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        27LL,
        &WPP_8900970356fb3b7b000f4a7b0d00fed3_Traceguids,
        (unsigned int)SessionProcess);
    }
    v69[0] = 0;
    WinlogonProvider::DwmpCreateSessionProcess<bool,long &>(v69, &v86);
    WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Stop);
  }
  if ( g_fRunSetup )
  {
    RecordBlackboxInfo(L"SetupCreateSplashScreen", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
    SetupCreateSplashScreen(*((HDESK *)qword_1400CBEE0 + 15));
    RecordBlackboxInfo(L"SetupCreateSplashScreen", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  }
  if ( *((_DWORD *)qword_1400CBEE0 + 37) != 1 )
  {
    BaseInitAppcompatCacheSupport();
    g_WinlogonStage = 16;
  }
  v10 = InitializeCustomThreadPool();
  PrimaryTerminal = v10;
  if ( v10 )
  {
    v25 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_286;
    }
    v41 = 28LL;
    goto LABEL_190;
  }
  g_WinlogonStage = 17;
  if ( g_fRunSetup )
  {
    EventW = CreateEventW(0LL, 1, 0, L"Global\\UMSServicesStarted");
    v10 = GetLastError();
    PrimaryTerminal = v10;
    if ( EventW )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_8900970356fb3b7b000f4a7b0d00fed3_Traceguids, v10);
      }
      v10 = WaitForSingleObjectEx(EventW, 0xFFFFFFFF, 1);
      PrimaryTerminal = v10;
      if ( !v10 )
      {
        CloseHandle(EventW);
        if ( (unsigned __int8)IsCreateWindowStationWPresent() )
          CSession::SwitchDesktop((__int64)qword_1400CBEE0, 2u, 0LL, 0, 0);
        v10 = WinLogonSetup((int *)&v68, &v71, &v72);
        PrimaryTerminal = v10;
        if ( v10 )
        {
          v25 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) )
          {
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_8900970356fb3b7b000f4a7b0d00fed3_Traceguids, v10);
            v10 = PrimaryTerminal;
            v25 = WPP_GLOBAL_Control;
          }
          v68 = 1;
          v5 = 0;
          v80 = 0;
          goto LABEL_286;
        }
        v4 = v68;
        v6 = v71;
        if ( !v68 || v71 )
        {
          RecordBlackboxInfo(L"SetupDestroySplashScreen", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
          SetupDestroySplashScreen();
          RecordBlackboxInfo(L"SetupDestroySplashScreen", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
          if ( (unsigned __int8)IsCreateWindowStationWPresent() )
          {
            if ( v6 || !IsOOBETransitionUXVisible() )
              CSession::SwitchDesktop((__int64)qword_1400CBEE0, 0, 0LL, 0, 0);
          }
        }
        if ( v4 == 1 )
        {
          if ( !v6 )
          {
            v10 = ShutdownWindowsWorker(v72, 0, &v70);
            PrimaryTerminal = v10;
            goto LABEL_71;
          }
        }
        else
        {
          CMachine::GetName(qword_1400CBED8, 0LL, 0LL);
        }
        goto LABEL_46;
      }
      v25 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
      {
LABEL_197:
        v68 = 1;
        goto LABEL_286;
      }
      v43 = 31LL;
    }
    else
    {
      v25 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
      {
        goto LABEL_197;
      }
      v43 = 29LL;
    }
    WPP_SF_D(*((_QWORD *)v25 + 2), v43, &WPP_8900970356fb3b7b000f4a7b0d00fed3_Traceguids, v10);
    v10 = PrimaryTerminal;
    v25 = WPP_GLOBAL_Control;
    goto LABEL_197;
  }
LABEL_46:
  if ( !*(_DWORD *)(xGlobalContext + 200LL) && !g_fWinPEMode )
  {
    if ( *((_DWORD *)qword_1400CBEE0 + 43) )
    {
      if ( !IsUserOOBELanguageChoicePending() )
      {
        v44 = RtlpVerifyAndCommitUILanguageSettings(0LL);
        v87 = v44;
        if ( v44 < 0 )
        {
          v25 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              33LL,
              &WPP_8900970356fb3b7b000f4a7b0d00fed3_Traceguids,
              (unsigned int)v44);
            v25 = WPP_GLOBAL_Control;
          }
          v10 = 1036;
          PrimaryTerminal = 1036;
          v72 = ShutdownPowerOff;
          v73 = 0;
          v68 = 1;
          goto LABEL_286;
        }
      }
    }
  }
  g_WinlogonStage = 18;
  v19 = RemoveTokenPrivileges();
  v87 = v19;
  if ( v19 >= 0 )
  {
    g_WinlogonStage = 19;
    v20 = RemoveCriticalPrivileges(xGlobalContext + 80LL);
    if ( v20 < 0 )
    {
      v10 = RtlNtStatusToDosError(v20);
      v88 = v10;
    }
    else
    {
      v10 = 0;
      v88 = 0;
    }
    PrimaryTerminal = v10;
    if ( v10 )
    {
      v25 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_286;
      }
      v41 = 35LL;
    }
    else
    {
      g_WinlogonStage = 20;
      v21 = WlAccessibilityOnBoot((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
      PrimaryTerminal = v21;
      if ( v21
        && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 36LL, &WPP_8900970356fb3b7b000f4a7b0d00fed3_Traceguids, v21);
      }
      g_WinlogonStage = 21;
      WLEventWrite(&WLEvt_StartLogonUI_Start);
      PrimaryTerminal = StartLogonUI((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
      WLEventWrite(&WLEvt_StartLogonUI_Stop);
      v10 = PrimaryTerminal;
      if ( PrimaryTerminal )
      {
        v25 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_286;
        }
        v41 = 37LL;
      }
      else
      {
        g_WinlogonStage = 22;
        if ( v4 && v6 )
        {
          v10 = ShutdownWindowsWorker(v72, v6, &v70);
          PrimaryTerminal = v10;
          goto LABEL_71;
        }
        v10 = WlStateMachineInitialize();
        PrimaryTerminal = v10;
        if ( v10 )
        {
          v25 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
            || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
          {
            goto LABEL_286;
          }
          v41 = 38LL;
        }
        else
        {
          g_WinlogonStage = 23;
          v10 = WMsgClntInitialize((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 0);
          PrimaryTerminal = v10;
          if ( v10 )
          {
            v25 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_286;
            }
            v41 = 39LL;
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
                WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 40LL, &WPP_8900970356fb3b7b000f4a7b0d00fed3_Traceguids);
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
                  41LL,
                  &WPP_8900970356fb3b7b000f4a7b0d00fed3_Traceguids,
                  started);
              }
            }
            g_WinlogonStage = 25;
            v10 = ToInitialize();
            PrimaryTerminal = v10;
            if ( v10 )
            {
              v25 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
                || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
              {
                goto LABEL_286;
              }
              v41 = 42LL;
            }
            else
            {
              g_WinlogonStage = 26;
              Recipient[0] = PowerSettingLockConsoleOnWakeCallback;
              Recipient[1] = 0LL;
              v10 = PowerSettingRegisterNotification(&GUID_LOCK_CONSOLE_ON_WAKE, 2u, Recipient, &g_hPowerNotification);
              PrimaryTerminal = v10;
              if ( v10 )
              {
                v25 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
                  || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
                  || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
                {
                  goto LABEL_286;
                }
                v41 = 43LL;
              }
              else
              {
                g_WinlogonStage = 27;
                *(_DWORD *)Data = 0;
                hKey = 0LL;
                if ( !RegOpenKeyExW(
                        HKEY_LOCAL_MACHINE,
                        L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                        0,
                        0x2001Bu,
                        &hKey) )
                {
                  cbData = 4;
                  RegQueryValueExW(hKey, L"AnimationAfterUserOOBE", 0LL, 0LL, Data, &cbData);
                  RegDeleteValueW(hKey, L"AnimationAfterUserOOBE");
                  RegCloseKey(hKey);
                }
                if ( *(_DWORD *)Data == 1 )
                {
                  v76 = 0;
                  CMachine::RegQueryDWORD(
                    v23,
                    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                    L"SkipNextFirstLogonAnimation",
                    0,
                    (BYTE *)&v76);
                  v77 = 0;
                  CMachine::RegQueryDWORD(
                    v45,
                    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                    (const WCHAR *)L"EnableFirstLogonAnimation",
                    0,
                    (BYTE *)&v77);
                  v78 = 1;
                  CMachine::RegQueryDWORD(
                    v46,
                    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
                    (const WCHAR *)L"EnableFirstLogonAnimation",
                    1,
                    (BYTE *)&v78);
                  if ( v76 )
                  {
                    v93 = 0LL;
                    if ( !RegOpenKeyExW(
                            HKEY_LOCAL_MACHINE,
                            L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                            0,
                            0x2001Bu,
                            &v93) )
                    {
                      RegDeleteValueW(v93, L"SkipNextFirstLogonAnimation");
                      RegCloseKey(v93);
                    }
                  }
                  else if ( v77 && v78 )
                  {
                    v47 = WluiInformLogonUI(v76 + 5, 0, 0);
                    PrimaryTerminal = v47;
                    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
                    {
                      lpcbData = v47;
                      phkResult = 0;
                      WPP_SF_lll(
                        *((_QWORD *)WPP_GLOBAL_Control + 2),
                        44LL,
                        &WPP_8900970356fb3b7b000f4a7b0d00fed3_Traceguids);
                    }
                    g_fLaunchedFirstLogonAnimation = 1;
                  }
                }
                WLEventWrite(&WLEvt_RunStateMachine_Start);
                Timer::Stop((Timer *)&SystemTimeAsFileTime);
                v24 = Timer::ElapsedULONG((Timer *)&SystemTimeAsFileTime);
                WinSqmSetDWORD(0LL, 6405LL, v24);
                PrimaryTerminal = StateMachineRun(qword_1400CBB18, &xGlobalContext, &v70);
                WLEventWrite(&WLEvt_RunStateMachine_Stop);
                v10 = PrimaryTerminal;
                if ( !PrimaryTerminal )
                {
                  g_WinlogonStage = 28;
LABEL_71:
                  v25 = WPP_GLOBAL_Control;
                  goto LABEL_286;
                }
                v25 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
                  || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
                  || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
                {
                  goto LABEL_286;
                }
                v41 = 45LL;
              }
            }
          }
        }
      }
    }
LABEL_190:
    WPP_SF_l(*((_QWORD *)v25 + 2), v41, &WPP_8900970356fb3b7b000f4a7b0d00fed3_Traceguids, v10);
    v10 = PrimaryTerminal;
    goto LABEL_71;
  }
  v25 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      34LL,
      &WPP_8900970356fb3b7b000f4a7b0d00fed3_Traceguids,
      (unsigned int)v19);
    v25 = WPP_GLOBAL_Control;
  }
  v10 = 1025;
  PrimaryTerminal = 1025;
LABEL_286:
  if ( v10 )
  {
    if ( xGlobalContext )
    {
      CGlobalStore::ReportApplicationEvent(xGlobalContext, 1u, v8, 4u, &PrimaryTerminal, 0);
      v10 = PrimaryTerminal;
      v25 = WPP_GLOBAL_Control;
    }
    if ( v10 && g_WinlogonStage >= 0xE )
    {
      v57 = qword_1400CBEE0;
      if ( RtlGetActiveConsoleId() == *((_DWORD *)v57 + 22) && v5 )
      {
        if ( g_WinlogonStage < 0x16 )
        {
          String = AllocAndLoadString(0x7E3u, 0LL);
          v94 = String;
          v59 = (const WCHAR *)AllocAndLoadString(0x7E2u, 0LL);
          v60 = v59;
          *(_QWORD *)&v95 = v59;
          if ( v59 )
            MessageBoxW(0LL, v59, (LPCWSTR)String, 0x10u);
          if ( String )
            UHHeapFree((void **)&v94);
          if ( v60 )
            UHHeapFree((void **)&v95);
        }
        else
        {
          WlDisplayMessageByResourceId(0x7E3u, 0x7E2u, 0x10u, &v90, 0LL);
        }
      }
      v25 = WPP_GLOBAL_Control;
    }
  }
  if ( v25 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v25 + 28) & 1) != 0 && *((_BYTE *)v25 + 25) >= 5u )
    WPP_SF_(*((_QWORD *)v25 + 2), 46LL, &WPP_8900970356fb3b7b000f4a7b0d00fed3_Traceguids);
  RecordLastLogoffEndTime();
  if ( v70 - 2 <= 2 && RtlGetActiveConsoleId() == NtCurrentPeb()->SessionId && qword_1400CBEE0 )
  {
    UnlockWindowStation(*((_QWORD *)qword_1400CBEE0 + 12));
    LockWindowStation(*((_QWORD *)qword_1400CBEE0 + 12));
  }
  v49 = g_hPowerNotification;
  if ( g_hPowerNotification )
    PowerSettingUnregisterNotification(g_hPowerNotification);
  v50 = g_WinlogonStage;
  if ( g_WinlogonStage >= 0xC )
  {
    WMsgClntTerminate();
    v50 = g_WinlogonStage;
  }
  if ( v50 >= 0xB )
  {
    AsyncLogoffSupportUninit();
    v50 = g_WinlogonStage;
  }
  if ( v50 >= 0x11 )
    CleanupCustomThreadPool();
  EasEngineUninitialize(v49, v48);
  if ( g_WinlogonStage >= 0x15 )
  {
    v51 = WlAccessibilityOnShutdown((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
    PrimaryTerminal = v51;
    if ( v51 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 47LL, &WPP_8900970356fb3b7b000f4a7b0d00fed3_Traceguids, v51);
      }
    }
  }
  if ( g_WinlogonStage >= 0x17 && qword_1400CBB18 )
    StateMachineDestroy(&qword_1400CBB18);
  v52 = (void *)_InterlockedExchange64((volatile __int64 *)&g_hTSJobCallbackWaitHandle, -1LL);
  if ( v52 )
    UnregisterWaitEx(v52, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
  if ( g_pTSJobCallbackLock )
    RtlDeleteCriticalSection(g_pTSJobCallbackLock);
  if ( g_WinlogonStage >= 8 )
    CleanupData((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  if ( g_WinlogonStage >= 0x1A )
    ToUninitialize();
  if ( v68 == 1 )
  {
    v68 = 0;
    ShutdownActionToFlags((unsigned int)v72, 0LL, &v68, 0LL, phkResult, lpcbData);
    PrimaryTerminal = InternalInitiateShutdown(0, v68, v73 | 0x80020000, v61, 1);
  }
  if ( g_WinlogonStage >= 6 )
    JobManagerUninitialize();
  if ( g_WinlogonStage >= 4 )
    WlNotificationClientDestroy();
  if ( v70 - 2 <= 2 && RtlGetActiveConsoleId() == NtCurrentPeb()->SessionId )
  {
    if ( g_WinlogonStage >= 2 )
    {
      WppCleanupUm();
      v62 = RegHandle;
      dword_1400C6190 = 0;
      RegHandle = 0LL;
      EtwEventUnregister(v62);
      v63 = qword_1400C6738;
      dword_1400C6718 = 0;
      qword_1400C6738 = 0LL;
      EtwEventUnregister(v63);
    }
    Sleep(0x1388u);
    if ( !(unsigned int)CallCheckForHiberbootRpc(0) )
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
    v53 = DwmpTerminateSessionProcess(0LL);
    v71 = v53;
    if ( v53 < 0
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        48LL,
        &WPP_8900970356fb3b7b000f4a7b0d00fed3_Traceguids,
        (unsigned int)v53);
    }
    WinlogonProvider::DwmpTerminateSessionProcess<long &>(&v71);
    WLEventWrite(&WLEvt_DwmpTerminateSessionProcess_Stop);
  }
  if ( (unsigned __int8)IsThemesOnLogoffPresent() )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 49LL, &WPP_8900970356fb3b7b000f4a7b0d00fed3_Traceguids);
    }
    WLEventWrite(&WLEvt_ThemesOnTerminateSession_Start);
    ThemesOnTerminateSession();
    WLEventWrite(&WLEvt_ThemesOnTerminateSession_Stop);
  }
  if ( OneTimeInitialize() )
  {
    v95 = 0LL;
    LODWORD(v95) = 1;
    DWORD2(v95) = 0;
    ExecuteNamedEscape((struct tagUMFD_WINLOGON_ESCAPE_ARGUMENT *)&v95);
    DeleteCriticalSection(&g_csNamedEscape);
  }
  DeleteCriticalSection(&stru_1400CBC38);
  if ( g_TraceRegHandle )
  {
    EtwEventUnregister(g_TraceRegHandle);
    g_TraceRegHandle = 0LL;
  }
  McGenEventUnregister_EtwEventUnregister();
  if ( g_WinlogonStage >= 2 )
  {
    WppCleanupUm();
    v54 = RegHandle;
    dword_1400C6190 = 0;
    RegHandle = 0LL;
    EtwEventUnregister(v54);
    v55 = qword_1400C6738;
    dword_1400C6718 = 0;
    qword_1400C6738 = 0LL;
    EtwEventUnregister(v55);
  }
  return PrimaryTerminal;
}

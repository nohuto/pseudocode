/*
 * XREFs of ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140029190
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008C94 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140008F50 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x1400099AC (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x140009AE0 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140009E50 (-ToResetTimeout@@YAKXZ.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x14000A440 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14000AA78 (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x14000ABEC (UHHeapFree.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14000ED00 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x14000FA10 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x140011C20 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     ?IsAuditingLogFull@CMachine@@QEAAHXZ @ 0x140016944 (-IsAuditingLogFull@CMachine@@QEAAHXZ.c)
 *     WlSecureDesktopiStartup @ 0x14001A344 (WlSecureDesktopiStartup.c)
 *     ?AddUserToBNO@CUser@@QEAAKK@Z @ 0x14001DF30 (-AddUserToBNO@CUser@@QEAAKK@Z.c)
 *     ?IsSiHostIntegrationEnabled@CMachine@@QEAAHXZ @ 0x140020FB0 (-IsSiHostIntegrationEnabled@CMachine@@QEAAHXZ.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     ?ShouldReportCachedLogon@CUser@@QEAAHK@Z @ 0x140022DA0 (-ShouldReportCachedLogon@CUser@@QEAAHK@Z.c)
 *     ?CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z @ 0x140022ED0 (-CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z.c)
 *     ?IsDwmRequiredInSession@CSession@@QEAAHXZ @ 0x140023BE4 (-IsDwmRequiredInSession@CSession@@QEAAHXZ.c)
 *     ?WLEventWriteWinSqmUserSessionChange@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAX@Z @ 0x140025B3C (-WLEventWriteWinSqmUserSessionChange@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAX@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140027C7C (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@@Z @ 0x14002AF70 (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV-$TraceLoggingActivity@$1-g_WinlogonPro.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserProfile@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x140036AB8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserProfile@@@details@w.c)
 *     AddUserToWinsta @ 0x1400379D0 (AddUserToWinsta.c)
 *     ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ @ 0x140039D00 (-ApplyLogonHoursRestrictions@CUser@@QEAAKXZ.c)
 *     WluiNotifyUserIsLoggedOn @ 0x14003ABB0 (WluiNotifyUserIsLoggedOn.c)
 *     ?SubscribeForWnfNotifications@CSession@@QEAAKXZ @ 0x14003AC28 (-SubscribeForWnfNotifications@CSession@@QEAAKXZ.c)
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x14003B260 (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     ?ShouldLoadAadCredKeyFromProfile@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14003B324 (-ShouldLoadAadCredKeyFromProfile@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?OpenHKeyCurrentUser@CUser@@QEAAKXZ @ 0x14003B368 (-OpenHKeyCurrentUser@CUser@@QEAAKXZ.c)
 *     ?SetUserDesktopSecurity@CSession@@QEAAKW4_DESKTOPID@@PEAX@Z @ 0x14003B5AC (-SetUserDesktopSecurity@CSession@@QEAAKW4_DESKTOPID@@PEAX@Z.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     IsThemesOnLogoffPresent @ 0x14003C9A8 (IsThemesOnLogoffPresent.c)
 *     IsWinLogonExtPresent @ 0x14003D52C (IsWinLogonExtPresent.c)
 *     IsSetUserObjectSecurityPresent @ 0x14003DC14 (IsSetUserObjectSecurityPresent.c)
 *     IsLoadLocalFontsPresent @ 0x14003DE0C (IsLoadLocalFontsPresent.c)
 *     IsUnlockWindowStationPresent @ 0x14003DE60 (IsUnlockWindowStationPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14003E3D4 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x14003E5AC (IsWinStationConnectAndLockDesktopPresent.c)
 *     IsCrossContainerAuthHelperConfigureGuestMachinePresent @ 0x14003EC7C (IsCrossContainerAuthHelperConfigureGuestMachinePresent.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x14003F238 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x14003F244 (-lock_shared@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SR.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x140067164 (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 *     ??$ForceLogOffAadUserAsDpApiCredKeyDecryptionFailed@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x14007113C (--$ForceLogOffAadUserAsDpApiCredKeyDecryptionFailed@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 *     ?WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@K@Z @ 0x14007661C (-WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@K@Z.c)
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x14007A940 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 *     ?ConfirmCredKeyAvailablePostProfileLoad@CUser@@QEAAJPEAH@Z @ 0x1400833C8 (-ConfirmCredKeyAvailablePostProfileLoad@CUser@@QEAAJPEAH@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x1400883BC (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?MyFormatMessage@@YAPEAGK@Z @ 0x14008B114 (-MyFormatMessage@@YAPEAGK@Z.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x14008CB98 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 *     GetFailedSubscriberName @ 0x1400921D4 (GetFailedSubscriberName.c)
 */

__int64 __fastcall WLGeneric_NotifyLogon_Execute(struct _StateMachineCallContext *a1)
{
  CUser *v2; // rcx
  CGlobalStore **v3; // r14
  unsigned int v4; // r12d
  int v5; // edi
  const WCHAR *v6; // r13
  CGlobalStore *v7; // rax
  __int64 v8; // r9
  void *v9; // rbx
  DWORD v10; // eax
  DWORD v11; // r15d
  CUser *v12; // rcx
  CGlobalStore *v13; // rax
  CUser *v14; // rcx
  unsigned __int16 v15; // cx
  DWORD v16; // eax
  CGlobalStore *v17; // rdi
  __int64 v18; // rcx
  CUser *v19; // rcx
  __int64 v20; // rbx
  int v21; // eax
  __int64 v22; // rdx
  struct _WLSM_GLOBAL_CONTEXT *v23; // rcx
  unsigned __int16 v24; // ax
  DWORD v25; // ebx
  CUser *v26; // rcx
  CGlobalStore *v27; // rbx
  unsigned int v28; // edi
  CGlobalStore *v29; // rbx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rcx
  LANGID ThreadUILanguage; // bx
  CUser *v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rcx
  CMachine *v37; // rcx
  unsigned int v38; // ebx
  unsigned int v39; // ebx
  int v40; // eax
  unsigned int v41; // eax
  CMachine *v42; // rcx
  unsigned __int16 *v43; // r13
  HKEY *v44; // rbx
  unsigned int MachinePolicy; // eax
  void *v46; // rbx
  __int64 v47; // rdx
  __int64 v48; // r9
  DWORD LastError; // eax
  int v50; // eax
  DWORD v51; // eax
  void *v52; // rax
  const unsigned __int16 *v53; // rsi
  __int64 v54; // rax
  __int64 v55; // rcx
  int v56; // eax
  __int64 v57; // rcx
  unsigned __int16 *v58; // rdi
  unsigned __int16 *v59; // rsi
  CGlobalStore *v60; // rdi
  BOOL v61; // edx
  unsigned int v62; // ecx
  const unsigned __int16 *v63; // rcx
  CGlobalStore *v64; // rax
  int v65; // ebx
  struct CUser *v66; // rdx
  void *NotifyConfig; // rax
  __int64 FailedSubscriberName; // rax
  __int64 v69; // rcx
  __int64 v70; // rax
  unsigned __int16 *v71; // rax
  CGlobalStore *v72; // rdi
  BOOL v73; // edx
  unsigned int v74; // ecx
  unsigned __int16 *v75; // rcx
  int v76; // ecx
  unsigned __int16 *v77; // rdi
  CGlobalStore *v78; // rbx
  BOOL v79; // edx
  unsigned int v80; // eax
  const unsigned __int16 *v81; // rax
  DWORD v82; // eax
  __int64 v83; // rdx
  __int64 v84; // r9
  unsigned int v85; // eax
  unsigned int v86; // eax
  unsigned int v87; // eax
  HANDLE ProcessHeap; // rax
  bool v90[4]; // [rsp+30h] [rbp-438h] BYREF
  unsigned int v91; // [rsp+34h] [rbp-434h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-430h]
  unsigned int v93; // [rsp+40h] [rbp-428h]
  LPVOID lpMem; // [rsp+48h] [rbp-420h]
  HLOCAL v95; // [rsp+50h] [rbp-418h] BYREF
  int v96; // [rsp+58h] [rbp-410h]
  int v97; // [rsp+5Ch] [rbp-40Ch]
  int v98; // [rsp+60h] [rbp-408h]
  unsigned int v99; // [rsp+64h] [rbp-404h]
  int v100; // [rsp+68h] [rbp-400h] BYREF
  unsigned int v101; // [rsp+6Ch] [rbp-3FCh] BYREF
  unsigned __int16 *v102; // [rsp+70h] [rbp-3F8h] BYREF
  unsigned __int16 *v103; // [rsp+78h] [rbp-3F0h] BYREF
  __int64 v104; // [rsp+80h] [rbp-3E8h]
  int v105; // [rsp+88h] [rbp-3E0h]
  int v106; // [rsp+8Ch] [rbp-3DCh]
  int v107; // [rsp+90h] [rbp-3D8h]
  int v108; // [rsp+94h] [rbp-3D4h]
  struct _GUID v109; // [rsp+98h] [rbp-3D0h] BYREF
  unsigned __int16 *String; // [rsp+A8h] [rbp-3C0h]
  PSID Sid; // [rsp+B0h] [rbp-3B8h] BYREF
  unsigned __int64 v112; // [rsp+B8h] [rbp-3B0h]
  int v113; // [rsp+C0h] [rbp-3A8h] BYREF
  int v114; // [rsp+C4h] [rbp-3A4h] BYREF
  unsigned int v115; // [rsp+C8h] [rbp-3A0h] BYREF
  DWORD v116; // [rsp+CCh] [rbp-39Ch]
  unsigned int v117; // [rsp+D0h] [rbp-398h] BYREF
  int v118; // [rsp+D4h] [rbp-394h] BYREF
  int v119; // [rsp+D8h] [rbp-390h]
  DWORD v120; // [rsp+DCh] [rbp-38Ch] BYREF
  ULONG v121; // [rsp+E0h] [rbp-388h]
  int v122; // [rsp+E4h] [rbp-384h]
  DWORD v123; // [rsp+E8h] [rbp-380h]
  int v124; // [rsp+F0h] [rbp-378h] BYREF
  DWORD v125; // [rsp+F8h] [rbp-370h]
  int v126; // [rsp+FCh] [rbp-36Ch]
  __int64 v127; // [rsp+100h] [rbp-368h]
  __int64 v128; // [rsp+108h] [rbp-360h] BYREF
  _DWORD v129[2]; // [rsp+110h] [rbp-358h] BYREF
  __int64 v130; // [rsp+118h] [rbp-350h] BYREF
  __int64 v131; // [rsp+120h] [rbp-348h] BYREF
  __int64 v132; // [rsp+128h] [rbp-340h] BYREF
  CGlobalStore *v133; // [rsp+130h] [rbp-338h] BYREF
  __int64 v134; // [rsp+138h] [rbp-330h] BYREF
  EVENT_DESCRIPTOR v135; // [rsp+140h] [rbp-328h] BYREF
  unsigned __int16 *v136; // [rsp+150h] [rbp-318h]
  const WCHAR *v137; // [rsp+158h] [rbp-310h]
  __int64 v138; // [rsp+160h] [rbp-308h] BYREF
  char v139[8]; // [rsp+168h] [rbp-300h] BYREF
  __int64 v140; // [rsp+170h] [rbp-2F8h] BYREF
  char v141[8]; // [rsp+178h] [rbp-2F0h] BYREF
  __int64 v142; // [rsp+180h] [rbp-2E8h] BYREF
  char v143[8]; // [rsp+188h] [rbp-2E0h] BYREF
  EVENT_DESCRIPTOR v144; // [rsp+190h] [rbp-2D8h] BYREF
  char v145[8]; // [rsp+1A0h] [rbp-2C8h] BYREF
  const unsigned __int16 *v146; // [rsp+1A8h] [rbp-2C0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+1B0h] [rbp-2B8h] BYREF
  EVENT_DESCRIPTOR v148; // [rsp+1C0h] [rbp-2A8h] BYREF
  __int64 v149; // [rsp+1D0h] [rbp-298h]
  __int64 v150; // [rsp+1D8h] [rbp-290h]
  CGlobalStore *v151; // [rsp+1E0h] [rbp-288h]
  CGlobalStore *v152; // [rsp+1E8h] [rbp-280h]
  CGlobalStore *v153; // [rsp+1F0h] [rbp-278h]
  __int64 v154; // [rsp+1F8h] [rbp-270h]
  CGlobalStore *v155; // [rsp+200h] [rbp-268h]
  const WCHAR *v156; // [rsp+208h] [rbp-260h]
  CGlobalStore *v157; // [rsp+210h] [rbp-258h]
  __int128 v158; // [rsp+218h] [rbp-250h]
  __int64 v159; // [rsp+228h] [rbp-240h]
  __int128 v160; // [rsp+230h] [rbp-238h] BYREF
  __int64 v161; // [rsp+240h] [rbp-228h]
  __int128 v162; // [rsp+250h] [rbp-218h]
  __int64 v163; // [rsp+260h] [rbp-208h]
  __int128 v164; // [rsp+270h] [rbp-1F8h] BYREF
  __int64 v165; // [rsp+280h] [rbp-1E8h]
  __int128 v166; // [rsp+290h] [rbp-1D8h] BYREF
  __int64 v167; // [rsp+2A0h] [rbp-1C8h]
  GUID ActivityId; // [rsp+2B0h] [rbp-1B8h] BYREF
  _QWORD v169[2]; // [rsp+2C0h] [rbp-1A8h] BYREF
  __int64 v170; // [rsp+2D0h] [rbp-198h]
  void *UserData; // [rsp+2D8h] [rbp-190h] BYREF
  int v172; // [rsp+2E0h] [rbp-188h]
  int v173; // [rsp+2E4h] [rbp-184h]
  void *v174; // [rsp+2E8h] [rbp-180h]
  int v175; // [rsp+2F0h] [rbp-178h]
  int v176; // [rsp+2F4h] [rbp-174h]
  __int64 *v177; // [rsp+2F8h] [rbp-170h]
  __int64 v178; // [rsp+300h] [rbp-168h]
  void *v179; // [rsp+310h] [rbp-158h] BYREF
  int v180; // [rsp+318h] [rbp-150h]
  int v181; // [rsp+31Ch] [rbp-14Ch]
  void *v182; // [rsp+320h] [rbp-148h]
  int v183; // [rsp+328h] [rbp-140h]
  int v184; // [rsp+32Ch] [rbp-13Ch]
  __int64 *v185; // [rsp+330h] [rbp-138h]
  __int64 v186; // [rsp+338h] [rbp-130h]
  int *v187; // [rsp+340h] [rbp-128h]
  __int64 v188; // [rsp+348h] [rbp-120h]
  unsigned int *v189; // [rsp+350h] [rbp-118h]
  __int64 v190; // [rsp+358h] [rbp-110h]
  void *v191; // [rsp+360h] [rbp-108h] BYREF
  int v192; // [rsp+368h] [rbp-100h]
  int v193; // [rsp+36Ch] [rbp-FCh]
  void *v194; // [rsp+370h] [rbp-F8h]
  int v195; // [rsp+378h] [rbp-F0h]
  int v196; // [rsp+37Ch] [rbp-ECh]
  __int64 *v197; // [rsp+380h] [rbp-E8h]
  __int64 v198; // [rsp+388h] [rbp-E0h]
  CGlobalStore **v199; // [rsp+390h] [rbp-D8h]
  __int64 v200; // [rsp+398h] [rbp-D0h]
  __int64 *v201; // [rsp+3A0h] [rbp-C8h]
  __int64 v202; // [rsp+3A8h] [rbp-C0h]
  void *v203; // [rsp+3B0h] [rbp-B8h] BYREF
  int v204; // [rsp+3B8h] [rbp-B0h]
  int v205; // [rsp+3BCh] [rbp-ACh]
  void *v206; // [rsp+3C0h] [rbp-A8h]
  int v207; // [rsp+3C8h] [rbp-A0h]
  int v208; // [rsp+3CCh] [rbp-9Ch]
  __int64 *v209; // [rsp+3D0h] [rbp-98h]
  __int64 v210; // [rsp+3D8h] [rbp-90h]
  unsigned int *v211; // [rsp+3E0h] [rbp-88h]
  __int64 v212; // [rsp+3E8h] [rbp-80h]
  int *v213; // [rsp+3F0h] [rbp-78h]
  __int64 v214; // [rsp+3F8h] [rbp-70h]
  const WCHAR *v215; // [rsp+400h] [rbp-68h]
  int v216; // [rsp+408h] [rbp-60h]
  int v217; // [rsp+40Ch] [rbp-5Ch]
  int *v218; // [rsp+410h] [rbp-58h]
  __int64 v219; // [rsp+418h] [rbp-50h]
  DWORD *v220; // [rsp+420h] [rbp-48h]
  __int64 v221; // [rsp+428h] [rbp-40h]

  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 154LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
    v2 = WPP_GLOBAL_Control;
  }
  v3 = (CGlobalStore **)*((_QWORD *)a1 + 1);
  v4 = 0;
  v102 = 0LL;
  String = 0LL;
  v103 = 0LL;
  hMem = 0LL;
  v95 = 0LL;
  v101 = 0;
  v5 = 0;
  v96 = 0;
  v108 = 0;
  v126 = 0;
  v99 = 0;
  v122 = 0;
  v98 = 0;
  LODWORD(v112) = 0;
  v97 = 0;
  v119 = 0;
  v6 = 0LL;
  v127 = 0LL;
  v90[0] = *((_DWORD *)v3[4] + 130) == 1;
  v7 = v3[2];
  v8 = *((unsigned int *)v7 + 22);
  dword_1400C89C8 = *((_DWORD *)v7 + 22);
  if ( v2 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 1) != 0 && *((_BYTE *)v2 + 25) >= 5u )
    WPP_SF_l(*((_QWORD *)v2 + 2), 90LL, &WPP_b370d718a8b53b6ad532bf13cb3561ee_Traceguids, v8);
  qword_1400CB678 = (__int64)&dword_1400C89C8;
  qword_1400CB670 = WinSqmStartSession(&dword_1400C89C8, 984068LL, 0LL);
  v9 = (void *)*((_QWORD *)v3[4] + 15);
  Sid = v9;
  v132 = (__int64)v9;
  if ( (unsigned __int8)IsLoadLocalFontsPresent() )
  {
    v133 = v3[2];
    v131 = *((_QWORD *)v3[4] + 20);
    v10 = AddUserToWinsta(*((_QWORD *)v133 + 12), *((_QWORD *)v133 + 13), v9);
    v11 = v10;
    v91 = v10;
    if ( v10 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_137;
      }
      v47 = 155LL;
LABEL_135:
      v48 = v10;
      goto LABEL_136;
    }
    WLEventWriteWinSqmUserSessionChange(&WLEvt_WinSqmUserLogin, *((_DWORD *)v3[2] + 22), *((void **)v3[4] + 20));
  }
  if ( (unsigned __int8)IsSetUserObjectSecurityPresent() )
  {
    v10 = CSession::SetUserDesktopSecurity(v3[2], 2LL, v9);
    v11 = v10;
    v91 = v10;
    if ( v10 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_137;
      }
      v47 = 156LL;
      goto LABEL_135;
    }
  }
  v10 = CUser::AddUserToBNO(v3[4], *((_DWORD *)v3[2] + 22));
  v11 = v10;
  v91 = v10;
  if ( v10 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_137;
    }
    v47 = 157LL;
    goto LABEL_135;
  }
  if ( (unsigned __int8)IsUnlockWindowStationPresent() && (unsigned __int8)IsUnlockWindowStationPresent() )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 158LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
    }
    UnlockWindowStation(*((_QWORD *)v3[2] + 12));
    LockWindowStation(*((_QWORD *)v3[2] + 12));
  }
  v153 = v3[4];
  v11 = 0;
  v125 = 0;
  if ( ImpersonateLoggedOnUser(*((HANDLE *)v153 + 17)) )
    goto LABEL_23;
  LastError = GetLastError();
  v11 = LastError;
  v125 = LastError;
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids, LastError);
LABEL_23:
    v12 = WPP_GLOBAL_Control;
  }
  v91 = v11;
  if ( v11 )
  {
    if ( v12 == (CUser *)&WPP_GLOBAL_Control || (*((_DWORD *)v12 + 7) & 0x1000) == 0 || *((_BYTE *)v12 + 25) < 2u )
      goto LABEL_137;
    v47 = 160LL;
    v48 = v11;
LABEL_136:
    WPP_SF_l(*((_QWORD *)v12 + 2), v47, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids, v48);
LABEL_137:
    v46 = 0LL;
    goto LABEL_139;
  }
  if ( g_TraceRegHandle )
  {
    v13 = v3[2];
    if ( !*((_DWORD *)v13 + 43) || (g_Diagnostics_Status & 2) != 0 )
    {
      v104 = 0x42AA04299F41811ALL;
      v105 = -724584575;
      v106 = 524380377;
      v124 = *((_DWORD *)v13 + 22);
      if ( EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_UserBootScenario_Info) )
      {
        v169[0] = &v124;
        v169[1] = 4LL;
        ActivityId.Data1 = -1623097062;
        *(_DWORD *)&ActivityId.Data2 = 1118438441;
        *(_DWORD *)ActivityId.Data4 = -724584575;
        *(_DWORD *)&ActivityId.Data4[4] = 524380377;
        EtwEventActivityIdControl(2u, &ActivityId);
        EtwEventWriteStartScenario(g_TraceRegHandle, &WLDiagEvt_UserBootScenario_Info, 1u, (PEVENT_DATA_DESCRIPTOR)v169);
      }
    }
    else
    {
      v109.Data1 = -2042418677;
      *(_DWORD *)&v109.Data2 = 1306475645;
      *(_DWORD *)v109.Data4 = 790076584;
      *(_DWORD *)&v109.Data4[4] = 1565036714;
      WLEventWriteStartStopScenario(g_TraceRegHandle, &WLDiagEvt_UserBootScenario_Start, &v109, *((_DWORD *)v13 + 22));
      g_Diagnostics_Status |= 2u;
    }
  }
  if ( (unsigned __int8)IsThemesOnLogoffPresent() )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 159LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
    }
    WLEventWrite(&WLEvt_ThemesOnLogonPre_Start);
    ThemesOnLogon(0LL);
    WLEventWrite(&WLEvt_ThemesOnLogonPre_Stop);
  }
  CUser::StopImpersonating(v14);
  if ( v90[0] )
    v15 = 1013;
  else
    v15 = 1009;
  WlDisplayStatusByResourceId(v15, 4u, 0x20u, (__int64)v3[4]);
  if ( (unsigned __int8)IsCrossContainerAuthHelperConfigureGuestMachinePresent() )
  {
    v50 = CrossContainerAuthHelperConfigureGuestMachine();
    if ( v50 < 0 )
      MicrosoftTelemetryAssertTriggeredArgs("CrossContainerAuthHelper.dll", (unsigned int)v50, 0LL);
  }
  *(_QWORD *)&v135.Id = v3[4];
  v11 = 0;
  v123 = 0;
  if ( ImpersonateLoggedOnUser(*(HANDLE *)(*(_QWORD *)&v135.Id + 136LL)) )
    goto LABEL_39;
  v51 = GetLastError();
  v11 = v51;
  v123 = v51;
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids, v51);
LABEL_39:
    v12 = WPP_GLOBAL_Control;
  }
  v91 = v11;
  if ( v11 )
  {
    if ( v12 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v12 + 7) & 0x1000) != 0 && *((_BYTE *)v12 + 25) >= 2u )
      WPP_SF_l(*((_QWORD *)v12 + 2), 163LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids, v11);
    goto LABEL_137;
  }
  v5 = 1;
  v96 = 1;
  v16 = CUser::CreatePreNotifyEnvironment(v3[4], &v102);
  v11 = v16;
  v91 = v16;
  if ( !v16 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 162LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
    }
    wil::srwlock::lock_shared((char *)*v3 + 64, v145);
    v134 = 0LL;
    if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity(*v3, &v134) >= 0
      && v134
      && (unsigned int)dword_1400C6190 > 5
      && (qword_1400C61A0 & 0x400000000000LL) != 0
      && (qword_1400C61A8 & 0x400000000000LL) == qword_1400C61A8 )
    {
      v142 = 0x1000000LL;
      v154 = v134 + 8;
      v177 = &v142;
      v178 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 5;
      EventDescriptor.Keyword = 0x400000000000LL;
      UserData = off_1400C6198;
      v172 = *(unsigned __int16 *)off_1400C6198;
      v173 = 2;
      v174 = &unk_1400AE029;
      v175 = 63;
      v176 = 1;
      v93 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(
        RegHandle,
        &EventDescriptor,
        (LPCGUID)(v134 + 8),
        0LL,
        3u,
        (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(v145);
    v17 = *v3;
    v155 = v17;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)v17 + 16));
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)v17 + 16));
    v18 = *((_QWORD *)v17 + 24);
    if ( !v18 )
    {
      SetLastError(0);
      v18 = *((_QWORD *)v17 + 24);
    }
    lpMem = v102;
    v11 = InternalNotifyExecute(
            v18,
            2u,
            0LL,
            (void (__fastcall *)(_QWORD, unsigned __int16 *))DisplayMessage_Callback,
            0LL,
            (CLIENT_CALL_RETURN)v102);
    v91 = v11;
    if ( !v11 )
    {
      v99 = 1;
      v122 = 1;
      v11 = g_dwCreateSessionRet;
      v91 = g_dwCreateSessionRet;
    }
    CUser::StopImpersonating(v19);
    v5 = 0;
    v93 = 0;
    v96 = 0;
    if ( v11 )
    {
      if ( v11 == 1753 )
      {
        v64 = v3[4];
        v65 = *((_DWORD *)v64 + 38);
        v97 = v65;
        v119 = v65;
        v66 = v64;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 164LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
          v66 = v3[4];
        }
        hMem = AllocAndLoadString((unsigned int)(v65 != 0) + 1900, v66);
        v95 = hMem;
        NotifyConfig = CGlobalStore::GetNotifyConfig(*v3, 0, 0LL);
        FailedSubscriberName = GetFailedSubscriberName(NotifyConfig);
        v6 = (const WCHAR *)FailedSubscriberName;
        v127 = FailedSubscriberName;
        v20 = -1LL;
        if ( hMem )
        {
          if ( FailedSubscriberName )
          {
            v69 = -1LL;
            do
              ++v69;
            while ( *(_WORD *)(FailedSubscriberName + 2 * v69) );
            v70 = -1LL;
            do
              ++v70;
            while ( *((_WORD *)hMem + v70) );
            v112 = (unsigned int)(v69 + 1 + v70);
            v71 = (unsigned __int16 *)WLAlloc(2 * v112);
            v136 = v71;
            if ( v71 )
            {
              StringCchPrintfW(v71, v112, (const unsigned __int16 *)hMem, v6);
              UHHeapFree(&v95);
              hMem = v136;
              v95 = v136;
            }
          }
          if ( v97 )
          {
            v108 = 1;
            v126 = 1;
          }
          else
          {
            String = AllocAndLoadString(0x3E8u, v3[4]);
            v103 = String;
            v162 = 0LL;
            v163 = 0LL;
            v72 = v3[2];
            v73 = RtlGetActiveConsoleId() == *((_DWORD *)v72 + 22);
            v164 = 0LL;
            v165 = v163;
            v74 = 120000;
            if ( !v73 )
              v74 = 30000;
            ToSetTimeout(v74, (__int64)&v164);
            v75 = (unsigned __int16 *)&pPassword;
            if ( String )
              v75 = String;
            WlDisplayMessage(v75, (const unsigned __int16 *)hMem, 0x10u, &v101);
            ToResetTimeout();
            UHHeapFree(&v95);
            hMem = v95;
            v5 = v93;
          }
          if ( String )
            UHHeapFree((void **)&v103);
        }
        v76 = v98;
        if ( !v97 )
          v76 = 1;
        v98 = v76;
        LODWORD(v112) = v76;
      }
      else
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 165LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids, v11);
        }
        hMem = MyFormatMessage(v11);
        v95 = hMem;
        if ( hMem )
        {
          v52 = CGlobalStore::GetNotifyConfig(*v3, 0, 0LL);
          v6 = (const WCHAR *)GetFailedSubscriberName(v52);
          v127 = (__int64)v6;
          if ( v6 && (v53 = AllocAndLoadString(0x76Fu, v3[4]), (v146 = v53) != 0LL) )
          {
            v20 = -1LL;
            v54 = -1LL;
            do
              ++v54;
            while ( v53[v54] );
            v55 = -1LL;
            do
              ++v55;
            while ( v6[v55] );
            v56 = v55 + v54;
            v57 = -1LL;
            do
              ++v57;
            while ( *((_WORD *)hMem + v57) );
            String = (unsigned __int16 *)(unsigned int)(v57 + v56 + 1);
            v58 = (unsigned __int16 *)LocalAlloc(0x40u, 2LL * (_QWORD)String);
            if ( v58 )
            {
              if ( (int)StringCchPrintfW(v58, (__int64)String, v53, v6, hMem) < 0 )
                *v58 = 0;
              LocalFree(hMem);
              hMem = v58;
              v95 = v58;
            }
            UHHeapFree((void **)&v146);
          }
          else
          {
            v20 = -1LL;
          }
          v59 = AllocAndLoadString(0x3E8u, v3[4]);
          v103 = v59;
          v158 = 0LL;
          v159 = 0LL;
          v60 = v3[2];
          v61 = RtlGetActiveConsoleId() == *((_DWORD *)v60 + 22);
          v160 = 0LL;
          v161 = v159;
          v62 = 120000;
          if ( !v61 )
            v62 = 30000;
          ToSetTimeout(v62, (__int64)&v160);
          v63 = (const unsigned __int16 *)&pPassword;
          if ( v59 )
            v63 = v59;
          WlDisplayMessage(v63, (const unsigned __int16 *)hMem, 0, &v101);
          ToResetTimeout();
          if ( v59 )
            UHHeapFree((void **)&v103);
          LocalFree(hMem);
          hMem = 0LL;
          v95 = 0LL;
          v5 = v93;
        }
        else
        {
          v20 = -1LL;
        }
        v98 = 1;
        LODWORD(v112) = 1;
      }
    }
    else
    {
      v20 = -1LL;
    }
    wil::srwlock::lock_shared((char *)*v3 + 64, v139);
    v128 = 0LL;
    if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity(*v3, &v128) >= 0
      && v128
      && (unsigned int)dword_1400C6190 > 5
      && (qword_1400C61A0 & 0x400000000000LL) != 0
      && (qword_1400C61A8 & 0x400000000000LL) == qword_1400C61A8 )
    {
      v120 = v11;
      v113 = *((_DWORD *)v3[2] + 22);
      if ( !v6 )
        v6 = &pPassword;
      v137 = v6;
      v156 = v6;
      v114 = v97;
      v115 = v99;
      v138 = 0x1000000LL;
      v149 = v128 + 8;
      v220 = &v120;
      v221 = 4LL;
      v218 = &v113;
      v219 = 4LL;
      if ( v6 )
      {
        do
          ++v20;
        while ( v6[v20] );
        v150 = v20;
        v21 = 2 * v20 + 2;
      }
      else
      {
        v6 = &pPassword;
        v21 = 2;
      }
      v215 = v6;
      v216 = v21;
      v217 = 0;
      v213 = &v114;
      v214 = 4LL;
      v211 = &v115;
      v212 = 4LL;
      v209 = &v138;
      v210 = 8LL;
      *(_DWORD *)&v148.Id = 184549376;
      *(_DWORD *)&v148.Level = 5;
      v148.Keyword = 0x400000000000LL;
      v203 = off_1400C6198;
      v204 = *(unsigned __int16 *)off_1400C6198;
      v205 = 2;
      v206 = &unk_1400ADF9B;
      v207 = 130;
      v208 = 1;
      v99 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(RegHandle, &v148, (LPCGUID)(v128 + 8), 0LL, 8u, (PEVENT_DATA_DESCRIPTOR)&v203);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(v139);
    if ( v98 )
      goto LABEL_308;
    LOBYTE(v22) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserProfile>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserProfile>::GetImpl'::`2'::impl,
      v22);
    if ( ShouldLoadAadCredKeyFromProfile(v23) )
    {
      v100 = 0;
      v11 = CUser::ConfirmCredKeyAvailablePostProfileLoad(v3[4], &v100);
      if ( (v11 & 0x80000000) != 0 || !v100 )
      {
        if ( (v11 & 0x80000000) == 0 )
        {
          v11 = 0;
          if ( !v100 )
            v11 = 6001;
        }
        else if ( (v11 & 0x1FFF0000) == 0x70000 )
        {
          v11 = (unsigned __int16)v11;
        }
        v91 = v11;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 166LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids, v11);
        }
        WinlogonProvider::ForceLogOffAadUserAsDpApiCredKeyDecryptionFailed<unsigned long &>(&v91);
        v43 = AllocAndLoadString(0x1B58u, v3[4]);
        v95 = v43;
        if ( v43 )
        {
          v77 = AllocAndLoadString(0x3E8u, v3[4]);
          v103 = v77;
          v170 = 0LL;
          v78 = v3[2];
          v79 = RtlGetActiveConsoleId() == *((_DWORD *)v78 + 22);
          v166 = 0LL;
          v167 = v170;
          v80 = 120000;
          if ( !v79 )
            v80 = 30000;
          ToSetTimeout(v80, (__int64)&v166);
          v81 = (const unsigned __int16 *)&pPassword;
          if ( v77 )
            v81 = v77;
          WlDisplayMessage(v81, v43, 0x10u, &v101);
          ToResetTimeout();
          if ( v77 )
            UHHeapFree((void **)&v103);
          UHHeapFree(&v95);
          v43 = (unsigned __int16 *)v95;
          v5 = v93;
        }
        goto LABEL_130;
      }
    }
    if ( v90[0] )
      v24 = 1013;
    else
      v24 = 1009;
    WlDisplayStatusByResourceId(v24, 4u, 0x20u, (__int64)v3[4]);
    v157 = v3[4];
    v25 = 0;
    v116 = 0;
    if ( !ImpersonateLoggedOnUser(*((HANDLE *)v157 + 17)) )
    {
      v82 = GetLastError();
      v25 = v82;
      v116 = v82;
      v26 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_75:
        v91 = v25;
        if ( !v25 )
        {
          v93 = 1;
          v96 = 1;
          if ( v26 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v26 + 7) & 0x1000) != 0 && *((_BYTE *)v26 + 25) >= 5u )
            WPP_SF_(*((_QWORD *)v26 + 2), 167LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
          if ( (unsigned __int8)IsLoadLocalFontsPresent() )
          {
            v151 = v3[4];
            v129[0] = *((_DWORD *)v151 + 32);
            v129[1] = *((_DWORD *)v151 + 33);
            v152 = v3[2];
            v27 = v152;
            v121 = RtlLengthSid(Sid);
            SetWindowStationUser(*((_QWORD *)v27 + 12), v129, Sid, v121);
          }
          v28 = 1;
          v107 = 1;
          v29 = v3[2];
          if ( RtlGetActiveConsoleId() == *((_DWORD *)v29 + 22) )
          {
            v90[0] = 0;
            if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v31, v30)
              && (unsigned __int8)WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, v90) )
            {
              if ( v90[0] )
              {
                v28 = 5;
                v107 = 5;
              }
            }
            else
            {
              v90[0] = 0;
            }
          }
          else
          {
            v28 = 5;
            v107 = 5;
          }
          if ( (unsigned __int8)IsLoadLocalFontsPresent() )
          {
            WLEventWrite(&WLEvt_UpdatePerUserSystemParameters_Start, v28);
            if ( !(unsigned int)UpdatePerUserSystemParameters(v28)
              && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 168LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
            }
            WLEventWrite(&WLEvt_UpdatePerUserSystemParameters_Stop, v28);
          }
          if ( (unsigned __int8)IsThemesOnLogoffPresent() )
          {
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 169LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
            }
            WLEventWrite(&WLEvt_ThemesOnLogonPost_Start);
            ThemesOnLogon(1LL);
            WLEventWrite(&WLEvt_ThemesOnLogonPost_Stop);
          }
          v11 = CUser::OpenHKeyCurrentUser(v3[4]);
          v91 = v11;
          if ( v11 )
          {
            v12 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_l(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                170LL,
                &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids,
                v11);
            }
            v5 = v93;
            goto LABEL_308;
          }
          ThreadUILanguage = 0;
          if ( (unsigned __int8)IsWinLogonExtPresent(v32) )
            ThreadUILanguage = GetThreadUILanguage();
          CUser::StopImpersonating(v34);
          v5 = 0;
          v96 = 0;
          if ( (unsigned __int8)IsWinLogonExtPresent(v35) )
            WluiNotifyUserIsLoggedOn(ThreadUILanguage);
        }
        if ( CSession::IsDwmRequiredInSession(v26) )
        {
          if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent(v36) )
          {
            v38 = UMgrInformUserLogon(*((_QWORD *)v3[4] + 17));
            if ( (v38 & 0x1FFF0000) == 0x70000 )
              v38 = (unsigned __int16)v38;
            v91 = v38;
            wil::srwlock::lock_shared((char *)*v3 + 64, v141);
            v130 = 0LL;
            if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity(*v3, &v130) >= 0
              && v130
              && (unsigned int)dword_1400C6190 > 5 )
            {
              v117 = v38;
              v118 = *((_DWORD *)v3[2] + 22);
              v140 = 0x1000000LL;
              v104 = v130 + 8;
              v189 = &v117;
              v190 = 4LL;
              v187 = &v118;
              v188 = 4LL;
              v185 = &v140;
              v186 = 8LL;
              *(_DWORD *)&v144.Id = 184549376;
              *(_DWORD *)&v144.Level = 5;
              v144.Keyword = 0LL;
              v179 = off_1400C6198;
              v180 = *(unsigned __int16 *)off_1400C6198;
              v181 = 2;
              v182 = &unk_1400ADF45;
              v183 = 74;
              v184 = 1;
              v99 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
              EtwEventWriteTransfer(RegHandle, &v144, (LPCGUID)(v130 + 8), 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&v179);
            }
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(v141);
            if ( v38 )
            {
              v37 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_l(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  171LL,
                  &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids,
                  v38);
              }
              v91 = 0;
            }
          }
          if ( (unsigned int)CMachine::IsSiHostIntegrationEnabled(v37) )
          {
            v11 = CSession::SubscribeForWnfNotifications(v3[2]);
            v91 = v11;
            if ( v11 )
            {
              v12 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
                || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
              {
                goto LABEL_308;
              }
              v83 = 172LL;
              v84 = v11;
LABEL_268:
              WPP_SF_l(*((_QWORD *)v12 + 2), v83, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids, v84);
LABEL_308:
              v43 = (unsigned __int16 *)hMem;
LABEL_130:
              v46 = lpMem;
              goto LABEL_309;
            }
            v39 = UMgrLaunchShellInfrastructureHost(*((_QWORD *)v3[4] + 15));
            if ( (v39 & 0x1FFF0000) == 0x70000 )
              v39 = (unsigned __int16)v39;
            v91 = v39;
            wil::srwlock::lock_shared((char *)*v3 + 64, v143);
            Sid = 0LL;
            if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity(*v3, &Sid) >= 0
              && Sid
              && (unsigned int)dword_1400C6190 > 5 )
            {
              LODWORD(v131) = v39;
              LODWORD(v133) = *((_DWORD *)v3[2] + 22);
              v132 = 0x1000000LL;
              v104 = (__int64)Sid + 8;
              v201 = &v131;
              v202 = 4LL;
              v199 = &v133;
              v200 = 4LL;
              v197 = &v132;
              v198 = 8LL;
              *(_DWORD *)&v135.Id = 184549376;
              *(_DWORD *)&v135.Level = 5;
              v135.Keyword = 0LL;
              v191 = off_1400C6198;
              v192 = *(unsigned __int16 *)off_1400C6198;
              v193 = 2;
              v194 = &unk_1400ADEF1;
              v195 = 72;
              v196 = 1;
              v121 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
              EtwEventWriteTransfer(
                RegHandle,
                &v135,
                (LPCGUID)((char *)Sid + 8),
                0LL,
                5u,
                (PEVENT_DATA_DESCRIPTOR)&v191);
            }
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(v143);
            if ( v39 )
            {
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_l(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  173LL,
                  &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids,
                  v39);
              }
              v91 = 0;
            }
          }
        }
        v40 = WlSecureDesktopiStartup(*((void **)v3[4] + 20));
        if ( v40 < 0 )
        {
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
          {
            WPP_SF_l(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              175LL,
              &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids,
              (unsigned int)v40);
          }
        }
        else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
               && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
               && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 174LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
        }
        v41 = CUser::ApplyLogonHoursRestrictions(v3[4]);
        v11 = v41;
        v91 = v41;
        if ( !v41 )
        {
          if ( v108 )
          {
            v85 = WlRemindersDisplay(7LL, hMem, 0LL, 1LL);
            v91 = v85;
            if ( v85
              && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_l(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                177LL,
                &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids,
                v85);
            }
            UHHeapFree(&v95);
            v11 = 0;
            v91 = 0;
            v43 = (unsigned __int16 *)v95;
          }
          else
          {
            v43 = (unsigned __int16 *)hMem;
          }
          if ( *((_DWORD *)v3[4] + 38) && CMachine::IsAuditingLogFull(v42) )
          {
            v86 = WlRemindersDisplay(2LL, 0LL, 0LL, 1LL);
            v91 = v86;
            if ( v86
              && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_l(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                178LL,
                &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids,
                v86);
            }
            v11 = 0;
            v91 = 0;
          }
          v44 = (HKEY *)v3[4];
          MachinePolicy = CMachine::GetMachinePolicy(v3[1], L"ReportControllerMissing", 0xFFFFFFFF);
          if ( (unsigned int)CUser::ShouldReportCachedLogon(v44, MachinePolicy) )
          {
            v87 = WlRemindersDisplay(6LL, 0LL, 0LL, 1LL);
            v91 = v87;
            if ( v87 )
            {
              v12 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_l(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  179LL,
                  &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids,
                  v87);
              }
            }
            v11 = 0;
            v91 = 0;
          }
          goto LABEL_130;
        }
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_308;
        }
        v83 = 176LL;
        v84 = v41;
        goto LABEL_268;
      }
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids, v82);
    }
    v26 = WPP_GLOBAL_Control;
    goto LABEL_75;
  }
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 161LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids, v16);
  }
  v46 = v102;
LABEL_139:
  v43 = 0LL;
LABEL_309:
  if ( v5 )
    CUser::StopImpersonating(v12);
  if ( v46 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v46);
  }
  if ( v43 )
    UHHeapFree(&v95);
  if ( v11 )
    v4 = 1;
  return WlStateMachineSetSignal(v4, 0LL);
}

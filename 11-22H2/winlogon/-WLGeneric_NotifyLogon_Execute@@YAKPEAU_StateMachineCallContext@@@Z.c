/*
 * XREFs of ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001CF60
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x140001008 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlg.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@5@Z @ 0x14000121C (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U3@@-$_tlg.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U3@U?$_tlgWrapSz@G@@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@5AEBU?$_tlgWrapSz@G@@55@Z @ 0x140001390 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$0_ea_140001390.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14000A064 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14000A8E0 (-ToResetTimeout@@YAKXZ.c)
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x14000AA14 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ @ 0x14000B77C (-QueryRemoteSessionType@CSession@@AEAA-AW4_SESSIONTYPE@@XZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000C470 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14000FC30 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WPP_SF_l @ 0x14001603C (WPP_SF_l.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140016900 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001B6F0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x14001CC08 (-WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@@Z @ 0x14001ECBC (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV-$TraceLoggingActivity@$1-g_WinlogonPro.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x14001FEE8 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x140020030 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14002094C (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x140022984 (UHHeapFree.c)
 *     WluiNotifyUserIsLoggedOn @ 0x140022B24 (WluiNotifyUserIsLoggedOn.c)
 *     ?ShouldReportCachedLogon@CUser@@QEAAHK@Z @ 0x140026490 (-ShouldReportCachedLogon@CUser@@QEAAHK@Z.c)
 *     ?IsSiHostIntegrationEnabled@CMachine@@QEAAHXZ @ 0x1400265C0 (-IsSiHostIntegrationEnabled@CMachine@@QEAAHXZ.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x140027F40 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?IsAuditingLogFull@CMachine@@QEAAHXZ @ 0x140029378 (-IsAuditingLogFull@CMachine@@QEAAHXZ.c)
 *     ?CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z @ 0x14002CAA0 (-CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z.c)
 *     WPP_SF_D @ 0x14002E270 (WPP_SF_D.c)
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z @ 0x14002FF08 (-QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureRep.c)
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z @ 0x14002FFF4 (-EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z.c)
 *     WlSecureDesktopiStartup @ 0x14003400C (WlSecureDesktopiStartup.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserProfile@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x140036058 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserPr.c)
 *     ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ @ 0x140036E38 (-ApplyLogonHoursRestrictions@CUser@@QEAAKXZ.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x140039520 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?SubscribeForWnfNotifications@CSession@@QEAAKXZ @ 0x140039850 (-SubscribeForWnfNotifications@CSession@@QEAAKXZ.c)
 *     ?OpenHKeyCurrentUser@CUser@@QEAAKXZ @ 0x140039D5C (-OpenHKeyCurrentUser@CUser@@QEAAKXZ.c)
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x14003A25C (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?SetUserDesktopSecurity@CSession@@QEAAKW4_DESKTOPID@@PEAX@Z @ 0x14003E11C (-SetUserDesktopSecurity@CSession@@QEAAKW4_DESKTOPID@@PEAX@Z.c)
 *     AddUserToWinsta @ 0x14003EA28 (AddUserToWinsta.c)
 *     ?AddUserToBNO@CUser@@QEAAKK@Z @ 0x14003F510 (-AddUserToBNO@CUser@@QEAAKK@Z.c)
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x140040874 (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     IsThemesOnLogoffPresent @ 0x1400433F8 (IsThemesOnLogoffPresent.c)
 *     IsWinLogonExtPresent @ 0x140043F7C (IsWinLogonExtPresent.c)
 *     IsSetUserObjectSecurityPresent @ 0x1400447D0 (IsSetUserObjectSecurityPresent.c)
 *     IsLoadLocalFontsPresent @ 0x1400449C8 (IsLoadLocalFontsPresent.c)
 *     IsUnlockWindowStationPresent @ 0x140044A1C (IsUnlockWindowStationPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x140044F90 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140045168 (IsWinStationConnectAndLockDesktopPresent.c)
 *     IsCrossContainerAuthHelperConfigureGuestMachinePresent @ 0x140045918 (IsCrossContainerAuthHelperConfigureGuestMachinePresent.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x140045DE8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_140045DE8.c)
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x140045F60 (-lock_shared@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SR.c)
 *     WLGetTSActivityId @ 0x140045F94 (WLGetTSActivityId.c)
 *     wil_details_FeatureReporting_RecordUsageInCache @ 0x14004C35C (wil_details_FeatureReporting_RecordUsageInCache.c)
 *     wil_details_MapReportingKind @ 0x14004C4E4 (wil_details_MapReportingKind.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x14004C59C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?FailPreviousUserLogonUxShownTest@@YAXXZ @ 0x14004EFC0 (-FailPreviousUserLogonUxShownTest@@YAXXZ.c)
 *     ?SetCorrelationIdForUserLogonToUxShownTest@@YAXAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@H@Z @ 0x14004FCB0 (-SetCorrelationIdForUserLogonToUxShownTest@@YAXAEBV-$unique_any_t@V-$unique_storage@U-$resource_.c)
 *     ?StartUserLogonToUxShownTest@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x14004FF58 (-StartUserLogonToUxShownTest@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LogonFrameworkTelemetryImprovements@@@details@wil@@QEAA_NXZ @ 0x140050008 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_LogonFrameworkTeleme_ea_140050008.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x140056510 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x14007E01C (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x140082B74 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$ForceLogOffAadUserAsDpApiCredKeyDecryptionFailed@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x140087EAC (--$ForceLogOffAadUserAsDpApiCredKeyDecryptionFailed@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x1400914F0 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 *     ?ConfirmCredKeyAvailablePostProfileLoad@CUser@@QEAAJPEAH@Z @ 0x140099C68 (-ConfirmCredKeyAvailablePostProfileLoad@CUser@@QEAAJPEAH@Z.c)
 *     ?MyFormatMessage@@YAPEAGK@Z @ 0x1400A18A0 (-MyFormatMessage@@YAPEAGK@Z.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x1400A34BC (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 *     GetFailedSubscriberName @ 0x1400A87B4 (GetFailedSubscriberName.c)
 */

__int64 __fastcall WLGeneric_NotifyLogon_Execute(struct _StateMachineCallContext *a1)
{
  struct CUser **v2; // r14
  __int64 started; // rax
  unsigned int v4; // r15d
  unsigned __int16 *v5; // r12
  void *v6; // rdi
  __int64 v7; // rdx
  signed __int32 PreNotifyEnvironment; // esi
  CUser *v9; // rcx
  __int64 v10; // rdx
  void *v11; // rbx
  DWORD LengthSid; // eax
  struct CUser *v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  DWORD LastError; // eax
  REGHANDLE v17; // rcx
  struct CUser *v18; // rax
  CUser *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  struct CUser *v22; // rbx
  unsigned int v23; // edi
  unsigned __int16 *String; // rax
  unsigned __int16 *v25; // rbx
  HANDLE ProcessHeap; // rax
  int v27; // eax
  struct CUser *v28; // rcx
  DWORD v29; // eax
  int v30; // ebx
  __int64 v31; // rcx
  int v32; // ecx
  struct CUser *v33; // rdi
  unsigned int v34; // ebx
  CUser *v35; // rcx
  void *v36; // rax
  __int64 v37; // rdi
  unsigned __int16 *v38; // rax
  const unsigned __int16 *v39; // rbx
  __int64 v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // rax
  int v43; // edx
  unsigned __int16 *v44; // rax
  __int64 v45; // rdx
  unsigned __int16 *v46; // rdi
  unsigned __int16 *v47; // rdi
  struct CUser *v48; // rbx
  ULONG v49; // eax
  unsigned int v50; // ecx
  const unsigned __int16 *v51; // rcx
  __int64 v52; // rdx
  const BYTE *v53; // rdi
  int v54; // edi
  void *NotifyConfig; // rax
  __int64 FailedSubscriberName; // rax
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // rax
  unsigned __int16 *v60; // rax
  unsigned __int16 *v61; // rbx
  __int64 v62; // rdx
  struct CUser *v63; // rbx
  ULONG ActiveConsoleId; // eax
  unsigned int v65; // ecx
  unsigned __int16 *v66; // rcx
  __int64 v67; // rdx
  unsigned int v68; // eax
  unsigned int v69; // eax
  __int64 v70; // rcx
  const BYTE *v71; // rax
  __int16 v72; // bx
  __int64 v73; // rdi
  __int64 v74; // rax
  CMachine *v75; // rcx
  unsigned int v76; // r9d
  __int64 v77; // r8
  int v78; // esi
  unsigned int v79; // edx
  __int64 v80; // rdx
  __int64 v81; // rcx
  unsigned __int16 *v82; // rdi
  struct CUser *v83; // rbx
  BOOL v84; // edx
  unsigned int v85; // eax
  const unsigned __int16 *v86; // rcx
  __int64 v87; // rdx
  struct CUser *v88; // rbx
  unsigned __int16 *v89; // rax
  unsigned __int16 *v90; // rbx
  HANDLE v91; // rax
  struct CUser *v92; // rcx
  DWORD v93; // ebx
  DWORD v94; // eax
  CUser *v95; // rcx
  struct CUser *v96; // rcx
  struct CUser *v97; // rdi
  ULONG v98; // eax
  unsigned int v99; // edi
  struct CUser *v100; // rbx
  ULONG v101; // eax
  __int64 v102; // rdx
  _BOOL8 v103; // rcx
  int v104; // eax
  __int64 v105; // rdx
  REGHANDLE v106; // rcx
  __int64 v107; // r8
  __int64 v108; // r9
  __int64 v109; // rcx
  __int64 v110; // rdx
  LANGID ThreadUILanguage; // bx
  CUser *v112; // rcx
  __int64 v113; // rdx
  __int64 v114; // rcx
  CMachine *v115; // rcx
  DWORD v116; // ebx
  int v117; // edi
  DWORD v118; // ebx
  int v119; // edi
  CMachine *v120; // rcx
  __int64 v121; // rdx
  CUser *v122; // rbx
  unsigned int MachinePolicy; // eax
  void *v124; // rbx
  HANDLE v125; // rax
  unsigned int v126; // ebx
  char *v128; // [rsp+20h] [rbp-348h]
  int v129; // [rsp+30h] [rbp-338h]
  DWORD v130; // [rsp+60h] [rbp-308h] BYREF
  char v131[4]; // [rsp+64h] [rbp-304h] BYREF
  unsigned __int16 *v132; // [rsp+68h] [rbp-300h] BYREF
  unsigned int v133; // [rsp+70h] [rbp-2F8h] BYREF
  int v134; // [rsp+74h] [rbp-2F4h] BYREF
  int v135; // [rsp+78h] [rbp-2F0h]
  int v136; // [rsp+7Ch] [rbp-2ECh] BYREF
  unsigned __int16 *v137; // [rsp+80h] [rbp-2E8h] BYREF
  int v138; // [rsp+88h] [rbp-2E0h] BYREF
  unsigned int v139; // [rsp+8Ch] [rbp-2DCh] BYREF
  unsigned int v140; // [rsp+90h] [rbp-2D8h] BYREF
  signed __int32 v141; // [rsp+98h] [rbp-2D0h] BYREF
  __int64 v142; // [rsp+A0h] [rbp-2C8h] BYREF
  __int64 v143; // [rsp+A8h] [rbp-2C0h] BYREF
  int v144; // [rsp+B0h] [rbp-2B8h]
  int v145; // [rsp+B4h] [rbp-2B4h]
  LPVOID lpMem; // [rsp+B8h] [rbp-2B0h] BYREF
  unsigned __int64 v147; // [rsp+C0h] [rbp-2A8h] BYREF
  int v148; // [rsp+C8h] [rbp-2A0h]
  int v149; // [rsp+CCh] [rbp-29Ch]
  int v150; // [rsp+D0h] [rbp-298h]
  int v151; // [rsp+D4h] [rbp-294h]
  int v152; // [rsp+D8h] [rbp-290h]
  int v153; // [rsp+DCh] [rbp-28Ch]
  int v154; // [rsp+E0h] [rbp-288h]
  int v155; // [rsp+E4h] [rbp-284h]
  PSID Sid; // [rsp+E8h] [rbp-280h] BYREF
  unsigned int v157; // [rsp+F0h] [rbp-278h] BYREF
  int v158; // [rsp+F8h] [rbp-270h] BYREF
  unsigned int v159; // [rsp+FCh] [rbp-26Ch] BYREF
  DWORD v160; // [rsp+100h] [rbp-268h] BYREF
  unsigned int v161; // [rsp+104h] [rbp-264h] BYREF
  DWORD v162; // [rsp+108h] [rbp-260h] BYREF
  int v163; // [rsp+110h] [rbp-258h] BYREF
  DWORD v164; // [rsp+118h] [rbp-250h]
  int v165; // [rsp+120h] [rbp-248h] BYREF
  __int64 v166; // [rsp+128h] [rbp-240h] BYREF
  char v167[8]; // [rsp+130h] [rbp-238h] BYREF
  DWORD v168; // [rsp+138h] [rbp-230h]
  int v169; // [rsp+13Ch] [rbp-22Ch] BYREF
  int v170; // [rsp+140h] [rbp-228h] BYREF
  unsigned __int64 v171; // [rsp+148h] [rbp-220h] BYREF
  __int64 v172; // [rsp+150h] [rbp-218h] BYREF
  char v173[8]; // [rsp+158h] [rbp-210h] BYREF
  DWORD v174; // [rsp+160h] [rbp-208h]
  unsigned int v175; // [rsp+168h] [rbp-200h] BYREF
  __int64 v176; // [rsp+170h] [rbp-1F8h]
  __int64 v177; // [rsp+178h] [rbp-1F0h] BYREF
  _DWORD v178[4]; // [rsp+180h] [rbp-1E8h] BYREF
  __int128 v179; // [rsp+190h] [rbp-1D8h] BYREF
  __int64 v180; // [rsp+1A0h] [rbp-1C8h]
  __int64 v181; // [rsp+1B0h] [rbp-1B8h] BYREF
  __int64 v182; // [rsp+1B8h] [rbp-1B0h] BYREF
  _BYTE *v183; // [rsp+1C0h] [rbp-1A8h] BYREF
  __int64 v184; // [rsp+1C8h] [rbp-1A0h] BYREF
  _BYTE *v185; // [rsp+1D0h] [rbp-198h] BYREF
  __int64 v186; // [rsp+1D8h] [rbp-190h]
  const BYTE *v187; // [rsp+1E0h] [rbp-188h] BYREF
  unsigned int v188[4]; // [rsp+1E8h] [rbp-180h]
  __int64 v189; // [rsp+1F8h] [rbp-170h]
  int v190; // [rsp+200h] [rbp-168h]
  __int128 v191; // [rsp+210h] [rbp-158h] BYREF
  __int64 v192; // [rsp+220h] [rbp-148h]
  __int128 v193; // [rsp+230h] [rbp-138h] BYREF
  __int64 v194; // [rsp+240h] [rbp-128h]
  char v195[8]; // [rsp+250h] [rbp-118h] BYREF
  char v196[24]; // [rsp+258h] [rbp-110h] BYREF
  GUID ActivityId; // [rsp+270h] [rbp-F8h] BYREF
  GUID v198; // [rsp+280h] [rbp-E8h] BYREF
  _BYTE v199[16]; // [rsp+290h] [rbp-D8h] BYREF
  _BYTE v200[16]; // [rsp+2A0h] [rbp-C8h] BYREF
  _BYTE v201[16]; // [rsp+2B0h] [rbp-B8h] BYREF
  _BYTE v202[16]; // [rsp+2C0h] [rbp-A8h] BYREF
  _QWORD v203[2]; // [rsp+2D0h] [rbp-98h] BYREF
  _QWORD v204[2]; // [rsp+2E0h] [rbp-88h] BYREF
  _QWORD v205[2]; // [rsp+2F0h] [rbp-78h] BYREF
  _QWORD v206[2]; // [rsp+300h] [rbp-68h] BYREF
  _QWORD v207[3]; // [rsp+310h] [rbp-58h] BYREF
  DWORD v208; // [rsp+328h] [rbp-40h]
  int v209; // [rsp+32Ch] [rbp-3Ch]

  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 169LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
  }
  v2 = (struct CUser **)*((_QWORD *)a1 + 1);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v167);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_LogonFrameworkTelemetryImprovements>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_LogonFrameworkTelemetryImprovements>::GetImpl'::`2'::impl) )
  {
    started = StartUserLogonToUxShownTest(&v143);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      v167,
      started);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v143);
  }
  v4 = 0;
  lpMem = 0LL;
  v137 = 0LL;
  v5 = 0LL;
  v132 = 0LL;
  v139 = 0;
  v135 = 0;
  v145 = 0;
  v134 = 0;
  v133 = 0;
  v136 = 0;
  v142 = 0LL;
  v141 = *((_DWORD *)v2[4] + 130);
  v138 = 0;
  dword_1400DF9E0 = *((_DWORD *)v2[2] + 22);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 90LL, (__int64)&WPP_63c1c2e21d2630237ee7190a7a76c431_Traceguids);
  }
  qword_1400E25B8 = (__int64)&dword_1400DF9E0;
  qword_1400E25B0 = WinSqmStartSession(&dword_1400DF9E0, 984068LL, 0LL);
  v6 = (void *)*((_QWORD *)v2[4] + 15);
  Sid = v6;
  if ( (unsigned __int8)IsLoadLocalFontsPresent() )
  {
    PreNotifyEnvironment = AddUserToWinsta(
                             *((_QWORD *)v2[2] + 12),
                             *((_QWORD *)v2[2] + 13),
                             v6,
                             *((_QWORD *)v2[4] + 20));
    v130 = PreNotifyEnvironment;
    if ( PreNotifyEnvironment )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v10 = 170LL;
LABEL_334:
        WPP_SF_l(*((_QWORD *)v9 + 2), v10, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
        goto LABEL_335;
      }
      goto LABEL_335;
    }
    v11 = (void *)*((_QWORD *)v2[4] + 20);
    v163 = *((_DWORD *)v2[2] + 22);
    if ( v11 && g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_WinSqmUserLogin) )
    {
      v207[0] = &v163;
      v207[1] = 4LL;
      LengthSid = GetLengthSid(v11);
      v207[2] = v11;
      v208 = LengthSid;
      v209 = 0;
      EtwEventWrite(g_TraceRegHandle, &WLEvt_WinSqmUserLogin, 2u, (PEVENT_DATA_DESCRIPTOR)v207);
    }
  }
  if ( !(unsigned __int8)IsSetUserObjectSecurityPresent()
    || (PreNotifyEnvironment = CSession::SetUserDesktopSecurity(v2[2], 2LL, v6), (v130 = PreNotifyEnvironment) == 0) )
  {
    PreNotifyEnvironment = CUser::AddUserToBNO(v2[4], *((_DWORD *)v2[2] + 22));
    v130 = PreNotifyEnvironment;
    if ( PreNotifyEnvironment )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v10 = 172LL;
        goto LABEL_334;
      }
      goto LABEL_335;
    }
    if ( (unsigned __int8)IsUnlockWindowStationPresent() && (unsigned __int8)IsUnlockWindowStationPresent() )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 173LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
      }
      UnlockWindowStation(*((_QWORD *)v2[2] + 12));
      LockWindowStation(*((_QWORD *)v2[2] + 12));
    }
    v13 = v2[4];
    PreNotifyEnvironment = 0;
    v164 = 0;
    if ( !ImpersonateLoggedOnUser(*((HANDLE *)v13 + 17)) )
    {
      LastError = GetLastError();
      PreNotifyEnvironment = LastError;
      v164 = LastError;
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_45:
        v130 = PreNotifyEnvironment;
        if ( PreNotifyEnvironment )
        {
          if ( v9 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v9 + 7) & 0x1000) != 0 && *((_BYTE *)v9 + 25) >= 2u )
          {
            v10 = 175LL;
            goto LABEL_334;
          }
          goto LABEL_335;
        }
        v17 = g_TraceRegHandle;
        if ( g_TraceRegHandle )
        {
          v18 = v2[2];
          if ( !*((_DWORD *)v18 + 43) || (g_Diagnostics_Status & 2) != 0 )
          {
            v152 = -1623097062;
            v153 = 1118438441;
            v154 = -724584575;
            v155 = 524380377;
            v140 = *((_DWORD *)v18 + 22);
            if ( EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_UserBootScenario_Info) )
            {
              v204[0] = &v140;
              v204[1] = 4LL;
              v198.Data1 = -1623097062;
              *(_DWORD *)&v198.Data2 = 1118438441;
              *(_DWORD *)v198.Data4 = -724584575;
              *(_DWORD *)&v198.Data4[4] = 524380377;
              EtwEventActivityIdControl(2u, &v198);
              EtwEventWriteStartScenario(
                g_TraceRegHandle,
                &WLDiagEvt_UserBootScenario_Info,
                1u,
                (PEVENT_DATA_DESCRIPTOR)v204);
            }
          }
          else
          {
            v148 = -2042418677;
            v149 = 1306475645;
            v150 = 790076584;
            v151 = 1565036714;
            v165 = *((_DWORD *)v18 + 22);
            if ( EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_UserBootScenario_Start) )
            {
              v203[0] = &v165;
              v203[1] = 4LL;
              ActivityId.Data1 = -2042418677;
              *(_DWORD *)&ActivityId.Data2 = 1306475645;
              *(_DWORD *)ActivityId.Data4 = 790076584;
              *(_DWORD *)&ActivityId.Data4[4] = 1565036714;
              EtwEventActivityIdControl(2u, &ActivityId);
              EtwEventWriteStartScenario(
                g_TraceRegHandle,
                &WLDiagEvt_UserBootScenario_Start,
                1u,
                (PEVENT_DATA_DESCRIPTOR)v203);
            }
            g_Diagnostics_Status |= 2u;
          }
        }
        if ( (unsigned __int8)IsThemesOnLogoffPresent(v17, v7, v14, v15) )
        {
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              174LL,
              (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
          }
          WLEventWrite(&WLEvt_ThemesOnLogonPre_Start);
          ThemesOnLogon(0LL);
          WLEventWrite(&WLEvt_ThemesOnLogonPre_Stop);
        }
        CUser::StopImpersonating(v19);
        v22 = v2[4];
        v23 = 1013;
        if ( v141 != 1 )
          v23 = 1009;
        v140 = v23;
        if ( (unsigned __int8)IsWinLogonExtPresent(v21, v20) )
        {
          String = AllocAndLoadString(v23, v22);
          v25 = String;
          if ( String )
          {
            WlDisplayStatus((__int64)String, 4LL, 0x20u);
            ProcessHeap = GetProcessHeap();
            HeapFree(ProcessHeap, 0, v25);
          }
        }
        if ( (unsigned __int8)IsCrossContainerAuthHelperConfigureGuestMachinePresent() )
        {
          v27 = CrossContainerAuthHelperConfigureGuestMachine();
          if ( v27 < 0 )
            MicrosoftTelemetryAssertTriggeredArgs("CrossContainerAuthHelper.dll", (unsigned int)v27, 0LL);
        }
        v28 = v2[4];
        PreNotifyEnvironment = 0;
        v168 = 0;
        if ( !ImpersonateLoggedOnUser(*((HANDLE *)v28 + 17)) )
        {
          v29 = GetLastError();
          PreNotifyEnvironment = v29;
          v168 = v29;
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
LABEL_75:
            v130 = PreNotifyEnvironment;
            if ( PreNotifyEnvironment )
            {
              if ( v9 != (CUser *)&WPP_GLOBAL_Control
                && (*((_DWORD *)v9 + 7) & 0x1000) != 0
                && *((_BYTE *)v9 + 25) >= 2u )
              {
                v10 = 178LL;
                goto LABEL_334;
              }
              goto LABEL_335;
            }
            v135 = 1;
            PreNotifyEnvironment = CUser::CreatePreNotifyEnvironment(v2[4], (unsigned __int16 **)&lpMem);
            v130 = PreNotifyEnvironment;
            if ( PreNotifyEnvironment )
            {
              v9 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v10 = 176LL;
                goto LABEL_334;
              }
              goto LABEL_335;
            }
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                177LL,
                (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
            }
            wil::srwlock::lock_shared((char *)*v2 + 64, &v143);
            v177 = 0LL;
            if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity(*v2, &v177) >= 0 )
            {
              v30 = v177;
              if ( v177 )
              {
                WLGetTSActivityId(v199);
                if ( (unsigned int)dword_1400DD788 > 5
                  && (qword_1400DD798 & 0x400000000000LL) != 0
                  && (qword_1400DD7A0 & 0x400000000000LL) == qword_1400DD7A0 )
                {
                  v181 = 0x1000000LL;
                  v171 = (unsigned __int64)v199;
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>>(
                    v31,
                    (int)&unk_1400C4D85,
                    v30 + 8,
                    (int)v199,
                    &v171,
                    (__int64)&v181);
                }
              }
            }
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v143);
            v32 = v138;
            if ( *((_DWORD *)v2[2] + 92) )
              v32 = 1;
            v138 = v32;
            v33 = *v2;
            RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)*v2 + 16));
            RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)v33 + 16));
            if ( !*((_QWORD *)v33 + 24) )
              SetLastError(0);
            PreNotifyEnvironment = InternalNotifyExecute(
                                     *((_QWORD *)v33 + 24),
                                     2u,
                                     &v138,
                                     (void (__fastcall *)(_QWORD, unsigned __int16 *))DisplayMessage_Callback,
                                     0LL,
                                     (CLIENT_CALL_RETURN)lpMem);
            v130 = PreNotifyEnvironment;
            if ( PreNotifyEnvironment )
            {
              v34 = v134;
            }
            else
            {
              v34 = 1;
              v134 = 1;
              PreNotifyEnvironment = g_dwCreateSessionRet;
              v130 = g_dwCreateSessionRet;
            }
            if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_LogonFrameworkTelemetryImprovements>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_LogonFrameworkTelemetryImprovements>::GetImpl'::`2'::impl) )
            {
              FailPreviousUserLogonUxShownTest();
              SetCorrelationIdForUserLogonToUxShownTest(v167, v34);
            }
            CUser::StopImpersonating(v35);
            v135 = 0;
            if ( PreNotifyEnvironment )
            {
              if ( PreNotifyEnvironment == 1753 )
              {
                v54 = *((_DWORD *)v2[4] + 38);
                v136 = v54;
                v190 = v54;
                if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
                {
                  WPP_SF_(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    179LL,
                    (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
                }
                v5 = AllocAndLoadString((unsigned int)(v54 != 0) + 1900, v2[4]);
                v132 = v5;
                NotifyConfig = CGlobalStore::GetNotifyConfig(*v2, 0, 0LL);
                FailedSubscriberName = GetFailedSubscriberName(NotifyConfig);
                v53 = (const BYTE *)FailedSubscriberName;
                v186 = FailedSubscriberName;
                if ( !v5 )
                  goto LABEL_150;
                if ( FailedSubscriberName )
                {
                  v58 = -1LL;
                  v59 = -1LL;
                  do
                    ++v59;
                  while ( *(_WORD *)&v53[2 * v59] );
                  do
                    ++v58;
                  while ( v5[v58] );
                  v147 = (unsigned int)(v58 + 1 + v59);
                  v60 = (unsigned __int16 *)WLAlloc(2 * v147);
                  v61 = v60;
                  if ( v60 )
                  {
                    StringCchPrintfW(v60, v147, v5, v53);
                    UHHeapFree(&v132, v62);
                    v5 = v61;
                    v132 = v61;
                  }
                }
                if ( v136 )
                {
                  v145 = 1;
                }
                else
                {
                  v137 = AllocAndLoadString(0x3E8u, v2[4]);
                  v180 = 0LL;
                  v63 = v2[2];
                  ActiveConsoleId = RtlGetActiveConsoleId();
                  v65 = 120000;
                  if ( ActiveConsoleId != *((_DWORD *)v63 + 22) )
                    v65 = 30000;
                  v191 = 0LL;
                  v192 = v180;
                  ToSetTimeout(v65, (__int64)&v191);
                  v66 = (unsigned __int16 *)&pPassword;
                  if ( v137 )
                    v66 = v137;
                  WlDisplayMessage(v66, v5, 0x10u, &v139);
                  ToResetTimeout();
                  UHHeapFree(&v132, v67);
                  v5 = v132;
                }
                if ( v137 )
                {
                  UHHeapFree(&v137, v57);
                  v68 = v133;
                  if ( !v136 )
                    v68 = 1;
                  v133 = v68;
                }
                else
                {
LABEL_150:
                  v69 = v133;
                  if ( !v136 )
                    v69 = 1;
                  v133 = v69;
                }
              }
              else
              {
                if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
                {
                  WPP_SF_D(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    180LL,
                    &WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
                    (unsigned int)PreNotifyEnvironment);
                }
                v5 = MyFormatMessage(PreNotifyEnvironment);
                v132 = v5;
                if ( v5 )
                {
                  v36 = CGlobalStore::GetNotifyConfig(*v2, 0, 0LL);
                  v37 = GetFailedSubscriberName(v36);
                  v142 = v37;
                  v186 = v37;
                  if ( v37 )
                  {
                    v38 = AllocAndLoadString(0x76Fu, v2[4]);
                    v39 = v38;
                    v147 = (unsigned __int64)v38;
                    if ( v38 )
                    {
                      v40 = -1LL;
                      v41 = -1LL;
                      do
                        ++v41;
                      while ( v38[v41] );
                      v42 = -1LL;
                      do
                        ++v42;
                      while ( *(_WORD *)(v37 + 2 * v42) );
                      v43 = v41 + 1;
                      do
                        ++v40;
                      while ( v5[v40] );
                      v171 = (unsigned int)(v40 + v43 + v42);
                      v44 = (unsigned __int16 *)LocalAlloc(0x40u, 2 * v171);
                      v46 = v44;
                      if ( v44 )
                      {
                        v128 = (char *)v5;
                        if ( (int)StringCchPrintfW(v44, v171, v39, v142) < 0 )
                          *v46 = 0;
                        LocalFree(v5);
                        v5 = v46;
                        v132 = v46;
                      }
                      UHHeapFree(&v147, v45);
                    }
                  }
                  v47 = AllocAndLoadString(0x3E8u, v2[4]);
                  v137 = v47;
                  v180 = 0LL;
                  v48 = v2[2];
                  v49 = RtlGetActiveConsoleId();
                  v50 = 120000;
                  if ( v49 != *((_DWORD *)v48 + 22) )
                    v50 = 30000;
                  v193 = 0LL;
                  v194 = v180;
                  ToSetTimeout(v50, (__int64)&v193);
                  v51 = (const unsigned __int16 *)&pPassword;
                  if ( v47 )
                    v51 = v47;
                  WlDisplayMessage(v51, v5, 0, &v139);
                  ToResetTimeout();
                  if ( v47 )
                    UHHeapFree(&v137, v52);
                  LocalFree(v5);
                  v5 = 0LL;
                  v132 = 0LL;
                }
                v133 = 1;
                v53 = (const BYTE *)v142;
              }
            }
            else
            {
              v53 = 0LL;
            }
            wil::srwlock::lock_shared((char *)*v2 + 64, &v147);
            v166 = 0LL;
            if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity(*v2, &v166) >= 0 )
            {
              if ( v166 )
              {
                WLGetTSActivityId(v200);
                if ( (unsigned int)dword_1400DD788 > 5
                  && (qword_1400DD798 & 0x400000000000LL) != 0
                  && (qword_1400DD7A0 & 0x400000000000LL) == qword_1400DD7A0 )
                {
                  v141 = PreNotifyEnvironment;
                  v70 = *((unsigned int *)v2[2] + 22);
                  v169 = *((_DWORD *)v2[2] + 22);
                  v71 = &pPassword;
                  if ( v53 )
                    v71 = v53;
                  v187 = v71;
                  v158 = v134;
                  v172 = 0x1000000LL;
                  *(_QWORD *)v173 = v200;
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                    v70,
                    (int)&unk_1400C4CE9,
                    v166 + 8,
                    (int)v200,
                    (__int64 *)v173,
                    (__int64)&v172,
                    (__int64)&v158,
                    (__int64)&v136,
                    &v187,
                    (__int64)&v169,
                    (__int64)&v141);
                }
              }
            }
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v147);
            if ( v133 )
              goto LABEL_335;
            v72 = `wil::Feature<__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserProfile>::GetImpl'::`2'::impl;
            LODWORD(v176) = `wil::Feature<__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserProfile>::GetImpl'::`2'::impl;
            if ( (`wil::Feature<__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserProfile>::GetImpl'::`2'::impl & 4) == 0 )
            {
              v176 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserProfile>::GetCachedFeatureEnabledState(
                                  &`wil::Feature<__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserProfile>::GetImpl'::`2'::impl,
                                  v195);
              v72 = v176;
            }
            LODWORD(v142) = 0;
            BYTE4(v142) = 3;
            v170 = 3;
            v73 = (unsigned int)wil_details_MapReportingKind(3LL, 1LL);
            v74 = wil_details_FeatureReporting_RecordUsageInCache(v196, &unk_1400E33D0, v73, 0LL);
            *(_OWORD *)v188 = *(_OWORD *)v74;
            v189 = *(_QWORD *)(v74 + 16);
            if ( g_wil_details_RecordSRUMFeatureUsage )
            {
              if ( !(_DWORD)v73 || (v75 = (CMachine *)(unsigned int)(v73 - 100), (unsigned int)v75 <= 0x31) )
                g_wil_details_RecordSRUMFeatureUsage(26005139LL, (unsigned int)v73, 1LL);
            }
            if ( v188[0] )
              wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
                &wil::details::g_enabledStateManager,
                0x18CCE93u,
                (struct wil_details_FeatureReportingCache *)&unk_1400E33D0);
            v77 = v188[1];
            if ( v188[1] )
              wil::details::WilApi_RecordFeatureUsage((wil::details *)0x18CCE93, v188[2], v188[1], v76, v128);
            v78 = v189;
            if ( !(_DWORD)v189 )
              wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
                (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
                (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
            if ( (v72 & 0x400) != 0 )
            {
              v79 = v73;
              if ( (v72 & 0x800) != 0 )
                v79 = v73 | 0x80000000;
              wil::details::WilApi_RecordFeatureUsage((wil::details *)0x18CCE93, v79, 0, v76, v128);
            }
            if ( !v78 && g_wil_details_realtimeFeatureUsageHook )
            {
              LOBYTE(v77) = 3;
              g_wil_details_realtimeFeatureUsageHook(26005139LL, (unsigned int)v73, v77);
            }
            if ( !v78 && g_wil_details_pfnFeatureLoggingHook )
            {
              LOBYTE(v129) = 0;
              g_wil_details_pfnFeatureLoggingHook(26005139LL, &v142, 0LL, 1LL, &v170, 0LL, v129, 1LL);
            }
            v133 = 0;
            CMachine::RegQueryDWORD(
              v75,
              L"Software\\Policies\\Microsoft\\AzureADAccount",
              L"LoadCredKeyFromProfile",
              0,
              &v133);
            if ( v133 )
            {
              v134 = 0;
              PreNotifyEnvironment = CUser::ConfirmCredKeyAvailablePostProfileLoad(v2[4], &v134);
              if ( PreNotifyEnvironment < 0 || !v134 )
              {
                if ( PreNotifyEnvironment >= 0 )
                {
                  PreNotifyEnvironment = 0;
                  if ( !v134 )
                    PreNotifyEnvironment = 6001;
                }
                else if ( (PreNotifyEnvironment & 0x1FFF0000) == 0x70000 )
                {
                  PreNotifyEnvironment = (unsigned __int16)PreNotifyEnvironment;
                }
                v130 = PreNotifyEnvironment;
                if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  WPP_SF_D(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    181LL,
                    &WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
                    (unsigned int)PreNotifyEnvironment);
                }
                WinlogonProvider::ForceLogOffAadUserAsDpApiCredKeyDecryptionFailed<unsigned long &>(&v130);
                v5 = AllocAndLoadString(0x1B58u, v2[4]);
                v132 = v5;
                if ( v5 )
                {
                  v82 = AllocAndLoadString(0x3E8u, v2[4]);
                  v137 = v82;
                  v192 = 0LL;
                  v83 = v2[2];
                  v84 = RtlGetActiveConsoleId() == *((_DWORD *)v83 + 22);
                  v85 = 120000;
                  if ( !v84 )
                    v85 = 30000;
                  v179 = 0LL;
                  v180 = v192;
                  ToSetTimeout(v85, (__int64)&v179);
                  v86 = (const unsigned __int16 *)&pPassword;
                  if ( v82 )
                    v86 = v82;
                  WlDisplayMessage(v86, v5, 0x10u, &v139);
                  ToResetTimeout();
                  if ( v82 )
                    UHHeapFree(&v137, v87);
                  UHHeapFree(&v132, v87);
                  v5 = v132;
                }
                goto LABEL_335;
              }
            }
            v88 = v2[4];
            if ( (unsigned __int8)IsWinLogonExtPresent(v81, v80) )
            {
              v89 = AllocAndLoadString(v140, v88);
              v90 = v89;
              if ( v89 )
              {
                WlDisplayStatus((__int64)v89, 4LL, 0x20u);
                v91 = GetProcessHeap();
                HeapFree(v91, 0, v90);
              }
            }
            v92 = v2[4];
            v93 = 0;
            v174 = 0;
            if ( !ImpersonateLoggedOnUser(*((HANDLE *)v92 + 17)) )
            {
              v94 = GetLastError();
              v93 = v94;
              v174 = v94;
              v95 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
                || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
              {
LABEL_214:
                v130 = v93;
                if ( !v93 )
                {
                  v135 = 1;
                  if ( v95 != (CUser *)&WPP_GLOBAL_Control
                    && (*((_DWORD *)v95 + 7) & 0x1000) != 0
                    && *((_BYTE *)v95 + 25) >= 5u )
                  {
                    WPP_SF_(*((_QWORD *)v95 + 2), 182LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
                  }
                  if ( (unsigned __int8)IsLoadLocalFontsPresent() )
                  {
                    v96 = v2[4];
                    v178[0] = *((_DWORD *)v96 + 32);
                    v178[1] = *((_DWORD *)v96 + 33);
                    v97 = v2[2];
                    v98 = RtlLengthSid(Sid);
                    SetWindowStationUser(*((_QWORD *)v97 + 12), v178, Sid, v98);
                  }
                  v99 = 1;
                  v144 = 1;
                  v100 = v2[2];
                  v101 = RtlGetActiveConsoleId();
                  v103 = v101 == *((_DWORD *)v100 + 22);
                  if ( v101 == *((_DWORD *)v100 + 22) )
                  {
                    v131[0] = 0;
                    if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v103, v102)
                      && (unsigned __int8)WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, v131) )
                    {
                      v104 = 1;
                      if ( v131[0] )
                        v104 = 5;
                      v99 = v104;
                      v144 = v104;
                    }
                    else
                    {
                      v131[0] = 0;
                    }
                  }
                  else
                  {
                    v99 = 5;
                    v144 = 5;
                  }
                  if ( (unsigned __int8)IsLoadLocalFontsPresent() )
                  {
                    v175 = v99;
                    if ( g_TraceRegHandle
                      && EtwEventEnabled(g_TraceRegHandle, &WLEvt_UpdatePerUserSystemParameters_Start) )
                    {
                      v205[0] = &v175;
                      v205[1] = 4LL;
                      EtwEventWrite(
                        g_TraceRegHandle,
                        &WLEvt_UpdatePerUserSystemParameters_Start,
                        1u,
                        (PEVENT_DATA_DESCRIPTOR)v205);
                    }
                    if ( !(unsigned int)UpdatePerUserSystemParameters(v99)
                      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                    {
                      WPP_SF_(
                        *((_QWORD *)WPP_GLOBAL_Control + 2),
                        183LL,
                        (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
                    }
                    v157 = v99;
                    v106 = g_TraceRegHandle;
                    if ( g_TraceRegHandle
                      && EtwEventEnabled(g_TraceRegHandle, &WLEvt_UpdatePerUserSystemParameters_Stop) )
                    {
                      v206[0] = &v157;
                      v206[1] = 4LL;
                      EtwEventWrite(
                        g_TraceRegHandle,
                        &WLEvt_UpdatePerUserSystemParameters_Stop,
                        1u,
                        (PEVENT_DATA_DESCRIPTOR)v206);
                    }
                  }
                  if ( (unsigned __int8)IsThemesOnLogoffPresent(v106, v105, v107, v108) )
                  {
                    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
                    {
                      WPP_SF_(
                        *((_QWORD *)WPP_GLOBAL_Control + 2),
                        184LL,
                        (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
                    }
                    WLEventWrite(&WLEvt_ThemesOnLogonPost_Start);
                    ThemesOnLogon(1LL);
                    WLEventWrite(&WLEvt_ThemesOnLogonPost_Stop);
                  }
                  PreNotifyEnvironment = CUser::OpenHKeyCurrentUser(v2[4]);
                  v130 = PreNotifyEnvironment;
                  if ( PreNotifyEnvironment )
                  {
                    v9 = WPP_GLOBAL_Control;
                    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                    {
                      v110 = 185LL;
LABEL_252:
                      WPP_SF_l(*((_QWORD *)v9 + 2), v110, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
                      v5 = v132;
                      goto LABEL_335;
                    }
                    goto LABEL_325;
                  }
                  ThreadUILanguage = 0;
                  if ( (unsigned __int8)IsWinLogonExtPresent(v109, v7) )
                    ThreadUILanguage = GetThreadUILanguage();
                  CUser::StopImpersonating(v112);
                  v135 = 0;
                  if ( (unsigned __int8)IsWinLogonExtPresent(v114, v113) )
                    WluiNotifyUserIsLoggedOn(ThreadUILanguage);
                }
                if ( (unsigned int)CSession::QueryRemoteSessionType((__int64)v95) != 8 )
                {
                  if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() )
                  {
                    v116 = UMgrInformUserLogon(*((_QWORD *)v2[4] + 17));
                    if ( (v116 & 0x1FFF0000) == 0x70000 )
                      v116 = (unsigned __int16)v116;
                    v130 = v116;
                    wil::srwlock::lock_shared((char *)*v2 + 64, v173);
                    Sid = 0LL;
                    if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity(*v2, &Sid) >= 0 )
                    {
                      v117 = (int)Sid;
                      if ( Sid )
                      {
                        WLGetTSActivityId(v201);
                        if ( (unsigned int)dword_1400DD788 > 5 )
                        {
                          v162 = v116;
                          v159 = *((_DWORD *)v2[2] + 22);
                          v182 = 0x1000000LL;
                          v183 = v201;
                          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                            v159,
                            (int)&unk_1400C4C85,
                            v117 + 8,
                            (int)v201,
                            (__int64 *)&v183,
                            (__int64)&v182,
                            (__int64)&v159,
                            (__int64)&v162);
                        }
                      }
                    }
                    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(v173);
                    if ( v116 )
                    {
                      v115 = WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                      {
                        WPP_SF_l(
                          *((_QWORD *)WPP_GLOBAL_Control + 2),
                          186LL,
                          (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
                      }
                      v130 = 0;
                    }
                  }
                  if ( (unsigned int)CMachine::IsSiHostIntegrationEnabled(v115) )
                  {
                    PreNotifyEnvironment = CSession::SubscribeForWnfNotifications(v2[2]);
                    v130 = PreNotifyEnvironment;
                    if ( PreNotifyEnvironment )
                    {
                      v9 = WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                      {
                        v110 = 187LL;
                        goto LABEL_252;
                      }
LABEL_325:
                      v5 = v132;
                      goto LABEL_335;
                    }
                    v118 = UMgrLaunchShellInfrastructureHost(*((_QWORD *)v2[4] + 15));
                    if ( (v118 & 0x1FFF0000) == 0x70000 )
                      v118 = (unsigned __int16)v118;
                    v130 = v118;
                    wil::srwlock::lock_shared((char *)*v2 + 64, &v172);
                    v143 = 0LL;
                    if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity(*v2, &v143) >= 0 )
                    {
                      v119 = v143;
                      if ( v143 )
                      {
                        WLGetTSActivityId(v202);
                        if ( (unsigned int)dword_1400DD788 > 5 )
                        {
                          v160 = v118;
                          v161 = *((_DWORD *)v2[2] + 22);
                          v184 = 0x1000000LL;
                          v185 = v202;
                          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                            v161,
                            (int)&unk_1400C4C23,
                            v119 + 8,
                            (int)v202,
                            (__int64 *)&v185,
                            (__int64)&v184,
                            (__int64)&v161,
                            (__int64)&v160);
                        }
                      }
                    }
                    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v172);
                    if ( v118 )
                    {
                      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                      {
                        WPP_SF_l(
                          *((_QWORD *)WPP_GLOBAL_Control + 2),
                          188LL,
                          (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
                      }
                      v130 = 0;
                    }
                  }
                }
                if ( (int)WlSecureDesktopiStartup(*((_QWORD *)v2[4] + 20)) < 0 )
                {
                  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
                  {
                    WPP_SF_l(
                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                      190LL,
                      (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
                  }
                }
                else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                       && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                       && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
                {
                  WPP_SF_(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    189LL,
                    (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
                }
                PreNotifyEnvironment = CUser::ApplyLogonHoursRestrictions(v2[4]);
                v130 = PreNotifyEnvironment;
                if ( PreNotifyEnvironment )
                {
                  v9 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                  {
                    v110 = 191LL;
                    goto LABEL_252;
                  }
                }
                else
                {
                  if ( v145 )
                  {
                    v130 = WlRemindersDisplay(7LL, v132, 0LL, 1LL);
                    if ( v130
                      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                    {
                      WPP_SF_l(
                        *((_QWORD *)WPP_GLOBAL_Control + 2),
                        192LL,
                        (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
                    }
                    UHHeapFree(&v132, v121);
                    PreNotifyEnvironment = 0;
                    v130 = 0;
                  }
                  if ( *((_DWORD *)v2[4] + 38) && (unsigned int)CMachine::IsAuditingLogFull(v120) )
                  {
                    v130 = WlRemindersDisplay(2LL, 0LL, 0LL, 1LL);
                    if ( v130
                      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                    {
                      WPP_SF_l(
                        *((_QWORD *)WPP_GLOBAL_Control + 2),
                        193LL,
                        (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
                    }
                    PreNotifyEnvironment = 0;
                    v130 = 0;
                  }
                  v122 = v2[4];
                  MachinePolicy = CMachine::GetMachinePolicy(v2[1], L"ReportControllerMissing", 0xFFFFFFFF);
                  if ( (unsigned int)CUser::ShouldReportCachedLogon(v122, MachinePolicy) )
                  {
                    v130 = WlRemindersDisplay(6LL, 0LL, 0LL, 1LL);
                    if ( v130 )
                    {
                      v9 = WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                      {
                        WPP_SF_l(
                          *((_QWORD *)WPP_GLOBAL_Control + 2),
                          194LL,
                          (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
                      }
                    }
                    PreNotifyEnvironment = 0;
                    v130 = 0;
                  }
                }
                goto LABEL_325;
              }
              WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_32979bee6e5f341cb9c18901cd947489_Traceguids, v94);
            }
            v95 = WPP_GLOBAL_Control;
            goto LABEL_214;
          }
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_32979bee6e5f341cb9c18901cd947489_Traceguids, v29);
        }
        v9 = WPP_GLOBAL_Control;
        goto LABEL_75;
      }
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_32979bee6e5f341cb9c18901cd947489_Traceguids, LastError);
    }
    v9 = WPP_GLOBAL_Control;
    goto LABEL_45;
  }
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v10 = 171LL;
    goto LABEL_334;
  }
LABEL_335:
  if ( v135 )
    CUser::StopImpersonating(v9);
  v124 = lpMem;
  if ( lpMem )
  {
    v125 = GetProcessHeap();
    HeapFree(v125, 0, v124);
  }
  if ( v5 )
    UHHeapFree(&v132, v7);
  LOBYTE(v4) = PreNotifyEnvironment != 0;
  v126 = WlStateMachineSetSignal(v4, 0LL);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v167);
  return v126;
}

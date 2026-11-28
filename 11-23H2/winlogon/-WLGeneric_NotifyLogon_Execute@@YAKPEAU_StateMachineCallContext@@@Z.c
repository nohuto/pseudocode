/*
 * XREFs of ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001CF70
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
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14000FC40 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WPP_SF_l @ 0x14001604C (WPP_SF_l.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140016910 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001B700 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x14001CC18 (-WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@@Z @ 0x14001ECD0 (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV-$TraceLoggingActivity@$1-g_WinlogonPro.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x14001FEF8 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x140020040 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14002095C (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x140022994 (UHHeapFree.c)
 *     WluiNotifyUserIsLoggedOn @ 0x140022B34 (WluiNotifyUserIsLoggedOn.c)
 *     ?ShouldReportCachedLogon@CUser@@QEAAHK@Z @ 0x1400264A0 (-ShouldReportCachedLogon@CUser@@QEAAHK@Z.c)
 *     ?IsSiHostIntegrationEnabled@CMachine@@QEAAHXZ @ 0x1400265D0 (-IsSiHostIntegrationEnabled@CMachine@@QEAAHXZ.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x140027F50 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?IsAuditingLogFull@CMachine@@QEAAHXZ @ 0x140029388 (-IsAuditingLogFull@CMachine@@QEAAHXZ.c)
 *     ?CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z @ 0x14002CAB0 (-CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z.c)
 *     WPP_SF_D @ 0x14002E280 (WPP_SF_D.c)
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z @ 0x14002FF18 (-QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureRep.c)
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z @ 0x140030004 (-EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z.c)
 *     WlSecureDesktopiStartup @ 0x140034074 (WlSecureDesktopiStartup.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserProfile@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1400360C8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserPr.c)
 *     ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ @ 0x140036EA8 (-ApplyLogonHoursRestrictions@CUser@@QEAAKXZ.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x1400395F0 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?SubscribeForWnfNotifications@CSession@@QEAAKXZ @ 0x140039920 (-SubscribeForWnfNotifications@CSession@@QEAAKXZ.c)
 *     ?OpenHKeyCurrentUser@CUser@@QEAAKXZ @ 0x140039E2C (-OpenHKeyCurrentUser@CUser@@QEAAKXZ.c)
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x14003A38C (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?SetUserDesktopSecurity@CSession@@QEAAKW4_DESKTOPID@@PEAX@Z @ 0x14003E24C (-SetUserDesktopSecurity@CSession@@QEAAKW4_DESKTOPID@@PEAX@Z.c)
 *     AddUserToWinsta @ 0x14003EB58 (AddUserToWinsta.c)
 *     ?AddUserToBNO@CUser@@QEAAKK@Z @ 0x14003F670 (-AddUserToBNO@CUser@@QEAAKK@Z.c)
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x1400409D4 (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 *     IsThemesOnLogoffPresent @ 0x140043588 (IsThemesOnLogoffPresent.c)
 *     IsWinLogonExtPresent @ 0x14004410C (IsWinLogonExtPresent.c)
 *     IsSetUserObjectSecurityPresent @ 0x140044960 (IsSetUserObjectSecurityPresent.c)
 *     IsLoadLocalFontsPresent @ 0x140044B58 (IsLoadLocalFontsPresent.c)
 *     IsUnlockWindowStationPresent @ 0x140044BAC (IsUnlockWindowStationPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x140045120 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x1400452F8 (IsWinStationConnectAndLockDesktopPresent.c)
 *     IsCrossContainerAuthHelperConfigureGuestMachinePresent @ 0x140045AA8 (IsCrossContainerAuthHelperConfigureGuestMachinePresent.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x140045F78 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_140045F78.c)
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1400460AC (-lock_shared@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SR.c)
 *     WLGetTSActivityId @ 0x1400460E0 (WLGetTSActivityId.c)
 *     wil_details_FeatureReporting_RecordUsageInCache @ 0x14004737C (wil_details_FeatureReporting_RecordUsageInCache.c)
 *     wil_details_MapReportingKind @ 0x140047504 (wil_details_MapReportingKind.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x14004D1B4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?FailPreviousUserLogonUxShownTest@@YAXXZ @ 0x14004FBE0 (-FailPreviousUserLogonUxShownTest@@YAXXZ.c)
 *     ?SetCorrelationIdForUserLogonToUxShownTest@@YAXAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@H@Z @ 0x1400508D0 (-SetCorrelationIdForUserLogonToUxShownTest@@YAXAEBV-$unique_any_t@V-$unique_storage@U-$resource_.c)
 *     ?StartUserLogonToUxShownTest@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x140050B78 (-StartUserLogonToUxShownTest@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LogonFrameworkTelemetryImprovements@@@details@wil@@QEAA_NXZ @ 0x140050C28 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_LogonFrameworkTeleme_ea_140050C28.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x140057620 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x14007F170 (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x140083C74 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$ForceLogOffAadUserAsDpApiCredKeyDecryptionFailed@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x140088FAC (--$ForceLogOffAadUserAsDpApiCredKeyDecryptionFailed@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x1400925F0 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 *     ?ConfirmCredKeyAvailablePostProfileLoad@CUser@@QEAAJPEAH@Z @ 0x14009ADA8 (-ConfirmCredKeyAvailablePostProfileLoad@CUser@@QEAAJPEAH@Z.c)
 *     ?MyFormatMessage@@YAPEAGK@Z @ 0x1400A29E0 (-MyFormatMessage@@YAPEAGK@Z.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x1400A45FC (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 *     GetFailedSubscriberName @ 0x1400A98F4 (GetFailedSubscriberName.c)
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
  __int64 v76; // r8
  int v77; // esi
  unsigned int v78; // edx
  __int64 v79; // rdx
  __int64 v80; // rcx
  unsigned __int16 *v81; // rdi
  struct CUser *v82; // rbx
  BOOL v83; // edx
  unsigned int v84; // eax
  const unsigned __int16 *v85; // rcx
  __int64 v86; // rdx
  struct CUser *v87; // rbx
  unsigned __int16 *v88; // rax
  unsigned __int16 *v89; // rbx
  HANDLE v90; // rax
  struct CUser *v91; // rcx
  DWORD v92; // ebx
  DWORD v93; // eax
  CUser *v94; // rcx
  struct CUser *v95; // rcx
  struct CUser *v96; // rdi
  ULONG v97; // eax
  unsigned int v98; // edi
  struct CUser *v99; // rbx
  ULONG v100; // eax
  __int64 v101; // rdx
  _BOOL8 v102; // rcx
  int v103; // eax
  __int64 v104; // rdx
  REGHANDLE v105; // rcx
  __int64 v106; // r8
  __int64 v107; // r9
  __int64 v108; // rcx
  __int64 v109; // rdx
  LANGID ThreadUILanguage; // bx
  CUser *v111; // rcx
  __int64 v112; // rdx
  __int64 v113; // rcx
  CMachine *v114; // rcx
  DWORD v115; // ebx
  int v116; // edi
  DWORD v117; // ebx
  int v118; // edi
  CMachine *v119; // rcx
  __int64 v120; // rdx
  CUser *v121; // rbx
  unsigned int MachinePolicy; // eax
  void *v123; // rbx
  HANDLE v124; // rax
  unsigned int v125; // ebx
  char *v127; // [rsp+20h] [rbp-348h]
  int v128; // [rsp+30h] [rbp-338h]
  DWORD v129; // [rsp+60h] [rbp-308h] BYREF
  char v130[4]; // [rsp+64h] [rbp-304h] BYREF
  unsigned __int16 *v131; // [rsp+68h] [rbp-300h] BYREF
  unsigned int v132; // [rsp+70h] [rbp-2F8h] BYREF
  int v133; // [rsp+74h] [rbp-2F4h] BYREF
  int v134; // [rsp+78h] [rbp-2F0h]
  int v135; // [rsp+7Ch] [rbp-2ECh] BYREF
  unsigned __int16 *v136; // [rsp+80h] [rbp-2E8h] BYREF
  int v137; // [rsp+88h] [rbp-2E0h] BYREF
  unsigned int v138; // [rsp+8Ch] [rbp-2DCh] BYREF
  unsigned int v139; // [rsp+90h] [rbp-2D8h] BYREF
  signed __int32 v140; // [rsp+98h] [rbp-2D0h] BYREF
  __int64 v141; // [rsp+A0h] [rbp-2C8h] BYREF
  __int64 v142; // [rsp+A8h] [rbp-2C0h] BYREF
  int v143; // [rsp+B0h] [rbp-2B8h]
  int v144; // [rsp+B4h] [rbp-2B4h]
  LPVOID lpMem; // [rsp+B8h] [rbp-2B0h] BYREF
  unsigned __int64 v146; // [rsp+C0h] [rbp-2A8h] BYREF
  int v147; // [rsp+C8h] [rbp-2A0h]
  int v148; // [rsp+CCh] [rbp-29Ch]
  int v149; // [rsp+D0h] [rbp-298h]
  int v150; // [rsp+D4h] [rbp-294h]
  int v151; // [rsp+D8h] [rbp-290h]
  int v152; // [rsp+DCh] [rbp-28Ch]
  int v153; // [rsp+E0h] [rbp-288h]
  int v154; // [rsp+E4h] [rbp-284h]
  PSID Sid; // [rsp+E8h] [rbp-280h] BYREF
  unsigned int v156; // [rsp+F0h] [rbp-278h] BYREF
  int v157; // [rsp+F8h] [rbp-270h] BYREF
  unsigned int v158; // [rsp+FCh] [rbp-26Ch] BYREF
  DWORD v159; // [rsp+100h] [rbp-268h] BYREF
  unsigned int v160; // [rsp+104h] [rbp-264h] BYREF
  DWORD v161; // [rsp+108h] [rbp-260h] BYREF
  int v162; // [rsp+110h] [rbp-258h] BYREF
  DWORD v163; // [rsp+118h] [rbp-250h]
  int v164; // [rsp+120h] [rbp-248h] BYREF
  __int64 v165; // [rsp+128h] [rbp-240h] BYREF
  char v166[8]; // [rsp+130h] [rbp-238h] BYREF
  DWORD v167; // [rsp+138h] [rbp-230h]
  int v168; // [rsp+13Ch] [rbp-22Ch] BYREF
  int v169; // [rsp+140h] [rbp-228h] BYREF
  unsigned __int64 v170; // [rsp+148h] [rbp-220h] BYREF
  __int64 v171; // [rsp+150h] [rbp-218h] BYREF
  char v172[8]; // [rsp+158h] [rbp-210h] BYREF
  DWORD v173; // [rsp+160h] [rbp-208h]
  unsigned int v174; // [rsp+168h] [rbp-200h] BYREF
  __int64 v175; // [rsp+170h] [rbp-1F8h]
  __int64 v176; // [rsp+178h] [rbp-1F0h] BYREF
  _DWORD v177[4]; // [rsp+180h] [rbp-1E8h] BYREF
  __int128 v178; // [rsp+190h] [rbp-1D8h] BYREF
  __int64 v179; // [rsp+1A0h] [rbp-1C8h]
  __int64 v180; // [rsp+1B0h] [rbp-1B8h] BYREF
  __int64 v181; // [rsp+1B8h] [rbp-1B0h] BYREF
  _BYTE *v182; // [rsp+1C0h] [rbp-1A8h] BYREF
  __int64 v183; // [rsp+1C8h] [rbp-1A0h] BYREF
  _BYTE *v184; // [rsp+1D0h] [rbp-198h] BYREF
  __int64 v185; // [rsp+1D8h] [rbp-190h]
  const BYTE *v186; // [rsp+1E0h] [rbp-188h] BYREF
  unsigned int v187[4]; // [rsp+1E8h] [rbp-180h]
  __int64 v188; // [rsp+1F8h] [rbp-170h]
  int v189; // [rsp+200h] [rbp-168h]
  __int128 v190; // [rsp+210h] [rbp-158h] BYREF
  __int64 v191; // [rsp+220h] [rbp-148h]
  __int128 v192; // [rsp+230h] [rbp-138h] BYREF
  __int64 v193; // [rsp+240h] [rbp-128h]
  char v194[8]; // [rsp+250h] [rbp-118h] BYREF
  char v195[24]; // [rsp+258h] [rbp-110h] BYREF
  GUID ActivityId; // [rsp+270h] [rbp-F8h] BYREF
  GUID v197; // [rsp+280h] [rbp-E8h] BYREF
  _BYTE v198[16]; // [rsp+290h] [rbp-D8h] BYREF
  _BYTE v199[16]; // [rsp+2A0h] [rbp-C8h] BYREF
  _BYTE v200[16]; // [rsp+2B0h] [rbp-B8h] BYREF
  _BYTE v201[16]; // [rsp+2C0h] [rbp-A8h] BYREF
  _QWORD v202[2]; // [rsp+2D0h] [rbp-98h] BYREF
  _QWORD v203[2]; // [rsp+2E0h] [rbp-88h] BYREF
  _QWORD v204[2]; // [rsp+2F0h] [rbp-78h] BYREF
  _QWORD v205[2]; // [rsp+300h] [rbp-68h] BYREF
  _QWORD v206[3]; // [rsp+310h] [rbp-58h] BYREF
  DWORD v207; // [rsp+328h] [rbp-40h]
  int v208; // [rsp+32Ch] [rbp-3Ch]

  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 169LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
  }
  v2 = (struct CUser **)*((_QWORD *)a1 + 1);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v166);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_LogonFrameworkTelemetryImprovements>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_LogonFrameworkTelemetryImprovements>::GetImpl'::`2'::impl) )
  {
    started = StartUserLogonToUxShownTest(&v142);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      v166,
      started);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v142);
  }
  v4 = 0;
  lpMem = 0LL;
  v136 = 0LL;
  v5 = 0LL;
  v131 = 0LL;
  v138 = 0;
  v134 = 0;
  v144 = 0;
  v133 = 0;
  v132 = 0;
  v135 = 0;
  v141 = 0LL;
  v140 = *((_DWORD *)v2[4] + 130);
  v137 = 0;
  dword_1400E09E8 = *((_DWORD *)v2[2] + 22);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 90LL, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
  }
  qword_1400E35B8 = (__int64)&dword_1400E09E8;
  qword_1400E35B0 = WinSqmStartSession(&dword_1400E09E8, 984068LL, 0LL);
  v6 = (void *)*((_QWORD *)v2[4] + 15);
  Sid = v6;
  if ( (unsigned __int8)IsLoadLocalFontsPresent() )
  {
    PreNotifyEnvironment = AddUserToWinsta(
                             *((_QWORD *)v2[2] + 12),
                             *((_QWORD *)v2[2] + 13),
                             v6,
                             *((_QWORD *)v2[4] + 20));
    v129 = PreNotifyEnvironment;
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
    v162 = *((_DWORD *)v2[2] + 22);
    if ( v11 && g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_WinSqmUserLogin) )
    {
      v206[0] = &v162;
      v206[1] = 4LL;
      LengthSid = GetLengthSid(v11);
      v206[2] = v11;
      v207 = LengthSid;
      v208 = 0;
      EtwEventWrite(g_TraceRegHandle, &WLEvt_WinSqmUserLogin, 2u, (PEVENT_DATA_DESCRIPTOR)v206);
    }
  }
  if ( !(unsigned __int8)IsSetUserObjectSecurityPresent()
    || (PreNotifyEnvironment = CSession::SetUserDesktopSecurity(v2[2], 2LL, v6), (v129 = PreNotifyEnvironment) == 0) )
  {
    PreNotifyEnvironment = CUser::AddUserToBNO(v2[4], *((_DWORD *)v2[2] + 22));
    v129 = PreNotifyEnvironment;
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
    v163 = 0;
    if ( !ImpersonateLoggedOnUser(*((HANDLE *)v13 + 17)) )
    {
      LastError = GetLastError();
      PreNotifyEnvironment = LastError;
      v163 = LastError;
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_45:
        v129 = PreNotifyEnvironment;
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
            v151 = -1623097062;
            v152 = 1118438441;
            v153 = -724584575;
            v154 = 524380377;
            v139 = *((_DWORD *)v18 + 22);
            if ( EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_UserBootScenario_Info) )
            {
              v203[0] = &v139;
              v203[1] = 4LL;
              v197.Data1 = -1623097062;
              *(_DWORD *)&v197.Data2 = 1118438441;
              *(_DWORD *)v197.Data4 = -724584575;
              *(_DWORD *)&v197.Data4[4] = 524380377;
              EtwEventActivityIdControl(2u, &v197);
              EtwEventWriteStartScenario(
                g_TraceRegHandle,
                &WLDiagEvt_UserBootScenario_Info,
                1u,
                (PEVENT_DATA_DESCRIPTOR)v203);
            }
          }
          else
          {
            v147 = -2042418677;
            v148 = 1306475645;
            v149 = 790076584;
            v150 = 1565036714;
            v164 = *((_DWORD *)v18 + 22);
            if ( EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_UserBootScenario_Start) )
            {
              v202[0] = &v164;
              v202[1] = 4LL;
              ActivityId.Data1 = -2042418677;
              *(_DWORD *)&ActivityId.Data2 = 1306475645;
              *(_DWORD *)ActivityId.Data4 = 790076584;
              *(_DWORD *)&ActivityId.Data4[4] = 1565036714;
              EtwEventActivityIdControl(2u, &ActivityId);
              EtwEventWriteStartScenario(
                g_TraceRegHandle,
                &WLDiagEvt_UserBootScenario_Start,
                1u,
                (PEVENT_DATA_DESCRIPTOR)v202);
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
        if ( v140 != 1 )
          v23 = 1009;
        v139 = v23;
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
        v167 = 0;
        if ( !ImpersonateLoggedOnUser(*((HANDLE *)v28 + 17)) )
        {
          v29 = GetLastError();
          PreNotifyEnvironment = v29;
          v167 = v29;
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
LABEL_75:
            v129 = PreNotifyEnvironment;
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
            v134 = 1;
            PreNotifyEnvironment = CUser::CreatePreNotifyEnvironment(v2[4], (unsigned __int16 **)&lpMem);
            v129 = PreNotifyEnvironment;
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
            wil::srwlock::lock_shared((char *)*v2 + 64, &v142);
            v176 = 0LL;
            if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity(*v2, &v176) >= 0 )
            {
              v30 = v176;
              if ( v176 )
              {
                WLGetTSActivityId(v198);
                if ( (unsigned int)dword_1400DE788 > 5
                  && (qword_1400DE798 & 0x400000000000LL) != 0
                  && (qword_1400DE7A0 & 0x400000000000LL) == qword_1400DE7A0 )
                {
                  v180 = 0x1000000LL;
                  v170 = (unsigned __int64)v198;
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>>(
                    v31,
                    (int)&unk_1400C5DD5,
                    v30 + 8,
                    (int)v198,
                    &v170,
                    (__int64)&v180);
                }
              }
            }
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v142);
            v32 = v137;
            if ( *((_DWORD *)v2[2] + 92) )
              v32 = 1;
            v137 = v32;
            v33 = *v2;
            RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)*v2 + 16));
            RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)v33 + 16));
            if ( !*((_QWORD *)v33 + 24) )
              SetLastError(0);
            PreNotifyEnvironment = InternalNotifyExecute(
                                     *((_QWORD *)v33 + 24),
                                     2u,
                                     &v137,
                                     (void (__fastcall *)(_QWORD, unsigned __int16 *))DisplayMessage_Callback,
                                     0LL,
                                     (CLIENT_CALL_RETURN)lpMem);
            v129 = PreNotifyEnvironment;
            if ( PreNotifyEnvironment )
            {
              v34 = v133;
            }
            else
            {
              v34 = 1;
              v133 = 1;
              PreNotifyEnvironment = g_dwCreateSessionRet;
              v129 = g_dwCreateSessionRet;
            }
            if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_LogonFrameworkTelemetryImprovements>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_LogonFrameworkTelemetryImprovements>::GetImpl'::`2'::impl) )
            {
              FailPreviousUserLogonUxShownTest();
              SetCorrelationIdForUserLogonToUxShownTest(v166, v34);
            }
            CUser::StopImpersonating(v35);
            v134 = 0;
            if ( PreNotifyEnvironment )
            {
              if ( PreNotifyEnvironment == 1753 )
              {
                v54 = *((_DWORD *)v2[4] + 38);
                v135 = v54;
                v189 = v54;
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
                v131 = v5;
                NotifyConfig = CGlobalStore::GetNotifyConfig(*v2, 0, 0LL);
                FailedSubscriberName = GetFailedSubscriberName(NotifyConfig);
                v53 = (const BYTE *)FailedSubscriberName;
                v185 = FailedSubscriberName;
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
                  v146 = (unsigned int)(v58 + 1 + v59);
                  v60 = (unsigned __int16 *)WLAlloc(2 * v146);
                  v61 = v60;
                  if ( v60 )
                  {
                    StringCchPrintfW(v60, v146, v5, v53);
                    UHHeapFree(&v131, v62);
                    v5 = v61;
                    v131 = v61;
                  }
                }
                if ( v135 )
                {
                  v144 = 1;
                }
                else
                {
                  v136 = AllocAndLoadString(0x3E8u, v2[4]);
                  v179 = 0LL;
                  v63 = v2[2];
                  ActiveConsoleId = RtlGetActiveConsoleId();
                  v65 = 120000;
                  if ( ActiveConsoleId != *((_DWORD *)v63 + 22) )
                    v65 = 30000;
                  v190 = 0LL;
                  v191 = v179;
                  ToSetTimeout(v65, (__int64)&v190);
                  v66 = (unsigned __int16 *)&pPassword;
                  if ( v136 )
                    v66 = v136;
                  WlDisplayMessage(v66, v5, 0x10u, &v138);
                  ToResetTimeout();
                  UHHeapFree(&v131, v67);
                  v5 = v131;
                }
                if ( v136 )
                {
                  UHHeapFree(&v136, v57);
                  v68 = v132;
                  if ( !v135 )
                    v68 = 1;
                  v132 = v68;
                }
                else
                {
LABEL_150:
                  v69 = v132;
                  if ( !v135 )
                    v69 = 1;
                  v132 = v69;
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
                v131 = v5;
                if ( v5 )
                {
                  v36 = CGlobalStore::GetNotifyConfig(*v2, 0, 0LL);
                  v37 = GetFailedSubscriberName(v36);
                  v141 = v37;
                  v185 = v37;
                  if ( v37 )
                  {
                    v38 = AllocAndLoadString(0x76Fu, v2[4]);
                    v39 = v38;
                    v146 = (unsigned __int64)v38;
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
                      v170 = (unsigned int)(v40 + v43 + v42);
                      v44 = (unsigned __int16 *)LocalAlloc(0x40u, 2 * v170);
                      v46 = v44;
                      if ( v44 )
                      {
                        v127 = (char *)v5;
                        if ( (int)StringCchPrintfW(v44, v170, v39, v141) < 0 )
                          *v46 = 0;
                        LocalFree(v5);
                        v5 = v46;
                        v131 = v46;
                      }
                      UHHeapFree(&v146, v45);
                    }
                  }
                  v47 = AllocAndLoadString(0x3E8u, v2[4]);
                  v136 = v47;
                  v179 = 0LL;
                  v48 = v2[2];
                  v49 = RtlGetActiveConsoleId();
                  v50 = 120000;
                  if ( v49 != *((_DWORD *)v48 + 22) )
                    v50 = 30000;
                  v192 = 0LL;
                  v193 = v179;
                  ToSetTimeout(v50, (__int64)&v192);
                  v51 = (const unsigned __int16 *)&pPassword;
                  if ( v47 )
                    v51 = v47;
                  WlDisplayMessage(v51, v5, 0, &v138);
                  ToResetTimeout();
                  if ( v47 )
                    UHHeapFree(&v136, v52);
                  LocalFree(v5);
                  v5 = 0LL;
                  v131 = 0LL;
                }
                v132 = 1;
                v53 = (const BYTE *)v141;
              }
            }
            else
            {
              v53 = 0LL;
            }
            wil::srwlock::lock_shared((char *)*v2 + 64, &v146);
            v165 = 0LL;
            if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity(*v2, &v165) >= 0 )
            {
              if ( v165 )
              {
                WLGetTSActivityId(v199);
                if ( (unsigned int)dword_1400DE788 > 5
                  && (qword_1400DE798 & 0x400000000000LL) != 0
                  && (qword_1400DE7A0 & 0x400000000000LL) == qword_1400DE7A0 )
                {
                  v140 = PreNotifyEnvironment;
                  v70 = *((unsigned int *)v2[2] + 22);
                  v168 = *((_DWORD *)v2[2] + 22);
                  v71 = &pPassword;
                  if ( v53 )
                    v71 = v53;
                  v186 = v71;
                  v157 = v133;
                  v171 = 0x1000000LL;
                  *(_QWORD *)v172 = v199;
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                    v70,
                    (int)&unk_1400C5D39,
                    v165 + 8,
                    (int)v199,
                    (__int64 *)v172,
                    (__int64)&v171,
                    (__int64)&v157,
                    (__int64)&v135,
                    &v186,
                    (__int64)&v168,
                    (__int64)&v140);
                }
              }
            }
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v146);
            if ( v132 )
              goto LABEL_335;
            v72 = `wil::Feature<__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserProfile>::GetImpl'::`2'::impl;
            LODWORD(v175) = `wil::Feature<__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserProfile>::GetImpl'::`2'::impl;
            if ( (`wil::Feature<__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserProfile>::GetImpl'::`2'::impl & 4) == 0 )
            {
              v175 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserProfile>::GetCachedFeatureEnabledState(
                                  &`wil::Feature<__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserProfile>::GetImpl'::`2'::impl,
                                  v194);
              v72 = v175;
            }
            LODWORD(v141) = 0;
            BYTE4(v141) = 3;
            v169 = 3;
            v73 = (unsigned int)wil_details_MapReportingKind(3LL, 1LL);
            v74 = wil_details_FeatureReporting_RecordUsageInCache(v195, &unk_1400E4410, v73, 0LL);
            *(_OWORD *)v187 = *(_OWORD *)v74;
            v188 = *(_QWORD *)(v74 + 16);
            if ( g_wil_details_RecordSRUMFeatureUsage )
            {
              if ( !(_DWORD)v73 || (v75 = (CMachine *)(unsigned int)(v73 - 100), (unsigned int)v75 <= 0x31) )
                g_wil_details_RecordSRUMFeatureUsage(26005139LL, (unsigned int)v73, 1LL);
            }
            if ( v187[0] )
              wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
                &wil::details::g_enabledStateManager,
                0x18CCE93u,
                (struct wil_details_FeatureReportingCache *)&unk_1400E4410);
            v76 = v187[1];
            if ( v187[1] )
              wil::details::WilApi_RecordFeatureUsage((wil::details *)0x18CCE93, v187[2], v187[1], 0, v127);
            v77 = v188;
            if ( !(_DWORD)v188 )
              wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
                (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
                (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
            if ( (v72 & 0x400) != 0 )
            {
              v78 = v73;
              if ( (v72 & 0x800) != 0 )
                v78 = v73 | 0x80000000;
              wil::details::WilApi_RecordFeatureUsage((wil::details *)0x18CCE93, v78, 0, 0, v127);
            }
            if ( !v77 && g_wil_details_realtimeFeatureUsageHook )
            {
              LOBYTE(v76) = 3;
              g_wil_details_realtimeFeatureUsageHook(26005139LL, (unsigned int)v73, v76);
            }
            if ( !v77 && g_wil_details_pfnFeatureLoggingHook )
            {
              LOBYTE(v128) = 0;
              g_wil_details_pfnFeatureLoggingHook(26005139LL, &v141, 0LL, 1LL, &v169, 0LL, v128, 1LL);
            }
            v132 = 0;
            CMachine::RegQueryDWORD(
              v75,
              L"Software\\Policies\\Microsoft\\AzureADAccount",
              L"LoadCredKeyFromProfile",
              0,
              &v132);
            if ( v132 )
            {
              v133 = 0;
              PreNotifyEnvironment = CUser::ConfirmCredKeyAvailablePostProfileLoad(v2[4], &v133);
              if ( PreNotifyEnvironment < 0 || !v133 )
              {
                if ( PreNotifyEnvironment >= 0 )
                {
                  PreNotifyEnvironment = 0;
                  if ( !v133 )
                    PreNotifyEnvironment = 6001;
                }
                else if ( (PreNotifyEnvironment & 0x1FFF0000) == 0x70000 )
                {
                  PreNotifyEnvironment = (unsigned __int16)PreNotifyEnvironment;
                }
                v129 = PreNotifyEnvironment;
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
                WinlogonProvider::ForceLogOffAadUserAsDpApiCredKeyDecryptionFailed<unsigned long &>(&v129);
                v5 = AllocAndLoadString(0x1B58u, v2[4]);
                v131 = v5;
                if ( v5 )
                {
                  v81 = AllocAndLoadString(0x3E8u, v2[4]);
                  v136 = v81;
                  v191 = 0LL;
                  v82 = v2[2];
                  v83 = RtlGetActiveConsoleId() == *((_DWORD *)v82 + 22);
                  v84 = 120000;
                  if ( !v83 )
                    v84 = 30000;
                  v178 = 0LL;
                  v179 = v191;
                  ToSetTimeout(v84, (__int64)&v178);
                  v85 = (const unsigned __int16 *)&pPassword;
                  if ( v81 )
                    v85 = v81;
                  WlDisplayMessage(v85, v5, 0x10u, &v138);
                  ToResetTimeout();
                  if ( v81 )
                    UHHeapFree(&v136, v86);
                  UHHeapFree(&v131, v86);
                  v5 = v131;
                }
                goto LABEL_335;
              }
            }
            v87 = v2[4];
            if ( (unsigned __int8)IsWinLogonExtPresent(v80, v79) )
            {
              v88 = AllocAndLoadString(v139, v87);
              v89 = v88;
              if ( v88 )
              {
                WlDisplayStatus((__int64)v88, 4LL, 0x20u);
                v90 = GetProcessHeap();
                HeapFree(v90, 0, v89);
              }
            }
            v91 = v2[4];
            v92 = 0;
            v173 = 0;
            if ( !ImpersonateLoggedOnUser(*((HANDLE *)v91 + 17)) )
            {
              v93 = GetLastError();
              v92 = v93;
              v173 = v93;
              v94 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
                || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
              {
LABEL_214:
                v129 = v92;
                if ( !v92 )
                {
                  v134 = 1;
                  if ( v94 != (CUser *)&WPP_GLOBAL_Control
                    && (*((_DWORD *)v94 + 7) & 0x1000) != 0
                    && *((_BYTE *)v94 + 25) >= 5u )
                  {
                    WPP_SF_(*((_QWORD *)v94 + 2), 182LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
                  }
                  if ( (unsigned __int8)IsLoadLocalFontsPresent() )
                  {
                    v95 = v2[4];
                    v177[0] = *((_DWORD *)v95 + 32);
                    v177[1] = *((_DWORD *)v95 + 33);
                    v96 = v2[2];
                    v97 = RtlLengthSid(Sid);
                    SetWindowStationUser(*((_QWORD *)v96 + 12), v177, Sid, v97);
                  }
                  v98 = 1;
                  v143 = 1;
                  v99 = v2[2];
                  v100 = RtlGetActiveConsoleId();
                  v102 = v100 == *((_DWORD *)v99 + 22);
                  if ( v100 == *((_DWORD *)v99 + 22) )
                  {
                    v130[0] = 0;
                    if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v102, v101)
                      && (unsigned __int8)WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, v130) )
                    {
                      v103 = 1;
                      if ( v130[0] )
                        v103 = 5;
                      v98 = v103;
                      v143 = v103;
                    }
                    else
                    {
                      v130[0] = 0;
                    }
                  }
                  else
                  {
                    v98 = 5;
                    v143 = 5;
                  }
                  if ( (unsigned __int8)IsLoadLocalFontsPresent() )
                  {
                    v174 = v98;
                    if ( g_TraceRegHandle
                      && EtwEventEnabled(g_TraceRegHandle, &WLEvt_UpdatePerUserSystemParameters_Start) )
                    {
                      v204[0] = &v174;
                      v204[1] = 4LL;
                      EtwEventWrite(
                        g_TraceRegHandle,
                        &WLEvt_UpdatePerUserSystemParameters_Start,
                        1u,
                        (PEVENT_DATA_DESCRIPTOR)v204);
                    }
                    if ( !(unsigned int)UpdatePerUserSystemParameters(v98)
                      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                    {
                      WPP_SF_(
                        *((_QWORD *)WPP_GLOBAL_Control + 2),
                        183LL,
                        (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
                    }
                    v156 = v98;
                    v105 = g_TraceRegHandle;
                    if ( g_TraceRegHandle
                      && EtwEventEnabled(g_TraceRegHandle, &WLEvt_UpdatePerUserSystemParameters_Stop) )
                    {
                      v205[0] = &v156;
                      v205[1] = 4LL;
                      EtwEventWrite(
                        g_TraceRegHandle,
                        &WLEvt_UpdatePerUserSystemParameters_Stop,
                        1u,
                        (PEVENT_DATA_DESCRIPTOR)v205);
                    }
                  }
                  if ( (unsigned __int8)IsThemesOnLogoffPresent(v105, v104, v106, v107) )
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
                  v129 = PreNotifyEnvironment;
                  if ( PreNotifyEnvironment )
                  {
                    v9 = WPP_GLOBAL_Control;
                    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                    {
                      v109 = 185LL;
LABEL_252:
                      WPP_SF_l(*((_QWORD *)v9 + 2), v109, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
                      v5 = v131;
                      goto LABEL_335;
                    }
                    goto LABEL_325;
                  }
                  ThreadUILanguage = 0;
                  if ( (unsigned __int8)IsWinLogonExtPresent(v108, v7) )
                    ThreadUILanguage = GetThreadUILanguage();
                  CUser::StopImpersonating(v111);
                  v134 = 0;
                  if ( (unsigned __int8)IsWinLogonExtPresent(v113, v112) )
                    WluiNotifyUserIsLoggedOn(ThreadUILanguage);
                }
                if ( (unsigned int)CSession::QueryRemoteSessionType((__int64)v94) != 8 )
                {
                  if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() )
                  {
                    v115 = UMgrInformUserLogon(*((_QWORD *)v2[4] + 17));
                    if ( (v115 & 0x1FFF0000) == 0x70000 )
                      v115 = (unsigned __int16)v115;
                    v129 = v115;
                    wil::srwlock::lock_shared((char *)*v2 + 64, v172);
                    Sid = 0LL;
                    if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity(*v2, &Sid) >= 0 )
                    {
                      v116 = (int)Sid;
                      if ( Sid )
                      {
                        WLGetTSActivityId(v200);
                        if ( (unsigned int)dword_1400DE788 > 5 )
                        {
                          v161 = v115;
                          v158 = *((_DWORD *)v2[2] + 22);
                          v181 = 0x1000000LL;
                          v182 = v200;
                          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                            v158,
                            (int)&unk_1400C5CD5,
                            v116 + 8,
                            (int)v200,
                            (__int64 *)&v182,
                            (__int64)&v181,
                            (__int64)&v158,
                            (__int64)&v161);
                        }
                      }
                    }
                    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(v172);
                    if ( v115 )
                    {
                      v114 = WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                      {
                        WPP_SF_l(
                          *((_QWORD *)WPP_GLOBAL_Control + 2),
                          186LL,
                          (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
                      }
                      v129 = 0;
                    }
                  }
                  if ( (unsigned int)CMachine::IsSiHostIntegrationEnabled(v114) )
                  {
                    PreNotifyEnvironment = CSession::SubscribeForWnfNotifications(v2[2]);
                    v129 = PreNotifyEnvironment;
                    if ( PreNotifyEnvironment )
                    {
                      v9 = WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                      {
                        v109 = 187LL;
                        goto LABEL_252;
                      }
LABEL_325:
                      v5 = v131;
                      goto LABEL_335;
                    }
                    v117 = UMgrLaunchShellInfrastructureHost(*((_QWORD *)v2[4] + 15));
                    if ( (v117 & 0x1FFF0000) == 0x70000 )
                      v117 = (unsigned __int16)v117;
                    v129 = v117;
                    wil::srwlock::lock_shared((char *)*v2 + 64, &v171);
                    v142 = 0LL;
                    if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity(*v2, &v142) >= 0 )
                    {
                      v118 = v142;
                      if ( v142 )
                      {
                        WLGetTSActivityId(v201);
                        if ( (unsigned int)dword_1400DE788 > 5 )
                        {
                          v159 = v117;
                          v160 = *((_DWORD *)v2[2] + 22);
                          v183 = 0x1000000LL;
                          v184 = v201;
                          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                            v160,
                            (int)&unk_1400C5C73,
                            v118 + 8,
                            (int)v201,
                            (__int64 *)&v184,
                            (__int64)&v183,
                            (__int64)&v160,
                            (__int64)&v159);
                        }
                      }
                    }
                    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v171);
                    if ( v117 )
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
                      v129 = 0;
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
                v129 = PreNotifyEnvironment;
                if ( PreNotifyEnvironment )
                {
                  v9 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                  {
                    v109 = 191LL;
                    goto LABEL_252;
                  }
                }
                else
                {
                  if ( v144 )
                  {
                    v129 = WlRemindersDisplay(7LL, v131, 0LL, 1LL);
                    if ( v129
                      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                    {
                      WPP_SF_l(
                        *((_QWORD *)WPP_GLOBAL_Control + 2),
                        192LL,
                        (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
                    }
                    UHHeapFree(&v131, v120);
                    PreNotifyEnvironment = 0;
                    v129 = 0;
                  }
                  if ( *((_DWORD *)v2[4] + 38) && (unsigned int)CMachine::IsAuditingLogFull(v119) )
                  {
                    v129 = WlRemindersDisplay(2LL, 0LL, 0LL, 1LL);
                    if ( v129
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
                    v129 = 0;
                  }
                  v121 = v2[4];
                  MachinePolicy = CMachine::GetMachinePolicy(v2[1], L"ReportControllerMissing", 0xFFFFFFFF);
                  if ( (unsigned int)CUser::ShouldReportCachedLogon(v121, MachinePolicy) )
                  {
                    v129 = WlRemindersDisplay(6LL, 0LL, 0LL, 1LL);
                    if ( v129 )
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
                    v129 = 0;
                  }
                }
                goto LABEL_325;
              }
              WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_32979bee6e5f341cb9c18901cd947489_Traceguids, v93);
            }
            v94 = WPP_GLOBAL_Control;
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
  if ( v134 )
    CUser::StopImpersonating(v9);
  v123 = lpMem;
  if ( lpMem )
  {
    v124 = GetProcessHeap();
    HeapFree(v124, 0, v123);
  }
  if ( v5 )
    UHHeapFree(&v131, v7);
  LOBYTE(v4) = PreNotifyEnvironment != 0;
  v125 = WlStateMachineSetSignal(v4, 0LL);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v166);
  return v125;
}

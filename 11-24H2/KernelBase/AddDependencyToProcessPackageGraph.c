/*
 * XREFs of AddDependencyToProcessPackageGraph @ 0x18011A000
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x180001008 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180002538 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapSz@G@@U1@U2@U2@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapSz@G@@344AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18000286C (--$Write@U-$_tlgWrapperByVal@$03@@U1@U-$_tlgWrapSz@G@@U1@U2@U2@U-$_tlgWrapperByVal@$07@@@-$_tlgW.c)
 *     GetProcAddress @ 0x180009F50 (GetProcAddress.c)
 *     LoadLibraryExW @ 0x180019530 (LoadLibraryExW.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x1800224B0 (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ??$Allocate@E@ARI@@YAPEAE_K@Z @ 0x1800226EC (--$Allocate@E@ARI@@YAPEAE_K@Z.c)
 *     ??0ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x180022724 (--0ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x1800247D8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ?CountPackageFamilyInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z @ 0x180028C2C (-CountPackageFamilyInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180029430 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x18002A2E0 (-GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800747A8 (--1-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     ?LoadDependencyMiniRepository@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z @ 0x18007519C (-LoadDependencyMiniRepository@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@PEBGPEAVPro.c)
 *     ?Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z @ 0x1800771D0 (-Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x180077304 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddPackageNameAlias@ProcessPackageGraphEntry@ARI@@QEAAJPEBG@Z @ 0x1800A5B74 (-AddPackageNameAlias@ProcessPackageGraphEntry@ARI@@QEAAJPEBG@Z.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800AD38C (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF4C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x1800AE4CC (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800AE508 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AEFF4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_EnsureCorrectInboxAppVersionIsRegistered@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800BE6D4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_EnsureCorrectInboxAppVersionIsRegistered@.c)
 *     ?UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ @ 0x1800C90D0 (-UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800E3394 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockExclusi.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x1800E7250 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?LogDMRRefreshPackageInfoFailed@DependencyMiniRepository@ARI@@YAXPEBGJ0@Z @ 0x1800F39C8 (-LogDMRRefreshPackageInfoFailed@DependencyMiniRepository@ARI@@YAXPEBGJ0@Z.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x1800F3DA0 (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     _tlgKeywordOn @ 0x1800F532C (_tlgKeywordOn.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x1800FBF18 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?RtlEnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AJPEAU1@@Z$1?RtlLeaveCriticalSection@@YAJ0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800FF1D8 (-RtlEnterCriticalSection@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AJPEAU1@@Z$1?RtlLeaveCriticalSection@@YAJ0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800FFBB8 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AJPEAU1@@Z$1-RtlLeaveCritica.c)
 *     UpdatePackageStatus @ 0x18010E7B0 (UpdatePackageStatus.c)
 *     ?SetAlternatePathForLoaderIsFirstPackageFamily@ProcessPackageGraphEntry@ARI@@QEAAX_N@Z @ 0x18010FF5C (-SetAlternatePathForLoaderIsFirstPackageFamily@ProcessPackageGraphEntry@ARI@@QEAAX_N@Z.c)
 *     ?Insert@ProcessPackageGraphEntry@ARI@@SAJPEAV12@0_N@Z @ 0x180112158 (-Insert@ProcessPackageGraphEntry@ARI@@SAJPEAV12@0_N@Z.c)
 *     ??$tip_make_shared_nothrow@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@$$V@details@tip2@@YA?AV?$com_ptr_t@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x18012056C (--$tip_make_shared_nothrow@V-$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioT.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801245FC (--1-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-$int.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x180125048 (--1-$test_watcher@V-$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180125070 (--1-$com_ptr_t@V-$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AHPEAX@Z$1?CloseHandle@@YAH0@ZPEAX@details@wil@@SAXPEAX@Z @ 0x1801258D4 (-close_reset@-$close_invoke_helper@$00P6AHPEAX@Z$1-CloseHandle@@YAH0@ZPEAX@details@wil@@SAXPEAX@.c)
 *     ??$set_flag_value@PEAG@?$shared_data@$0A@$0A@$0A@@details@tip2@@QEAAXGPEBDPEAG@Z @ 0x180146FDC (--$set_flag_value@PEAG@-$shared_data@$0A@$0A@$0A@@details@tip2@@QEAAXGPEBDPEAG@Z.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x180147228 (--1-$test_data_control@V-$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTe.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@@1@XZ @ 0x1801473B8 (--C-$tip_test@V-$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@d.c)
 *     GetBestMatchPackageFullNameAndStatus @ 0x18014795C (GetBestMatchPackageFullNameAndStatus.c)
 *     GetBestMatchPackageFullNameAndStatusFallbackForInboxPackageScenario @ 0x1801481A4 (GetBestMatchPackageFullNameAndStatusFallbackForInboxPackageScenario.c)
 *     IsPackageHardeningAllowed @ 0x180149114 (IsPackageHardeningAllowed.c)
 *     IsRunningOnLocalSystem @ 0x1801491C4 (IsRunningOnLocalSystem.c)
 *     IsTempProfilePBReminderSet @ 0x18014922C (IsTempProfilePBReminderSet.c)
 *     LogInboxPackagePreRegisterInfoFromRegistry @ 0x180149488 (LogInboxPackagePreRegisterInfoFromRegistry.c)
 *     ?Release@?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@AEAAKXZ @ 0x180149AEC (-Release@-$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UseLocalInboxApplicationsRegistryCheck@@@details@wil@@QEAA_NXZ @ 0x18014A3E4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_UseLocalInboxApplicationsRegistry.c)
 *     ?close@?$test_data_control@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@@tip2@@QEAAXXZ @ 0x18014A480 (-close@-$test_data_control@V-$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioT.c)
 *     ?complete_helper@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z @ 0x18014A4B0 (-complete_helper@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x18014A6F8 (-ensure_data@-$tip_test@V-$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipT.c)
 *     ?get_or_add_flag_under_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEAUtest_flag@3@GPEBD@Z @ 0x18014B06C (-get_or_add_flag_under_lock@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEAUtest_flag@3@GPEBD@Z.c)
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18014B468 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x18014B6D4 (-reset@-$com_ptr_t@V-$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@.c)
 *     ?set_value@test_flag@tip2@@QEAAXPEBG@Z @ 0x18014BFF4 (-set_value@test_flag@tip2@@QEAAXPEBG@Z.c)
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ @ 0x18014C060 (-start@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA-AU_GUID@@XZ.c)
 *     ?AppxAllUserStoreIsInboxPackage@@YAJPEBG_NPEA_N@Z @ 0x180154E60 (-AppxAllUserStoreIsInboxPackage@@YAJPEBG_NPEA_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall AddDependencyToProcessPackageGraph(char *a1, unsigned __int16 *a2, int a3, int a4)
{
  char v5; // r12
  char v7; // al
  __int64 v8; // rbx
  const char *v9; // rdx
  const char *v10; // rax
  tip2::test_flag *v11; // rax
  _QWORD *v12; // rax
  __int64 v13; // rdx
  volatile signed __int32 *v14; // rax
  void *v15; // rcx
  unsigned int BestMatchPackageFullNameAndStatus; // eax
  int IsRegistered; // ebx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  unsigned __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // r8
  unsigned __int16 *v25; // r9
  __int64 v26; // rcx
  int BestMatchPackageFullNameAndStatusFallbackForInboxPackageScenario; // eax
  int v28; // eax
  __int64 v29; // rdx
  unsigned __int16 **v30; // r9
  bool v31; // dl
  int IsInboxPackage; // eax
  const char *v33; // rdx
  const char *v34; // rax
  __int64 v35; // rbx
  __int64 *v36; // rcx
  __int64 v37; // rbx
  const char *v38; // rdx
  const char *v39; // rax
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // r9
  int v43; // eax
  const char *v44; // rdx
  const char *v45; // rax
  __int64 v46; // rbx
  unsigned __int16 *v47; // rdx
  signed int v48; // eax
  __int64 v49; // rbx
  const char *v50; // rdx
  const char *v51; // rax
  __int64 v52; // rcx
  __int64 v53; // r8
  __int64 v54; // r9
  __int64 v55; // r8
  __int64 v56; // r9
  PVOID v57; // rbx
  signed int v58; // eax
  int DependencyMiniRepository; // r14d
  FARPROC MSIXForceReRegisterPackage; // rdi
  __int64 v61; // r8
  __int64 v62; // r9
  signed int v63; // eax
  __int64 v64; // rdx
  int v65; // eax
  unsigned __int16 **v66; // r9
  unsigned int v67; // edi
  signed int v68; // eax
  int updated; // eax
  unsigned __int16 *v70; // r14
  int v71; // eax
  ARI::DependencyMiniRepository *v72; // rcx
  ARI::ProcessPackageGraphEntry *v73; // rax
  struct ARI::ProcessPackageGraphEntry *v74; // rax
  struct ARI::ProcessPackageGraphEntry *v75; // rdi
  ARI::DependencyMiniRepository *v76; // rcx
  __int64 v77; // rdx
  ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *v78; // rcx
  int v79; // eax
  int v80; // r14d
  unsigned __int16 *v81; // r12
  ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *v82; // rcx
  const unsigned __int16 *FullName; // r14
  int v84; // eax
  signed __int32 v85; // ebx
  int v86; // eax
  __int64 v87; // r8
  __int64 v88; // r9
  const unsigned __int16 *v89; // r8
  const unsigned __int16 *v90; // r9
  PVOID v91; // rcx
  const WCHAR *v92; // rcx
  const WCHAR *v93; // rax
  const char *v94; // rax
  __int64 v95; // rbx
  unsigned int v97; // [rsp+30h] [rbp-D8h]
  char *v98; // [rsp+30h] [rbp-D8h]
  __int64 v99; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int16 *v100; // [rsp+70h] [rbp-98h] BYREF
  bool v101[8]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v102; // [rsp+80h] [rbp-88h] BYREF
  int v103; // [rsp+88h] [rbp-80h]
  void *v104; // [rsp+90h] [rbp-78h] BYREF
  PVOID P; // [rsp+98h] [rbp-70h] BYREF
  int v106; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v107; // [rsp+A8h] [rbp-60h] BYREF
  int v108; // [rsp+B0h] [rbp-58h] BYREF
  unsigned int v109; // [rsp+B4h] [rbp-54h] BYREF
  HMODULE Library; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int16 v111[4]; // [rsp+C0h] [rbp-48h] BYREF
  int v112; // [rsp+C8h] [rbp-40h] BYREF
  int v113; // [rsp+CCh] [rbp-3Ch] BYREF
  int v114; // [rsp+D0h] [rbp-38h] BYREF
  int v115; // [rsp+D4h] [rbp-34h] BYREF
  int v116; // [rsp+D8h] [rbp-30h] BYREF
  const WCHAR *v117; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v118; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v119; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v120; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v121; // [rsp+100h] [rbp-8h] BYREF
  __int64 v122; // [rsp+108h] [rbp+0h] BYREF
  struct ARI::DependencyMiniRepository::_HEADER *Src; // [rsp+110h] [rbp+8h] BYREF
  _RTL_SRWLOCK *v124; // [rsp+118h] [rbp+10h] BYREF
  __int64 v125; // [rsp+120h] [rbp+18h] BYREF
  const WCHAR *v126; // [rsp+128h] [rbp+20h] BYREF
  void *v127; // [rsp+130h] [rbp+28h] BYREF
  __int64 v128; // [rsp+138h] [rbp+30h] BYREF
  const WCHAR *v129; // [rsp+140h] [rbp+38h] BYREF
  __int64 v130; // [rsp+148h] [rbp+40h] BYREF
  const WCHAR *v131; // [rsp+150h] [rbp+48h] BYREF
  _BYTE v132[8]; // [rsp+158h] [rbp+50h] BYREF
  __int64 v133; // [rsp+160h] [rbp+58h] BYREF
  const WCHAR *v134; // [rsp+168h] [rbp+60h] BYREF
  const WCHAR *v135; // [rsp+170h] [rbp+68h] BYREF
  const WCHAR *v136; // [rsp+178h] [rbp+70h] BYREF
  _BYTE v137[8]; // [rsp+180h] [rbp+78h] BYREF
  void **v138; // [rsp+188h] [rbp+80h] BYREF
  _QWORD v139[3]; // [rsp+190h] [rbp+88h] BYREF
  int v140; // [rsp+1A8h] [rbp+A0h]
  __int64 v141; // [rsp+1B0h] [rbp+A8h]
  char v142; // [rsp+1B8h] [rbp+B0h]
  LPVOID pv; // [rsp+1C0h] [rbp+B8h] BYREF
  _RTL_CRITICAL_SECTION *v144[2]; // [rsp+1C8h] [rbp+C0h] BYREF
  void **v145; // [rsp+1D8h] [rbp+D0h] BYREF
  _BYTE v146[24]; // [rsp+1E0h] [rbp+D8h] BYREF
  int v147; // [rsp+1F8h] [rbp+F0h]
  __int64 v148; // [rsp+210h] [rbp+108h]
  wil::details::in1diag3 *retaddr; // [rsp+250h] [rbp+148h]
  void *v150; // [rsp+258h] [rbp+150h] BYREF
  unsigned __int16 *v151; // [rsp+260h] [rbp+158h]
  int v152; // [rsp+268h] [rbp+160h]

  v152 = a3;
  v151 = a2;
  v100 = 0LL;
  v103 = 0;
  LOBYTE(v150) = 0;
  LOBYTE(v99) = 0;
  v5 = 0;
  v102 = 0LL;
  v138 = &tip2::test_watcher<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::`vftable';
  v139[0] = 0LL;
  v139[1] = &v138;
  v139[2] = 0LL;
  v140 = 0;
  v141 = 0LL;
  v142 = 0;
  tip2::details::tip_make_shared_nothrow<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>,>(&pv);
  tip2::tip_test<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::operator->(
    &v102,
    &v107);
  v7 = IsTempProfilePBReminderSet();
  v8 = v107;
  *(_BYTE *)(v107 + 272) = v7;
  *(_BYTE *)(v8 + 273) = IsRunningOnLocalSystem();
  *(_BYTE *)(v8 + 285) = IsPackageHardeningAllowed(0LL);
  v10 = tip2::details::reason_string(
          (tip2::details *)"AddDependencyToProcessPackageGraphInboxScenarioTipTest::reason::packageFamilyNameFromParameterFlag",
          v9);
  v11 = (tip2::test_flag *)tip2::details::shared_data<0,0,0>::get_or_add_flag_under_lock(v8 + 8, 8LL, v10);
  if ( v11 )
    tip2::test_flag::set_value(v11, (const unsigned __int16 *)a1);
  tip2::test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::close(&v107);
  tip2::test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::~test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>(&v107);
  if ( v102 && (*(_QWORD *)(v102 + 248) || (*(_DWORD *)(v102 + 72) & 0x100) != 0) )
    wil::com_ptr_t<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>,wil::err_returncode_policy>::reset(&v102);
  v12 = (_QWORD *)tip2::tip_test<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::ensure_data(&v102);
  tip2::details::shared_data<0,0,0>::start(*v12 + 8LL, v144);
  v145 = &tip2::test_watcher<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v146,
    (struct wil::details::IFailureCallback *)&v145,
    0LL,
    1);
  v14 = (volatile signed __int32 *)v102;
  v148 = v102;
  if ( v102 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v102 + 352));
    v14 = (volatile signed __int32 *)v148;
  }
  v15 = pv;
  pv = (LPVOID)v14;
  if ( v14 )
    _InterlockedIncrement(v14 + 88);
  if ( v15 )
    tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>::Release(v15);
  if ( v147 )
  {
    if ( !v140 )
      wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v139, v13);
  }
  else if ( v140 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v139);
  }
  tip2::test_watcher<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::~test_watcher<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>(&v145);
  LOBYTE(v97) = 0;
  BestMatchPackageFullNameAndStatus = GetBestMatchPackageFullNameAndStatus(
                                        (unsigned __int16 *)a1,
                                        (__int64)&v150,
                                        v97,
                                        (__int64)&v102,
                                        (__int64)&g_hKernelbaseFallbackProvider,
                                        (__int64)&v99);
  IsRegistered = wil::details::in1diag3::Log_IfFailedMsg(
                   retaddr,
                   (void *)0x623,
                   (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
                   (const char *)BestMatchPackageFullNameAndStatus,
                   (__int64)"AddDependencyToProcessPackageGraph failed with an error when looking for packageFamilyName = %ls)",
                   a1);
  if ( IsRegistered < 0 )
  {
    if ( (unsigned int)dword_1803ADCD8 > 5 && tlgKeywordOn((__int64)&dword_1803ADCD8, 0x400000000000LL) )
    {
      v106 = IsRegistered;
      v117 = (const WCHAR *)a1;
      v107 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        v18,
        (__int64)&unk_18036A570,
        v19,
        v20,
        &v117,
        (__int64)&v106,
        (__int64)&v107);
    }
    v21 = (unsigned int)IsRegistered;
    v22 = 1582LL;
    goto LABEL_32;
  }
  tip2::tip_test<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::operator->(
    &v102,
    &v118);
  v23 = v118;
  *(_DWORD *)(v118 + 344) = v103;
  *(_BYTE *)(v23 + 278) = (_BYTE)v150;
  tip2::test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::close(&v118);
  tip2::test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::~test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>(&v118);
  v25 = v100;
  if ( !v100 )
  {
    if ( (unsigned int)dword_1803ADCD8 > 5 && tlgKeywordOn((__int64)&dword_1803ADCD8, 0x400000000000LL) )
    {
      v125 = 0x1000000LL;
      v112 = 15700;
      v126 = (const WCHAR *)a1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        v26,
        (__int64)&unk_18036A5FC,
        v24,
        (__int64)v25,
        &v126,
        (__int64)&v112,
        (__int64)&v125);
      v25 = v100;
    }
    if ( !v25 )
    {
      if ( !(_BYTE)v99 )
        goto LABEL_39;
      v5 = 1;
      BestMatchPackageFullNameAndStatusFallbackForInboxPackageScenario = GetBestMatchPackageFullNameAndStatusFallbackForInboxPackageScenario(
                                                                           (unsigned __int16 *)a1,
                                                                           (__int64)&v102,
                                                                           (__int64)v98);
      IsRegistered = BestMatchPackageFullNameAndStatusFallbackForInboxPackageScenario;
      if ( BestMatchPackageFullNameAndStatusFallbackForInboxPackageScenario < 0 )
      {
        v22 = 1610LL;
LABEL_31:
        v21 = (unsigned int)BestMatchPackageFullNameAndStatusFallbackForInboxPackageScenario;
LABEL_32:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v22,
          (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
          (const char *)v21);
        goto LABEL_135;
      }
      goto LABEL_38;
    }
  }
  if ( (_BYTE)v99 )
  {
    if ( !v25 )
    {
LABEL_40:
      v29 = 1619LL;
LABEL_41:
      IsRegistered = -2147009196;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)v29,
        (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
        (const char *)0x80073D54LL,
        (unsigned __int64)"AddDependencyToProcessPackageGraph: PackageFamilyName=%ls",
        a1);
      goto LABEL_135;
    }
    if ( (_BYTE)v150 )
    {
      v28 = LogInboxPackagePreRegisterInfoFromRegistry((unsigned __int16 *)a1);
      if ( v28 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x64F,
          (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
          (const char *)(unsigned int)v28);
LABEL_38:
      v25 = v100;
    }
  }
LABEL_39:
  if ( !v25 )
    goto LABEL_40;
  if ( (unsigned int)dword_1803ADCD8 > 4 )
  {
    v113 = (unsigned __int8)v150;
    v114 = v103;
    v127 = v25;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1803ADCD8,
      (__int64)&unk_18036A691,
      v24,
      (__int64)v25,
      (const WCHAR **)&v127,
      (__int64)&v114,
      (__int64)&v113);
  }
  if ( !(unsigned __int8)IsPackageHardeningAllowed(0LL) )
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_UseLocalInboxApplicationsRegistryCheck>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_UseLocalInboxApplicationsRegistryCheck>::GetImpl'::`2'::impl) )
    {
      v101[0] = 0;
      IsInboxPackage = AppxAllUserStoreIsInboxPackage(v100, v31, v101);
      if ( IsInboxPackage >= 0 )
      {
        if ( !v101[0] )
        {
          tip2::tip_test<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::operator->(
            &v102,
            &v119);
          v37 = v119;
          *(_BYTE *)(v119 + 286) = 1;
          v39 = tip2::details::reason_string(
                  (tip2::details *)"AddDependencyToProcessPackageGraphInboxScenarioTipTest::reason::bestMatchPackageFullNameFlag",
                  v38);
          tip2::details::shared_data<0,0,0>::set_flag_value<unsigned short *>(v37 + 8, 6LL, v39, v100);
          *(_WORD *)(v37 + 276) = 257;
          tip2::test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::close(&v119);
          if ( (unsigned int)dword_1803ADCD8 > 2 && tlgKeywordOn((__int64)&dword_1803ADCD8, 0x400000000000LL) )
          {
            v129 = v100;
            v128 = 0x1000000LL;
            v115 = 15700;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
              v40,
              (__int64)&unk_18036A41C,
              v41,
              v42,
              &v129,
              (__int64)&v115,
              (__int64)&v128);
          }
          v36 = &v119;
          goto LABEL_58;
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x663,
          (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
          (const char *)(unsigned int)IsInboxPackage);
      }
      tip2::tip_test<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::operator->(
        &v102,
        &v120);
      v34 = tip2::details::reason_string(
              (tip2::details *)"AddDependencyToProcessPackageGraphInboxScenarioTipTest::reason::bestMatchPackageFullNameFlag",
              v33);
      v35 = v120;
      tip2::details::shared_data<0,0,0>::set_flag_value<unsigned short *>(v120 + 8, 6LL, v34, v100);
      *(_WORD *)(v35 + 275) = 257;
      *(_BYTE *)(v35 + 277) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::close(&v120);
      v36 = &v120;
    }
    else
    {
      v108 = 0;
      v43 = MsixAppxAllUserStoreIsInboxPackage(v100, &v108);
      if ( v43 >= 0 )
      {
        if ( !v108 )
        {
          tip2::tip_test<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::operator->(
            &v102,
            &v121);
          v49 = v121;
          *(_BYTE *)(v121 + 286) = 1;
          v51 = tip2::details::reason_string(
                  (tip2::details *)"AddDependencyToProcessPackageGraphInboxScenarioTipTest::reason::bestMatchPackageFullNameFlag",
                  v50);
          tip2::details::shared_data<0,0,0>::set_flag_value<unsigned short *>(v49 + 8, 6LL, v51, v100);
          *(_BYTE *)(v49 + 277) = 1;
          tip2::test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::close(&v121);
          if ( (unsigned int)dword_1803ADCD8 > 2 && tlgKeywordOn((__int64)&dword_1803ADCD8, 0x400000000000LL) )
          {
            v131 = v100;
            v130 = 0x1000000LL;
            v116 = 15700;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
              v52,
              (__int64)&unk_18036A41C,
              v53,
              v54,
              &v131,
              (__int64)&v116,
              (__int64)&v130);
          }
          v36 = &v121;
          goto LABEL_58;
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x686,
          (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
          (const char *)(unsigned int)v43);
      }
      tip2::tip_test<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::operator->(
        &v102,
        &v122);
      v45 = tip2::details::reason_string(
              (tip2::details *)"AddDependencyToProcessPackageGraphInboxScenarioTipTest::reason::bestMatchPackageFullNameFlag",
              v44);
      v46 = v122;
      tip2::details::shared_data<0,0,0>::set_flag_value<unsigned short *>(v122 + 8, 6LL, v45, v100);
      *(_BYTE *)(v46 + 275) = 1;
      *(_BYTE *)(v46 + 277) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::close(&v122);
      v36 = &v122;
    }
LABEL_58:
    tip2::test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::~test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>(v36);
  }
  if ( (_BYTE)v150 || (v103 & 0x400800) != 0 )
  {
    IsRegistered = MsixEnsurePackageIsRegistered(v100);
    if ( IsRegistered < 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x6AA,
        (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
        (const char *)(unsigned int)IsRegistered,
        (unsigned __int64)"AddDependencyToProcessPackageGraph failed while ensuring registration for package full name = %ls",
        (const char *)v100);
      goto LABEL_135;
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_EnsureCorrectInboxAppVersionIsRegistered>::ReportUsage(
      (__int64)&`wil::Feature<__WilFeatureTraits_Feature_EnsureCorrectInboxAppVersionIsRegistered>::GetImpl'::`2'::impl,
      1u,
      v55,
      v56);
    LOBYTE(v98) = v5;
    BestMatchPackageFullNameAndStatusFallbackForInboxPackageScenario = GetBestMatchPackageFullNameAndStatus(
                                                                         (unsigned __int16 *)a1,
                                                                         (__int64)&v150,
                                                                         (unsigned int)v98,
                                                                         0LL,
                                                                         0LL,
                                                                         0LL);
    IsRegistered = BestMatchPackageFullNameAndStatusFallbackForInboxPackageScenario;
    if ( BestMatchPackageFullNameAndStatusFallbackForInboxPackageScenario < 0 )
    {
      v22 = 1712LL;
      goto LABEL_31;
    }
    v47 = v100;
    if ( !v100 )
    {
      v29 = 1715LL;
      goto LABEL_41;
    }
  }
  else
  {
    v47 = v100;
  }
  P = 0LL;
  v48 = ARI::DependencyMiniRepository::BuildFilenameForPackage(0LL, v47, (const unsigned __int16 *)&P, v30);
  IsRegistered = v48;
  if ( v48 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6B9,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)(unsigned int)v48);
LABEL_64:
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(P);
    goto LABEL_135;
  }
  v57 = P;
  v104 = (void *)-1LL;
  *(_QWORD *)v111 = 0LL;
  Src = 0LL;
  v58 = ARI::DependencyMiniRepository::Open((WCHAR *)P, v111, (unsigned __int16 **)&Src, &v104);
  DependencyMiniRepository = v58;
  if ( v58 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x6BE,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)(unsigned int)v58);
    *(_DWORD *)(*(_QWORD *)tip2::tip_test<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::operator->(
                             &v102,
                             v132)
              + 280LL) = DependencyMiniRepository;
    tip2::test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::~test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>(v132);
    Library = LoadLibraryExW(L"AppxDeploymentClient.dll", 0LL, 0);
    MSIXForceReRegisterPackage = GetProcAddress(Library, "MSIXForceReRegisterPackage");
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_EnsureCorrectInboxAppVersionIsRegistered>::ReportUsage(
      (__int64)&`wil::Feature<__WilFeatureTraits_Feature_EnsureCorrectInboxAppVersionIsRegistered>::GetImpl'::`2'::impl,
      1u,
      v61,
      v62);
    v63 = ((__int64 (__fastcall *)(unsigned __int16 *))MSIXForceReRegisterPackage)(v100);
    if ( v63 < 0 )
    {
      v64 = 1744LL;
LABEL_87:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v64,
        (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
        (const char *)(unsigned int)v63);
      updated = UpdatePackageStatus((ARI::Internal *)v100, 0LL, 0x8000000);
      if ( updated < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x6DE,
          (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
          (const char *)(unsigned int)updated);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6EE,
        (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
        (const char *)(unsigned int)DependencyMiniRepository);
      wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&Library);
      goto LABEL_90;
    }
    LOBYTE(v98) = v5;
    v65 = GetBestMatchPackageFullNameAndStatus((unsigned __int16 *)a1, (__int64)&v150, (unsigned int)v98, 0LL, 0LL, 0LL);
    v67 = v65;
    if ( v65 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6D3,
        (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
        (const char *)(unsigned int)v65);
      wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&Library);
LABEL_133:
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v104);
      v91 = v57;
      goto LABEL_134;
    }
    v68 = ARI::DependencyMiniRepository::BuildFilenameForPackage(0LL, v100, (const unsigned __int16 *)&P, v66);
    IsRegistered = v68;
    if ( v68 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6D4,
        (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
        (const char *)(unsigned int)v68);
      wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&Library);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v104);
      goto LABEL_64;
    }
    if ( (char *)v104 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      wil::details::close_invoke_helper<1,int (*)(void *),&int CloseHandle(void *),void *>::close_reset();
    v57 = P;
    v104 = (void *)-1LL;
    v63 = ARI::DependencyMiniRepository::Open((WCHAR *)P, v111, (unsigned __int16 **)&Src, &v104);
    if ( v63 < 0 )
    {
      v64 = 1749LL;
      goto LABEL_87;
    }
    wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&Library);
  }
  v70 = (unsigned __int16 *)Src;
  v71 = ARI::DependencyMiniRepository::_HEADER::Verify(Src, *(unsigned __int64 *)v111);
  v67 = v71;
  if ( v71 < 0 )
  {
    v72 = (ARI::DependencyMiniRepository *)L"<PEB>";
    if ( v57 )
      v72 = (ARI::DependencyMiniRepository *)v57;
    ARI::DependencyMiniRepository::LogDMRCorrupt(
      v72,
      (const unsigned __int16 *)(unsigned int)v71,
      *(int *)v111,
      0LL,
      0x38495241u,
      v70);
    goto LABEL_133;
  }
  v73 = (ARI::ProcessPackageGraphEntry *)ARI::Allocate<unsigned char>(0xD0uLL);
  if ( !v73 || (v74 = ARI::ProcessPackageGraphEntry::ProcessPackageGraphEntry(v73), (v75 = v74) == 0LL) )
  {
    v67 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6FA,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_132;
  }
  v76 = (ARI::DependencyMiniRepository *)L"<PEB>";
  if ( v57 )
    v76 = (ARI::DependencyMiniRepository *)v57;
  DependencyMiniRepository = ARI::Globals::LoadDependencyMiniRepository(
                               (struct ARI::DependencyMiniRepository::_HEADER *)v70,
                               v76,
                               v74);
  if ( DependencyMiniRepository < 0 )
  {
    v77 = 1787LL;
LABEL_102:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v77,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)(unsigned int)DependencyMiniRepository);
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v75);
LABEL_90:
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v104);
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v57);
    IsRegistered = DependencyMiniRepository;
    goto LABEL_135;
  }
  v78 = (ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *)*((_QWORD *)v75 + 13);
  v109 = 0;
  v79 = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::CountPackageFamilyInGraph(v78, (unsigned __int16 *)a1, &v109);
  v80 = v79;
  if ( v79 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x58D,
      (int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
      (const char *)(unsigned int)v79);
  if ( v80 < 0 )
  {
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v75);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v104);
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v57);
    IsRegistered = -2147009196;
    goto LABEL_135;
  }
  *((_DWORD *)v75 + 4) |= 8u;
  *((_DWORD *)v75 + 5) = v152;
  if ( (a4 & 1) != 0 )
  {
    *((_DWORD *)v75 + 6) = v109;
    ARI::ProcessPackageGraphEntry::SetAlternatePathForLoaderIsFirstPackageFamily(v75);
  }
  v81 = v151;
  DependencyMiniRepository = ARI::ProcessPackageGraphEntry::AddPackageNameAlias(v75, v151);
  if ( DependencyMiniRepository < 0 )
  {
    v77 = 1808LL;
    goto LABEL_102;
  }
  v82 = (ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)*((_QWORD *)v75 + 12);
  if ( v82 )
    FullName = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetFullName(v82);
  else
    FullName = 0LL;
  wil::AcquireSRWLockExclusive(&v124, &ARI::Globals::s_packageInfoLock);
  v84 = ARI::ProcessPackageGraphEntry::Insert(ARI::Globals::ppg, v75, a4 != 0);
  v67 = v84;
  if ( v84 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x716,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)(unsigned int)v84);
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v124);
LABEL_132:
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
    goto LABEL_133;
  }
  v85 = _InterlockedIncrement((volatile signed __int32 *)&ARI::Globals::s_generationId);
  v86 = ARI::Globals::UpdateLoaderAlternatePath();
  v67 = v86;
  if ( v86 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x71C,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)(unsigned int)v86);
    ARI::DependencyMiniRepository::LogDMRRefreshPackageInfoFailed(
      (ARI::DependencyMiniRepository *)P,
      (const unsigned __int16 *)v67,
      v89,
      v90);
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v124);
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v104);
    v91 = P;
LABEL_134:
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v91);
    IsRegistered = v67;
    goto LABEL_135;
  }
  if ( (unsigned int)dword_1803ADCD8 > 4 )
  {
    v133 = 0x1000000LL;
    v92 = (const WCHAR *)L"<null>";
    v106 = v85;
    v93 = (const WCHAR *)L"<null>";
    LODWORD(v117) = a4;
    if ( v81 )
      v93 = v81;
    v134 = v93;
    v94 = L"<null>";
    if ( a1 )
      v94 = a1;
    v135 = (const WCHAR *)v94;
    if ( FullName )
      v92 = FullName;
    LODWORD(v107) = v152;
    v136 = v92;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
      (__int64)v92,
      (__int64)&unk_18036A4C5,
      v87,
      v88,
      (__int64)&v107,
      (__int64)&v117,
      &v136,
      (__int64)&v106,
      &v135,
      &v134,
      (__int64)&v133);
  }
  *(_BYTE *)(*(_QWORD *)tip2::tip_test<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::operator->(
                          &v102,
                          v137)
           + 284LL) = 1;
  tip2::test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::~test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>(v137);
  if ( v102 )
  {
    v95 = v102 + 8;
    wil::RtlEnterCriticalSection(v144, (_RTL_CRITICAL_SECTION *)(v102 + 200));
    *(_DWORD *)(v95 + 64) |= 0x300u;
    if ( *(_QWORD *)(v95 + 240) )
      tip2::details::shared_data<0,0,0>::complete_helper(v95, 2LL);
    wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,long (*)(_RTL_CRITICAL_SECTION *),&long RtlLeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,2>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,long (*)(_RTL_CRITICAL_SECTION *),&long RtlLeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,2>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>(v144);
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v124);
  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v104);
  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(P);
  IsRegistered = 0;
LABEL_135:
  tip2::test_watcher<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::~test_watcher<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>(&v138);
  wil::com_ptr_t<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>,wil::err_returncode_policy>(&v102);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v100);
  return (unsigned int)IsRegistered;
}

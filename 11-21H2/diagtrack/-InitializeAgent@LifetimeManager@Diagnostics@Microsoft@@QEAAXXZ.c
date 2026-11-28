/*
 * XREFs of ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A34B0
 * Callers:
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x1801A3CC8 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 * Callees:
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N0@Z @ 0x1800208A0 (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18003ECB0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x180047268 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x18005D6E0 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18006E5A8 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18008EFC0 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180097CE4 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ??$?0Vsz_wstring_view@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x1800B132C (--$-0Vsz_wstring_view@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800FD29C (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x180115D44 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$function@$$A6AXAEBU_CMS_WNF_CONTAINER_STATE_PAYLOAD@@@Z@wistd@@QEAA@XZ @ 0x180135A34 (--1-$function@$$A6AXAEBU_CMS_WNF_CONTAINER_STATE_PAYLOAD@@@Z@wistd@@QEAA@XZ.c)
 *     ?rfind@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x180137F4C (-rfind@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_W_K@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801891A0 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1801928E8 (--1-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@.c)
 *     ??1?$unique_ptr@VIProxySource@Diagnostics@Microsoft@@U?$default_delete@VIProxySource@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18019BCD0 (--1-$unique_ptr@VIProxySource@Diagnostics@Microsoft@@U-$default_delete@VIProxySource@Diagnostics.c)
 *     wistd::function_void___cdecl(_CMS_WNF_CONTAINER_STATE_PAYLOAD_const_&)_::function_void___cdecl(_CMS_WNF_CONTAINER_STATE_PAYLOAD_const_&)___lambda_c880aa70eaa5f6e05a93c7944f28d4f1__void_ @ 0x18019C1CC (wistd--function_void___cdecl(_CMS_WNF_CONTAINER_STATE_PAYLOAD_const_-)_--function_void___cdecl(_.c)
 *     ??$make_unique@VAgent@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VAgent@Diagnostics@Microsoft@@U?$default_delete@VAgent@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18019CAA4 (--$make_unique@VAgent@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VAgent@Diagnostics@M.c)
 *     ??$make_unique@VAgentUtcApiManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VAgentUtcApiManager@Diagnostics@Microsoft@@U?$default_delete@VAgentUtcApiManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18019CB14 (--$make_unique@VAgentUtcApiManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VAgentU.c)
 *     ??$make_unique@VDTraceManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VDTraceManager@Diagnostics@Microsoft@@U?$default_delete@VDTraceManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18019CCD4 (--$make_unique@VDTraceManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VDTraceManag.c)
 *     ??$make_unique@VEnterpriseData@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VEnterpriseData@Diagnostics@Microsoft@@U?$default_delete@VEnterpriseData@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18019CD0C (--$make_unique@VEnterpriseData@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VEnterprise.c)
 *     ??$make_unique@VEscalationEngine@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VEscalationEngine@Diagnostics@Microsoft@@U?$default_delete@VEscalationEngine@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18019CD44 (--$make_unique@VEscalationEngine@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VEscalati.c)
 *     ??$make_unique@VHeartbeatManager@Diagnostics@Microsoft@@_NAEAY05$$CB_WAEBV?$bitset@$08@std@@$0A@@std@@YA?AV?$unique_ptr@VHeartbeatManager@Diagnostics@Microsoft@@U?$default_delete@VHeartbeatManager@Diagnostics@Microsoft@@@std@@@0@$$QEA_NAEAY05$$CB_WAEBV?$bitset@$08@0@@Z @ 0x18019CD7C (--$make_unique@VHeartbeatManager@Diagnostics@Microsoft@@_NAEAY05$$CB_WAEBV-$bitset@$08@std@@$0A@.c)
 *     ??$make_unique@VPrivacyKeyManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VPrivacyKeyManager@Diagnostics@Microsoft@@U?$default_delete@VPrivacyKeyManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18019CF08 (--$make_unique@VPrivacyKeyManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VPrivacy.c)
 *     ??$make_unique@VProxySourceRegistry@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VProxySourceRegistry@Diagnostics@Microsoft@@U?$default_delete@VProxySourceRegistry@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18019CFD0 (--$make_unique@VProxySourceRegistry@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VProxy.c)
 *     ??$make_unique@VScenarioCounterStorage@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VScenarioCounterStorage@Diagnostics@Microsoft@@U?$default_delete@VScenarioCounterStorage@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18019D008 (--$make_unique@VScenarioCounterStorage@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VSc.c)
 *     ??$make_unique@VScenarioObjectCache@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VScenarioObjectCache@Diagnostics@Microsoft@@U?$default_delete@VScenarioObjectCache@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18019D040 (--$make_unique@VScenarioObjectCache@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VScena.c)
 *     ??$make_unique@VSettingsManager@Diagnostics@Microsoft@@AEAUSettingsManagerConfig@23@$0A@@std@@YA?AV?$unique_ptr@VSettingsManager@Diagnostics@Microsoft@@U?$default_delete@VSettingsManager@Diagnostics@Microsoft@@@std@@@0@AEAUSettingsManagerConfig@Diagnostics@Microsoft@@@Z @ 0x18019D078 (--$make_unique@VSettingsManager@Diagnostics@Microsoft@@AEAUSettingsManagerConfig@23@$0A@@std@@YA.c)
 *     ??$make_unique@VSevilleEventlogManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VSevilleEventlogManager@Diagnostics@Microsoft@@U?$default_delete@VSevilleEventlogManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18019D1DC (--$make_unique@VSevilleEventlogManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VSe.c)
 *     ??$make_unique@VSyntheticAggregationManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VSyntheticAggregationManager@Diagnostics@Microsoft@@U?$default_delete@VSyntheticAggregationManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18019D324 (--$make_unique@VSyntheticAggregationManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_pt.c)
 *     ??$make_unique@VSystemStateManager@Diagnostics@Microsoft@@V?$unique_ptr@VProxySourceMutable@Diagnostics@Microsoft@@U?$default_delete@VProxySourceMutable@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@YA?AV?$unique_ptr@VSystemStateManager@Diagnostics@Microsoft@@U?$default_delete@VSystemStateManager@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$unique_ptr@VProxySourceMutable@Diagnostics@Microsoft@@U?$default_delete@VProxySourceMutable@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18019D35C (--$make_unique@VSystemStateManager@Diagnostics@Microsoft@@V-$unique_ptr@VProxySourceMutable@Diag.c)
 *     ??$make_unique@VTraceManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VTraceManager@Diagnostics@Microsoft@@U?$default_delete@VTraceManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18019D440 (--$make_unique@VTraceManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VTraceManager.c)
 *     ??$make_unique@VUserManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VUserManager@Diagnostics@Microsoft@@U?$default_delete@VUserManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18019D478 (--$make_unique@VUserManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VUserManager@D.c)
 *     ??$make_wnf_subscription@U_CMS_WNF_CONTAINER_STATE_PAYLOAD@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU_CMS_WNF_CONTAINER_STATE_PAYLOAD@@@Z@wistd@@K@Z @ 0x18019D4E8 (--$make_wnf_subscription@U_CMS_WNF_CONTAINER_STATE_PAYLOAD@@@wil@@YA-AV-$unique_any_t@V-$unique_.c)
 *     _lambda_c880aa70eaa5f6e05a93c7944f28d4f1_::_lambda_c880aa70eaa5f6e05a93c7944f28d4f1_ @ 0x18019D6FC (_lambda_c880aa70eaa5f6e05a93c7944f28d4f1_--_lambda_c880aa70eaa5f6e05a93c7944f28d4f1_.c)
 *     ??1?$unique_ptr@VAgentManager@Diagnostics@Microsoft@@U?$default_delete@VAgentManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18019E864 (--1-$unique_ptr@VAgentManager@Diagnostics@Microsoft@@U-$default_delete@VAgentManager@Diagnostics.c)
 *     ??1?$unique_ptr@VAgentETWConsumer@Diagnostics@Microsoft@@U?$default_delete@VAgentETWConsumer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18019E898 (--1-$unique_ptr@VAgentETWConsumer@Diagnostics@Microsoft@@U-$default_delete@VAgentETWConsumer@Dia.c)
 *     ??1?$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U?$default_delete@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18019E8D0 (--1-$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U-$default_delete@VAgentScena.c)
 *     ??1?$unique_ptr@VAgentUtcApiManager@Diagnostics@Microsoft@@U?$default_delete@VAgentUtcApiManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18019E904 (--1-$unique_ptr@VAgentUtcApiManager@Diagnostics@Microsoft@@U-$default_delete@VAgentUtcApiManager.c)
 *     ??1?$unique_ptr@VEventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18019E958 (--1-$unique_ptr@VEventTranscriptManager@Diagnostics@Microsoft@@U-$default_delete@VEventTranscrip.c)
 *     ??1?$unique_ptr@VDTraceManager@Diagnostics@Microsoft@@U?$default_delete@VDTraceManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18019E9BC (--1-$unique_ptr@VDTraceManager@Diagnostics@Microsoft@@U-$default_delete@VDTraceManager@Diagnosti.c)
 *     ??1?$unique_ptr@VEscalationEngine@Diagnostics@Microsoft@@U?$default_delete@VEscalationEngine@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18019E9DC (--1-$unique_ptr@VEscalationEngine@Diagnostics@Microsoft@@U-$default_delete@VEscalationEngine@Dia.c)
 *     ??1?$unique_ptr@VHeartbeatManager@Diagnostics@Microsoft@@U?$default_delete@VHeartbeatManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18019EA1C (--1-$unique_ptr@VHeartbeatManager@Diagnostics@Microsoft@@U-$default_delete@VHeartbeatManager@Dia.c)
 *     ??1?$unique_ptr@VMetadataEngine@Diagnostics@Microsoft@@U?$default_delete@VMetadataEngine@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18019EAF4 (--1-$unique_ptr@VMetadataEngine@Diagnostics@Microsoft@@U-$default_delete@VMetadataEngine@Diagnos.c)
 *     ??1?$unique_ptr@VScenarioCounterStorage@Diagnostics@Microsoft@@U?$default_delete@VScenarioCounterStorage@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18019EB48 (--1-$unique_ptr@VScenarioCounterStorage@Diagnostics@Microsoft@@U-$default_delete@VScenarioCounte.c)
 *     ??1?$unique_ptr@VScenarioObjectCache@Diagnostics@Microsoft@@U?$default_delete@VScenarioObjectCache@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18019EB68 (--1-$unique_ptr@VScenarioObjectCache@Diagnostics@Microsoft@@U-$default_delete@VScenarioObjectCac.c)
 *     ??1?$unique_ptr@VSevilleEventlogManager@Diagnostics@Microsoft@@U?$default_delete@VSevilleEventlogManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18019EBF0 (--1-$unique_ptr@VSevilleEventlogManager@Diagnostics@Microsoft@@U-$default_delete@VSevilleEventlo.c)
 *     ??1?$unique_ptr@VSyntheticAggregationManager@Diagnostics@Microsoft@@U?$default_delete@VSyntheticAggregationManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18019EC48 (--1-$unique_ptr@VSyntheticAggregationManager@Diagnostics@Microsoft@@U-$default_delete@VSynthetic.c)
 *     ?EnsureAclsOnFolder@LifetimeManager@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1801A1C84 (-EnsureAclsOnFolder@LifetimeManager@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$char_t.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1801C5C44 (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     ??0MetadataEngine@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1801CFA24 (--0MetadataEngine@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ?StartTransportThreadAndConnect@Agent@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801D5798 (-StartTransportThreadAndConnect@Agent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x18026EBD4 (--0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ?RegisterInterface@ApiServer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@Z @ 0x1802A06CC (-RegisterInterface@ApiServer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?StartRpcServer@ApiServer@Diagnostics@Microsoft@@QEAAJXZ @ 0x1802A0998 (-StartRpcServer@ApiServer@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall Microsoft::Diagnostics::LifetimeManager::InitializeAgent(Microsoft::Diagnostics::LifetimeManager *this)
{
  unsigned __int64 v2; // rax
  _QWORD *v3; // rax
  __int64 v4; // rcx
  int Directory; // eax
  __int64 v6; // rcx
  LPWSTR *v7; // rax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  __int64 RegistryConfig; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  __int64 v16; // rax
  bool v17; // bl
  __int64 v18; // rdx
  __int64 v19; // r8
  const char *v20; // r9
  __int64 *v21; // rax
  __int64 v22; // rdx
  __int64 *v23; // rax
  __int64 v24; // rcx
  __int64 *v25; // rax
  __int64 v26; // rcx
  __int64 *v27; // rax
  __int64 v28; // rcx
  __int64 *v29; // rax
  __int64 v30; // rcx
  unsigned int v31; // edx
  Microsoft::Diagnostics::ProxySourceRegistry **v32; // rax
  __int64 *v33; // rax
  __int64 v34; // rcx
  __int64 *v35; // rax
  __int64 v36; // rcx
  unsigned int v37; // edx
  __int64 *v38; // rax
  __int64 v39; // rcx
  __int64 *v40; // rax
  __int64 v41; // rcx
  __int64 *v42; // rax
  __int64 v43; // rcx
  unsigned int v44; // edx
  __int64 *v45; // rax
  __int64 v46; // rcx
  unsigned int v47; // edx
  _QWORD *v48; // rbx
  __int64 *v49; // rax
  __int64 v50; // rcx
  unsigned int v51; // edx
  __int64 *v52; // rax
  __int64 v53; // rcx
  __int64 v54; // rax
  unsigned int v55; // edx
  __int64 *v56; // rax
  __int64 v57; // rcx
  unsigned int v58; // edx
  __int64 *v59; // rax
  __int64 v60; // rcx
  __int64 v61; // rax
  __int64 *v62; // rax
  __int64 v63; // rcx
  void *v64; // rax
  const char *v65; // r9
  Microsoft::Diagnostics::ApiServer *v66; // rcx
  int started; // eax
  int v68; // eax
  int v69; // eax
  int v70; // eax
  int v71; // [rsp+28h] [rbp-E0h]
  int v72; // [rsp+38h] [rbp-D0h] BYREF
  int v73; // [rsp+3Ch] [rbp-CCh] BYREF
  _QWORD v74[3]; // [rsp+40h] [rbp-C8h] BYREF
  void (__fastcall ***v75)(_QWORD, __int64); // [rsp+58h] [rbp-B0h] BYREF
  __int128 v76; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v77; // [rsp+70h] [rbp-98h]
  __m128i v78; // [rsp+78h] [rbp-90h] BYREF
  __int128 v79; // [rsp+88h] [rbp-80h] BYREF
  __int64 v80[2]; // [rsp+98h] [rbp-70h] BYREF
  __int128 v81; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v82; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v83; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v84; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v85; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v86; // [rsp+F8h] [rbp-10h] BYREF
  __m128i v87; // [rsp+108h] [rbp+0h] BYREF
  __m128i v88; // [rsp+118h] [rbp+10h] BYREF
  __int128 v89; // [rsp+128h] [rbp+20h] BYREF
  __int128 v90; // [rsp+138h] [rbp+30h] BYREF
  __int128 v91; // [rsp+148h] [rbp+40h] BYREF
  void *v92; // [rsp+158h] [rbp+50h] BYREF
  __m128i v93; // [rsp+168h] [rbp+60h] BYREF
  __int128 v94; // [rsp+178h] [rbp+70h] BYREF
  __int128 v95; // [rsp+188h] [rbp+80h] BYREF
  __int128 v96; // [rsp+198h] [rbp+90h] BYREF
  __int128 v97; // [rsp+1A8h] [rbp+A0h] BYREF
  LPWSTR v98[4]; // [rsp+1B8h] [rbp+B0h] BYREF
  _QWORD v99[4]; // [rsp+1D8h] [rbp+D0h] BYREF
  _QWORD v100[16]; // [rsp+1F8h] [rbp+F0h] BYREF
  _BYTE v101[224]; // [rsp+278h] [rbp+170h] BYREF
  _BYTE v102[224]; // [rsp+358h] [rbp+250h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+450h] [rbp+348h]

  std::wstring::wstring(v98, (__m128i *)&off_18033FC60);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v98, 1, 0LL);
  v2 = std::wstring::rfind((char *)v98, 92, 0xFFFFFFFFFFFFFFFFuLL);
  if ( v2 == -1LL )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2B1,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)0x80070057LL,
      v71);
  v79 = 0uLL;
  v3 = std::wstring::substr(v98, v99, 0LL, v2);
  v4 = v3[2];
  if ( v3[3] >= 8uLL )
    v3 = (_QWORD *)*v3;
  *(_QWORD *)&v82 = v3;
  *((_QWORD *)&v82 + 1) = v4;
  v90 = v79;
  v89 = v82;
  Directory = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory((__int64)&v89, 1, (__int64)&v90);
  if ( Directory < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2B2,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)Directory,
      v71);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v99);
  v7 = v98;
  if ( v98[3] >= (LPWSTR)8 )
    v7 = (LPWSTR *)v98[0];
  v78.m128i_i64[0] = (__int64)v7;
  v78.m128i_i64[1] = (__int64)v98[2];
  v88 = *(__m128i *)&off_18033FC50;
  v87 = v78;
  Microsoft::Diagnostics::LifetimeManager::EnsureAclsOnFolder(v6, &v87, &v88);
  v86 = *(_OWORD *)&off_18033FC50;
  v85 = *(_OWORD *)&off_18033FC60;
  v8 = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory((__int64)&v85, 0, (__int64)&v86);
  if ( v8 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2B9,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v8,
      v71);
  v81 = 0uLL;
  v84 = 0uLL;
  v83 = *(_OWORD *)&off_18033FA20;
  v9 = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory((__int64)&v83, 1, (__int64)&v84);
  if ( v9 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2BA,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v9,
      v71);
  v93 = *(__m128i *)&off_18033FB40;
  v10 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v93);
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2BD,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v10);
  *((_QWORD *)&v76 + 1) = 0LL;
  v77 = 0LL;
  v94 = 0u;
  v95 = *(_OWORD *)&off_18033FB40;
  v11 = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory((__int64)&v95, 0, (__int64)&v94);
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2BE,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v11);
  LODWORD(v75) = 0;
  v96 = *(_OWORD *)&off_18033FA00;
  v97 = *(_OWORD *)&off_180334648;
  RegistryConfig = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
                     (unsigned int)v101,
                     (unsigned int)&v75,
                     (unsigned int)&v97,
                     (unsigned int)&v96,
                     0);
  *((_BYTE *)this + 2140) = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(RegistryConfig) == 1;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v101,
    v13,
    v14,
    v15);
  LODWORD(v74[0]) = 0;
  v91 = *(_OWORD *)&Microsoft::Diagnostics::LifetimeManager::k_waitForRestoreValue;
  *(_OWORD *)&v74[1] = *(_OWORD *)&Microsoft::Diagnostics::LifetimeManager::k_waitForRestoreKey;
  v16 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
          (unsigned int)v102,
          (unsigned int)v74,
          (unsigned int)&v74[1],
          (unsigned int)&v91,
          0);
  v17 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v16) == 1;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v102,
    v18,
    v19,
    v20);
  if ( v17 )
  {
    v21 = lambda_c880aa70eaa5f6e05a93c7944f28d4f1_::_lambda_c880aa70eaa5f6e05a93c7944f28d4f1_(v80, (__int64)this);
    wistd::function_void___cdecl__CMS_WNF_CONTAINER_STATE_PAYLOAD_const____::function_void___cdecl__CMS_WNF_CONTAINER_STATE_PAYLOAD_const______lambda_c880aa70eaa5f6e05a93c7944f28d4f1__void_(
      v100,
      *v21);
    wil::make_wnf_subscription<_CMS_WNF_CONTAINER_STATE_PAYLOAD>(&v76, v22, (__int64)v100);
    wistd::function<void (_CMS_WNF_CONTAINER_STATE_PAYLOAD const &)>::~function<void (_CMS_WNF_CONTAINER_STATE_PAYLOAD const &)>((__int64)v100);
    Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)this + 269), 0xFFFFFFFF);
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>((__int64 *)&v76);
  }
  v23 = std::make_unique<Microsoft::Diagnostics::UserManager,,0>(&v76);
  v24 = *v23;
  *v23 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 248, v24);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>((void (__fastcall ****)(_QWORD, __int64))&v76);
  v73 = 0;
  v25 = std::make_unique<Microsoft::Diagnostics::SettingsManager,Microsoft::Diagnostics::SettingsManagerConfig &,0>(
          &v75,
          (struct Microsoft::Diagnostics::SettingsManagerConfig *)&v73);
  v26 = *v25;
  *v25 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 222, v26);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v75);
  v27 = std::make_unique<Microsoft::Diagnostics::SevilleEventlogManager,,0>(&v83);
  v28 = *v27;
  *v27 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 257, v28);
  std::unique_ptr<Microsoft::Diagnostics::SevilleEventlogManager>::~unique_ptr<Microsoft::Diagnostics::SevilleEventlogManager>((void **)&v83);
  v29 = std::make_unique<Microsoft::Diagnostics::SyntheticAggregationManager,,0>(&v84);
  v30 = *v29;
  *v29 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 264, v30);
  std::unique_ptr<Microsoft::Diagnostics::SyntheticAggregationManager>::~unique_ptr<Microsoft::Diagnostics::SyntheticAggregationManager>(
    (Microsoft::Diagnostics::SyntheticAggregationManager **)&v84,
    v31);
  v32 = std::make_unique<Microsoft::Diagnostics::ProxySourceRegistry,,0>((Microsoft::Diagnostics::ProxySourceRegistry **)&v86);
  v33 = std::make_unique<Microsoft::Diagnostics::SystemStateManager,std::unique_ptr<Microsoft::Diagnostics::ProxySourceMutable>,0>(
          &v85,
          v32);
  v34 = *v33;
  *v33 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 244, v34);
  std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager>::~unique_ptr<Microsoft::Diagnostics::EventTranscriptManager>((__int64 (__fastcall ****)(_QWORD, __int64))&v85);
  std::unique_ptr<Microsoft::Diagnostics::IProxySource>::~unique_ptr<Microsoft::Diagnostics::IProxySource>((__int64 (__fastcall ****)(_QWORD, __int64))&v86);
  LOBYTE(v72) = 0;
  v35 = std::make_unique<Microsoft::Diagnostics::HeartbeatManager,bool,wchar_t const (&)[6],std::bitset<9> const &,0>(
          &v87,
          &v72);
  v36 = *v35;
  *v35 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 240, v36);
  std::unique_ptr<Microsoft::Diagnostics::HeartbeatManager>::~unique_ptr<Microsoft::Diagnostics::HeartbeatManager>(
    (Microsoft::Diagnostics::HeartbeatManager **)&v87,
    v37);
  v38 = std::make_unique<Microsoft::Diagnostics::PrivacyKeyManager,,0>(&v88);
  v39 = *v38;
  *v38 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 232, v39);
  std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager>::~unique_ptr<Microsoft::Diagnostics::EventTranscriptManager>(&v88);
  v40 = std::make_unique<Microsoft::Diagnostics::EnterpriseData,,0>(&v89);
  v41 = *v40;
  *v40 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 237, v41);
  std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager>::~unique_ptr<Microsoft::Diagnostics::EventTranscriptManager>((__int64 (__fastcall ****)(_QWORD, __int64))&v89);
  Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)this, (int *)v74, 1);
  v42 = std::make_unique<Microsoft::Diagnostics::ScenarioCounterStorage,,0>(&v90);
  v43 = *v42;
  *v42 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 235, v43);
  std::unique_ptr<Microsoft::Diagnostics::ScenarioCounterStorage>::~unique_ptr<Microsoft::Diagnostics::ScenarioCounterStorage>(
    (Microsoft::Diagnostics::ScenarioCounterStorage **)&v90,
    v44);
  v45 = std::make_unique<Microsoft::Diagnostics::EscalationEngine,,0>((_QWORD *)&v76 + 1);
  v46 = *v45;
  *v45 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 233, v46);
  std::unique_ptr<Microsoft::Diagnostics::EscalationEngine>::~unique_ptr<Microsoft::Diagnostics::EscalationEngine>(
    (Microsoft::Diagnostics::EscalationEngine **)&v76 + 1,
    v47);
  v48 = operator new(0x58uLL);
  *((_QWORD *)&v76 + 1) = v48;
  memset_0(v48, 0, 0x58uLL);
  *v48 = &Microsoft::Diagnostics::AgentScenarioObjectStorage::`vftable';
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(v48 + 1));
  *((_QWORD *)&v76 + 1) = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 259, (__int64)v48);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>((void (__fastcall ****)(_QWORD, __int64))&v76 + 1);
  v49 = std::make_unique<Microsoft::Diagnostics::ScenarioObjectCache,,0>(&v81);
  v50 = *v49;
  *v49 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 260, v50);
  std::unique_ptr<Microsoft::Diagnostics::ScenarioObjectCache>::~unique_ptr<Microsoft::Diagnostics::ScenarioObjectCache>(
    (Microsoft::Diagnostics::ScenarioObjectCache **)&v81,
    v51);
  v52 = std::make_unique<Microsoft::Diagnostics::TraceManager,,0>(&v78);
  v53 = *v52;
  *v52 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 234, v53);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v78);
  v78.m128i_i64[0] = (__int64)operator new(0x158uLL);
  v54 = Microsoft::Diagnostics::MetadataEngine::MetadataEngine(
          (Microsoft::Diagnostics::MetadataEngine *)v78.m128i_i64[0],
          1);
  v78.m128i_i64[0] = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 236, v54);
  std::unique_ptr<Microsoft::Diagnostics::MetadataEngine>::~unique_ptr<Microsoft::Diagnostics::MetadataEngine>(
    (Microsoft::Diagnostics::MetadataEngine **)&v78,
    v55);
  v56 = std::make_unique<Microsoft::Diagnostics::DTraceManager,,0>(&v82);
  v57 = *v56;
  *v56 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 262, v57);
  std::unique_ptr<Microsoft::Diagnostics::DTraceManager>::~unique_ptr<Microsoft::Diagnostics::DTraceManager>(
    (Microsoft::Diagnostics::DTraceManager **)&v82,
    v58);
  v59 = std::make_unique<Microsoft::Diagnostics::Agent,,0>(&v79);
  v60 = *v59;
  *v59 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 253, v60);
  std::unique_ptr<Microsoft::Diagnostics::AgentManager>::~unique_ptr<Microsoft::Diagnostics::AgentManager>((__int64 (__fastcall ****)(_QWORD, __int64))&v79);
  *(_QWORD *)&v79 = operator new(0xB08uLL);
  *(_OWORD *)&v74[1] = *(_OWORD *)&Microsoft::Diagnostics::AgentETWConsumer::k_agentRealtimeSessionName;
  v61 = Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer((PVOID)v79);
  *(_QWORD *)&v79 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 254, v61);
  std::unique_ptr<Microsoft::Diagnostics::AgentETWConsumer>::~unique_ptr<Microsoft::Diagnostics::AgentETWConsumer>((__int64 (__fastcall ****)(_QWORD, __int64))&v79);
  v62 = std::make_unique<Microsoft::Diagnostics::AgentUtcApiManager,,0>(v80);
  v63 = *v62;
  *v62 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 247, v63);
  std::unique_ptr<Microsoft::Diagnostics::AgentUtcApiManager>::~unique_ptr<Microsoft::Diagnostics::AgentUtcApiManager>(v80);
  (*(void (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)this + 254) + 24LL))(*((_QWORD *)this + 254), &v91);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v92);
  v64 = (void *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 254) + 40LL))(*((_QWORD *)this + 254));
  if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v64, 0x7530u) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x304,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      v65);
  Microsoft::Diagnostics::Agent::StartTransportThreadAndConnect(*((Microsoft::Diagnostics::Agent **)this + 253));
  started = Microsoft::Diagnostics::ApiServer::StartRpcServer(v66);
  if ( started < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x309,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)started);
  *(_OWORD *)&v74[1] = *(_OWORD *)&off_18033FAC0;
  v68 = Microsoft::Diagnostics::ApiServer::RegisterInterface(*((_QWORD *)this + 247), &v74[1], &unk_1803434A0);
  if ( v68 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x30A,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v68);
  *(_OWORD *)&v74[1] = *(_OWORD *)&off_18033FAB0;
  v69 = Microsoft::Diagnostics::ApiServer::RegisterInterface(*((_QWORD *)this + 247), &v74[1], &unk_180344650);
  if ( v69 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x30B,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v69);
  *(_OWORD *)&v74[1] = *(_OWORD *)&off_18033FA90;
  v70 = Microsoft::Diagnostics::ApiServer::RegisterInterface(*((_QWORD *)this + 247), &v74[1], &unk_180344D30);
  if ( v70 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x30C,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v70);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v98);
}

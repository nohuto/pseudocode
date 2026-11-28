/*
 * XREFs of ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A42B0
 * Callers:
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x1801A4AA0 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x1800191B0 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18001DDAC (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18003BB70 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18003D354 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180042900 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x1800438E0 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800441F0 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x180045DEC (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N0@Z @ 0x180084ABC (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 *     ?rfind@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x1800F0EFC (-rfind@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_W_K@Z.c)
 *     ??1?$function@$$A6AXAEBU_CMS_WNF_CONTAINER_STATE_PAYLOAD@@@Z@wistd@@QEAA@XZ @ 0x1800F2588 (--1-$function@$$A6AXAEBU_CMS_WNF_CONTAINER_STATE_PAYLOAD@@@Z@wistd@@QEAA@XZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133BB0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1801379D4 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x180169AE4 (memset_0.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180179D20 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180185F34 (--1-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@.c)
 *     ??1?$unique_ptr@VIProxySource@Diagnostics@Microsoft@@U?$default_delete@VIProxySource@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180197740 (--1-$unique_ptr@VIProxySource@Diagnostics@Microsoft@@U-$default_delete@VIProxySource@Diagnostics.c)
 *     wistd::function_void___cdecl(_CMS_WNF_CONTAINER_STATE_PAYLOAD_const_&)_::function_void___cdecl(_CMS_WNF_CONTAINER_STATE_PAYLOAD_const_&)___lambda_e722c98a6037e670d4dd946aff8f8c5d__void_ @ 0x180197BD0 (wistd--function_void___cdecl(_CMS_WNF_CONTAINER_STATE_PAYLOAD_const_-)_--function_void___cdecl(_.c)
 *     ??$make_unique@VAgent@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VAgent@Diagnostics@Microsoft@@U?$default_delete@VAgent@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180198798 (--$make_unique@VAgent@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VAgent@Diagnostics@M.c)
 *     ??$make_unique@VAgentUtcApiManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VAgentUtcApiManager@Diagnostics@Microsoft@@U?$default_delete@VAgentUtcApiManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180198808 (--$make_unique@VAgentUtcApiManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VAgentU.c)
 *     ??$make_unique@VDTraceManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VDTraceManager@Diagnostics@Microsoft@@U?$default_delete@VDTraceManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801989B0 (--$make_unique@VDTraceManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VDTraceManag.c)
 *     ??$make_unique@VEnterpriseData@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VEnterpriseData@Diagnostics@Microsoft@@U?$default_delete@VEnterpriseData@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801989E8 (--$make_unique@VEnterpriseData@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VEnterprise.c)
 *     ??$make_unique@VEscalationEngine@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VEscalationEngine@Diagnostics@Microsoft@@U?$default_delete@VEscalationEngine@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180198A20 (--$make_unique@VEscalationEngine@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VEscalati.c)
 *     ??$make_unique@VHeartbeatManager@Diagnostics@Microsoft@@_NAEAY05$$CB_WAEBV?$bitset@$08@std@@$0A@@std@@YA?AV?$unique_ptr@VHeartbeatManager@Diagnostics@Microsoft@@U?$default_delete@VHeartbeatManager@Diagnostics@Microsoft@@@std@@@0@$$QEA_NAEAY05$$CB_WAEBV?$bitset@$08@0@@Z @ 0x180198A58 (--$make_unique@VHeartbeatManager@Diagnostics@Microsoft@@_NAEAY05$$CB_WAEBV-$bitset@$08@std@@$0A@.c)
 *     ??$make_unique@VPrivacyKeyManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VPrivacyKeyManager@Diagnostics@Microsoft@@U?$default_delete@VPrivacyKeyManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180198BE4 (--$make_unique@VPrivacyKeyManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VPrivacy.c)
 *     ??$make_unique@VProxySourceRegistry@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VProxySourceRegistry@Diagnostics@Microsoft@@U?$default_delete@VProxySourceRegistry@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180198CA0 (--$make_unique@VProxySourceRegistry@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VProxy.c)
 *     ??$make_unique@VScenarioCounterStorage@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VScenarioCounterStorage@Diagnostics@Microsoft@@U?$default_delete@VScenarioCounterStorage@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180198CD8 (--$make_unique@VScenarioCounterStorage@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VSc.c)
 *     ??$make_unique@VScenarioObjectCache@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VScenarioObjectCache@Diagnostics@Microsoft@@U?$default_delete@VScenarioObjectCache@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180198D10 (--$make_unique@VScenarioObjectCache@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VScena.c)
 *     ??$make_unique@VSettingsManager@Diagnostics@Microsoft@@AEAUSettingsManagerConfig@23@$0A@@std@@YA?AV?$unique_ptr@VSettingsManager@Diagnostics@Microsoft@@U?$default_delete@VSettingsManager@Diagnostics@Microsoft@@@std@@@0@AEAUSettingsManagerConfig@Diagnostics@Microsoft@@@Z @ 0x180198D48 (--$make_unique@VSettingsManager@Diagnostics@Microsoft@@AEAUSettingsManagerConfig@23@$0A@@std@@YA.c)
 *     ??$make_unique@VSevilleEventlogManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VSevilleEventlogManager@Diagnostics@Microsoft@@U?$default_delete@VSevilleEventlogManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180198EB0 (--$make_unique@VSevilleEventlogManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VSe.c)
 *     ??$make_unique@VSyntheticAggregationManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VSyntheticAggregationManager@Diagnostics@Microsoft@@U?$default_delete@VSyntheticAggregationManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180199000 (--$make_unique@VSyntheticAggregationManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_pt.c)
 *     ??$make_unique@VSystemStateManager@Diagnostics@Microsoft@@V?$unique_ptr@VProxySourceMutable@Diagnostics@Microsoft@@U?$default_delete@VProxySourceMutable@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@YA?AV?$unique_ptr@VSystemStateManager@Diagnostics@Microsoft@@U?$default_delete@VSystemStateManager@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$unique_ptr@VProxySourceMutable@Diagnostics@Microsoft@@U?$default_delete@VProxySourceMutable@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x180199038 (--$make_unique@VSystemStateManager@Diagnostics@Microsoft@@V-$unique_ptr@VProxySourceMutable@Diag.c)
 *     ??$make_unique@VTraceManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VTraceManager@Diagnostics@Microsoft@@U?$default_delete@VTraceManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18019911C (--$make_unique@VTraceManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VTraceManager.c)
 *     ??$make_unique@VUserManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VUserManager@Diagnostics@Microsoft@@U?$default_delete@VUserManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180199154 (--$make_unique@VUserManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VUserManager@D.c)
 *     ??$make_wnf_subscription@U_CMS_WNF_CONTAINER_STATE_PAYLOAD@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU_CMS_WNF_CONTAINER_STATE_PAYLOAD@@@Z@wistd@@K@Z @ 0x1801991C4 (--$make_wnf_subscription@U_CMS_WNF_CONTAINER_STATE_PAYLOAD@@@wil@@YA-AV-$unique_any_t@V-$unique_.c)
 *     _lambda_e722c98a6037e670d4dd946aff8f8c5d_::_lambda_e722c98a6037e670d4dd946aff8f8c5d_ @ 0x180199440 (_lambda_e722c98a6037e670d4dd946aff8f8c5d_--_lambda_e722c98a6037e670d4dd946aff8f8c5d_.c)
 *     ??1?$unique_ptr@VAgentManager@Diagnostics@Microsoft@@U?$default_delete@VAgentManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18019A904 (--1-$unique_ptr@VAgentManager@Diagnostics@Microsoft@@U-$default_delete@VAgentManager@Diagnostics.c)
 *     ??1?$unique_ptr@VAgentETWConsumer@Diagnostics@Microsoft@@U?$default_delete@VAgentETWConsumer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18019A938 (--1-$unique_ptr@VAgentETWConsumer@Diagnostics@Microsoft@@U-$default_delete@VAgentETWConsumer@Dia.c)
 *     ??1?$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U?$default_delete@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18019A970 (--1-$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U-$default_delete@VAgentScena.c)
 *     ??1?$unique_ptr@VAgentUtcApiManager@Diagnostics@Microsoft@@U?$default_delete@VAgentUtcApiManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18019A9A4 (--1-$unique_ptr@VAgentUtcApiManager@Diagnostics@Microsoft@@U-$default_delete@VAgentUtcApiManager.c)
 *     ??1?$unique_ptr@VEventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18019A9D8 (--1-$unique_ptr@VEventTranscriptManager@Diagnostics@Microsoft@@U-$default_delete@VEventTranscrip.c)
 *     ??1?$unique_ptr@VDTraceManager@Diagnostics@Microsoft@@U?$default_delete@VDTraceManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18019AA5C (--1-$unique_ptr@VDTraceManager@Diagnostics@Microsoft@@U-$default_delete@VDTraceManager@Diagnosti.c)
 *     ??1?$unique_ptr@VEscalationEngine@Diagnostics@Microsoft@@U?$default_delete@VEscalationEngine@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18019AA7C (--1-$unique_ptr@VEscalationEngine@Diagnostics@Microsoft@@U-$default_delete@VEscalationEngine@Dia.c)
 *     ??1?$unique_ptr@VHeartbeatManager@Diagnostics@Microsoft@@U?$default_delete@VHeartbeatManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18019AB0C (--1-$unique_ptr@VHeartbeatManager@Diagnostics@Microsoft@@U-$default_delete@VHeartbeatManager@Dia.c)
 *     ??1?$unique_ptr@VMetadataEngine@Diagnostics@Microsoft@@U?$default_delete@VMetadataEngine@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18019ABE4 (--1-$unique_ptr@VMetadataEngine@Diagnostics@Microsoft@@U-$default_delete@VMetadataEngine@Diagnos.c)
 *     ??1?$unique_ptr@VScenarioCounterStorage@Diagnostics@Microsoft@@U?$default_delete@VScenarioCounterStorage@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18019AC38 (--1-$unique_ptr@VScenarioCounterStorage@Diagnostics@Microsoft@@U-$default_delete@VScenarioCounte.c)
 *     ??1?$unique_ptr@VScenarioObjectCache@Diagnostics@Microsoft@@U?$default_delete@VScenarioObjectCache@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18019AC58 (--1-$unique_ptr@VScenarioObjectCache@Diagnostics@Microsoft@@U-$default_delete@VScenarioObjectCac.c)
 *     ??1?$unique_ptr@VSevilleEventlogManager@Diagnostics@Microsoft@@U?$default_delete@VSevilleEventlogManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18019ACE0 (--1-$unique_ptr@VSevilleEventlogManager@Diagnostics@Microsoft@@U-$default_delete@VSevilleEventlo.c)
 *     ??1?$unique_ptr@VSyntheticAggregationManager@Diagnostics@Microsoft@@U?$default_delete@VSyntheticAggregationManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18019AD38 (--1-$unique_ptr@VSyntheticAggregationManager@Diagnostics@Microsoft@@U-$default_delete@VSynthetic.c)
 *     ?EnsureAclsOnFolder@LifetimeManager@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18019DF94 (-EnsureAclsOnFolder@LifetimeManager@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$char_t.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1801D10E4 (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     ??0MetadataEngine@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1801DC2E0 (--0MetadataEngine@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ?StartTransportThreadAndConnect@Agent@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801E1E20 (-StartTransportThreadAndConnect@Agent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1802A8528 (--0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ?RegisterInterface@ApiServer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@Z @ 0x1802DD214 (-RegisterInterface@ApiServer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?StartRpcServer@ApiServer@Diagnostics@Microsoft@@QEAAJXZ @ 0x1802DD4D0 (-StartRpcServer@ApiServer@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall Microsoft::Diagnostics::LifetimeManager::InitializeAgent(Microsoft::Diagnostics::LifetimeManager *this)
{
  unsigned __int64 v2; // rax
  _QWORD *v3; // rax
  int v4; // eax
  __int64 v5; // rcx
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  __int64 RegistryConfig; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  __int64 v14; // rax
  bool v15; // bl
  __int64 v16; // rdx
  __int64 v17; // r8
  const char *v18; // r9
  __int64 *v19; // rax
  __int64 v20; // rdx
  struct wil::details::wnf_subscription_state_base *v21; // rdx
  __int64 *v22; // rax
  __int64 v23; // rcx
  __int64 *v24; // rax
  __int64 v25; // rcx
  __int64 *v26; // rax
  __int64 v27; // rcx
  __int64 *v28; // rax
  __int64 v29; // rcx
  unsigned int v30; // edx
  Microsoft::Diagnostics::ProxySourceRegistry **v31; // rax
  __int64 *v32; // rax
  __int64 v33; // rcx
  __int64 *v34; // rax
  __int64 v35; // rcx
  unsigned int v36; // edx
  __int64 *v37; // rax
  __int64 v38; // rcx
  __int64 *v39; // rax
  __int64 v40; // rcx
  __int64 *v41; // rax
  __int64 v42; // rcx
  unsigned int v43; // edx
  __int64 *v44; // rax
  __int64 v45; // rcx
  unsigned int v46; // edx
  _QWORD *v47; // rbx
  __int64 *v48; // rax
  __int64 v49; // rcx
  unsigned int v50; // edx
  __int64 *v51; // rax
  __int64 v52; // rcx
  __int64 v53; // rax
  unsigned int v54; // edx
  __int64 *v55; // rax
  __int64 v56; // rcx
  unsigned int v57; // edx
  __int64 *v58; // rax
  __int64 v59; // rcx
  __int64 v60; // rax
  __int64 *v61; // rax
  __int64 v62; // rcx
  void *v63; // rax
  const char *v64; // r9
  Microsoft::Diagnostics::ApiServer *v65; // rcx
  int started; // eax
  int v67; // eax
  int v68; // eax
  int v69; // eax
  int v70; // [rsp+28h] [rbp-E0h]
  int v71; // [rsp+38h] [rbp-D0h] BYREF
  int v72; // [rsp+3Ch] [rbp-CCh] BYREF
  _QWORD v73[3]; // [rsp+40h] [rbp-C8h] BYREF
  void (__fastcall ***v74)(_QWORD, __int64); // [rsp+58h] [rbp-B0h] BYREF
  __int128 v75; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v76; // [rsp+70h] [rbp-98h]
  __int64 (__fastcall ***v77[2])(_QWORD, __int64); // [rsp+78h] [rbp-90h] BYREF
  __m128i v78; // [rsp+88h] [rbp-80h] BYREF
  __int64 v79[2]; // [rsp+98h] [rbp-70h] BYREF
  __int128 v80; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v81; // [rsp+B8h] [rbp-50h] BYREF
  __m128i v82; // [rsp+C8h] [rbp-40h] BYREF
  __m128i v83; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v84; // [rsp+E8h] [rbp-20h] BYREF
  __m128i v85; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v86; // [rsp+108h] [rbp+0h] BYREF
  __m128i v87; // [rsp+118h] [rbp+10h] BYREF
  __m128i v88; // [rsp+128h] [rbp+20h] BYREF
  __int128 v89; // [rsp+138h] [rbp+30h] BYREF
  __m128i v90; // [rsp+148h] [rbp+40h] BYREF
  __int128 v91; // [rsp+158h] [rbp+50h] BYREF
  __int128 v92; // [rsp+168h] [rbp+60h] BYREF
  __int128 v93; // [rsp+178h] [rbp+70h] BYREF
  _QWORD v94[2]; // [rsp+188h] [rbp+80h] BYREF
  void *v95; // [rsp+198h] [rbp+90h] BYREF
  __int64 v96; // [rsp+1A0h] [rbp+98h] BYREF
  LPWSTR v97[4]; // [rsp+1B0h] [rbp+A8h] BYREF
  _QWORD v98[5]; // [rsp+1D0h] [rbp+C8h] BYREF
  _QWORD v99[16]; // [rsp+1F8h] [rbp+F0h] BYREF
  _BYTE v100[224]; // [rsp+278h] [rbp+170h] BYREF
  _BYTE v101[224]; // [rsp+358h] [rbp+250h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+450h] [rbp+348h]

  std::wstring::wstring((__int64)v97, (void **)&off_18037F830);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v97, 1, 0LL);
  v2 = std::wstring::rfind((char *)v97, 92, 0xFFFFFFFFFFFFFFFFuLL);
  if ( v2 == -1LL )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x327,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)0x80070057LL,
      v70);
  v77[0] = 0LL;
  v77[1] = 0LL;
  v3 = std::wstring::substr(v97, v98, 0LL, v2);
  v89 = 0u;
  v78 = *(__m128i *)std::wstring::operator std::wstring_view(v3, &v96);
  v4 = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(&v78, 1, (__int64)&v89);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x328,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v4,
      v70);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v98);
  v88 = *(__m128i *)&off_18037F810;
  v87 = *(__m128i *)std::wstring::operator std::wstring_view(v97, v94);
  Microsoft::Diagnostics::LifetimeManager::EnsureAclsOnFolder(v5, &v87, &v88);
  v86 = *(_OWORD *)&off_18037F810;
  v85 = *(__m128i *)&off_18037F830;
  v6 = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(&v85, 0, (__int64)&v86);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x32F,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v6,
      v70);
  v80 = 0uLL;
  v84 = 0uLL;
  v83 = *(__m128i *)&off_18037F5A0;
  v7 = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(&v83, 1, (__int64)&v84);
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x330,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v7,
      v70);
  v82 = *(__m128i *)&off_18037F6E0;
  v8 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v82);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x333,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v8);
  *((_QWORD *)&v75 + 1) = 0LL;
  v76 = 0LL;
  v81 = 0u;
  v90 = *(__m128i *)&off_18037F6E0;
  v9 = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(&v90, 0, (__int64)&v81);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x334,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v9);
  LODWORD(v74) = 0;
  v91 = *(_OWORD *)&off_18037F580;
  v92 = *(_OWORD *)&off_1803757C8;
  RegistryConfig = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
                     (unsigned int)v100,
                     (unsigned int)&v74,
                     (unsigned int)&v92,
                     (unsigned int)&v91,
                     0);
  *((_BYTE *)this + 2268) = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(RegistryConfig) == 1;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v100,
    v11,
    v12,
    v13);
  LODWORD(v73[0]) = 0;
  v93 = *(_OWORD *)&Microsoft::Diagnostics::LifetimeManager::k_waitForRestoreValue;
  *(_OWORD *)&v73[1] = *(_OWORD *)&Microsoft::Diagnostics::LifetimeManager::k_waitForRestoreKey;
  v14 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
          (unsigned int)v101,
          (unsigned int)v73,
          (unsigned int)&v73[1],
          (unsigned int)&v93,
          0);
  v15 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v14) == 1;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v101,
    v16,
    v17,
    v18);
  if ( v15 )
  {
    v19 = lambda_e722c98a6037e670d4dd946aff8f8c5d_::_lambda_e722c98a6037e670d4dd946aff8f8c5d_(v79, (__int64)this);
    wistd::function_void___cdecl__CMS_WNF_CONTAINER_STATE_PAYLOAD_const____::function_void___cdecl__CMS_WNF_CONTAINER_STATE_PAYLOAD_const______lambda_e722c98a6037e670d4dd946aff8f8c5d__void_(
      v99,
      *v19);
    wil::make_wnf_subscription<_CMS_WNF_CONTAINER_STATE_PAYLOAD>(&v75, v20, (__int64)v99);
    wistd::function<void (_CMS_WNF_CONTAINER_STATE_PAYLOAD const &)>::~function<void (_CMS_WNF_CONTAINER_STATE_PAYLOAD const &)>((__int64)v99);
    Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)this + 285), 0xFFFFFFFF);
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>(
      (wil::details **)&v75,
      v21);
  }
  v22 = std::make_unique<Microsoft::Diagnostics::UserManager,,0>(&v75);
  v23 = *v22;
  *v22 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 261, v23);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>((void (__fastcall ****)(_QWORD, __int64))&v75);
  v72 = 0;
  v24 = std::make_unique<Microsoft::Diagnostics::SettingsManager,Microsoft::Diagnostics::SettingsManagerConfig &,0>(
          &v74,
          (struct Microsoft::Diagnostics::SettingsManagerConfig *)&v72);
  v25 = *v24;
  *v24 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 235, v25);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v74);
  v26 = std::make_unique<Microsoft::Diagnostics::SevilleEventlogManager,,0>(&v81);
  v27 = *v26;
  *v26 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 270, v27);
  std::unique_ptr<Microsoft::Diagnostics::SevilleEventlogManager>::~unique_ptr<Microsoft::Diagnostics::SevilleEventlogManager>((void **)&v81);
  v28 = std::make_unique<Microsoft::Diagnostics::SyntheticAggregationManager,,0>(&v82);
  v29 = *v28;
  *v28 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 277, v29);
  std::unique_ptr<Microsoft::Diagnostics::SyntheticAggregationManager>::~unique_ptr<Microsoft::Diagnostics::SyntheticAggregationManager>(
    (Microsoft::Diagnostics::SyntheticAggregationManager **)&v82,
    v30);
  v31 = std::make_unique<Microsoft::Diagnostics::ProxySourceRegistry,,0>((Microsoft::Diagnostics::ProxySourceRegistry **)&v84);
  v32 = std::make_unique<Microsoft::Diagnostics::SystemStateManager,std::unique_ptr<Microsoft::Diagnostics::ProxySourceMutable>,0>(
          &v83,
          v31);
  v33 = *v32;
  *v32 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 257, v33);
  std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager>::~unique_ptr<Microsoft::Diagnostics::EventTranscriptManager>(&v83);
  std::unique_ptr<Microsoft::Diagnostics::IProxySource>::~unique_ptr<Microsoft::Diagnostics::IProxySource>((__int64 (__fastcall ****)(_QWORD, __int64))&v84);
  LOBYTE(v71) = 0;
  v34 = std::make_unique<Microsoft::Diagnostics::HeartbeatManager,bool,wchar_t const (&)[6],std::bitset<9> const &,0>(
          &v85,
          &v71);
  v35 = *v34;
  *v34 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 253, v35);
  std::unique_ptr<Microsoft::Diagnostics::HeartbeatManager>::~unique_ptr<Microsoft::Diagnostics::HeartbeatManager>(
    (Microsoft::Diagnostics::HeartbeatManager **)&v85,
    v36);
  v37 = std::make_unique<Microsoft::Diagnostics::PrivacyKeyManager,,0>(&v86);
  v38 = *v37;
  *v37 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 245, v38);
  std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager>::~unique_ptr<Microsoft::Diagnostics::EventTranscriptManager>((__int64 (__fastcall ****)(_QWORD, __int64))&v86);
  v39 = std::make_unique<Microsoft::Diagnostics::EnterpriseData,,0>(&v87);
  v40 = *v39;
  *v39 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 250, v40);
  std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager>::~unique_ptr<Microsoft::Diagnostics::EventTranscriptManager>(&v87);
  Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)this, (int *)v73, 1);
  v41 = std::make_unique<Microsoft::Diagnostics::ScenarioCounterStorage,,0>(&v88);
  v42 = *v41;
  *v41 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 248, v42);
  std::unique_ptr<Microsoft::Diagnostics::ScenarioCounterStorage>::~unique_ptr<Microsoft::Diagnostics::ScenarioCounterStorage>(
    (Microsoft::Diagnostics::ScenarioCounterStorage **)&v88,
    v43);
  v44 = std::make_unique<Microsoft::Diagnostics::EscalationEngine,,0>(&v78);
  v45 = *v44;
  *v44 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 246, v45);
  std::unique_ptr<Microsoft::Diagnostics::EscalationEngine>::~unique_ptr<Microsoft::Diagnostics::EscalationEngine>(
    (Microsoft::Diagnostics::EscalationEngine **)&v78,
    v46);
  v47 = operator new(0x58uLL);
  v78.m128i_i64[0] = (__int64)v47;
  memset_0(v47, 0, 0x58uLL);
  *v47 = &Microsoft::Diagnostics::AgentScenarioObjectStorage::`vftable';
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(v47 + 1));
  v78.m128i_i64[0] = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 272, (__int64)v47);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v78);
  v48 = std::make_unique<Microsoft::Diagnostics::ScenarioObjectCache,,0>(&v89);
  v49 = *v48;
  *v48 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 273, v49);
  std::unique_ptr<Microsoft::Diagnostics::ScenarioObjectCache>::~unique_ptr<Microsoft::Diagnostics::ScenarioObjectCache>(
    (Microsoft::Diagnostics::ScenarioObjectCache **)&v89,
    v50);
  v51 = std::make_unique<Microsoft::Diagnostics::TraceManager,,0>((_QWORD *)&v75 + 1);
  v52 = *v51;
  *v51 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 247, v52);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>((void (__fastcall ****)(_QWORD, __int64))&v75 + 1);
  *((_QWORD *)&v75 + 1) = operator new(0x158uLL);
  v53 = Microsoft::Diagnostics::MetadataEngine::MetadataEngine(
          *((Microsoft::Diagnostics::MetadataEngine **)&v75 + 1),
          1);
  *((_QWORD *)&v75 + 1) = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 249, v53);
  std::unique_ptr<Microsoft::Diagnostics::MetadataEngine>::~unique_ptr<Microsoft::Diagnostics::MetadataEngine>(
    (Microsoft::Diagnostics::MetadataEngine **)&v75 + 1,
    v54);
  v55 = std::make_unique<Microsoft::Diagnostics::DTraceManager,,0>(&v80);
  v56 = *v55;
  *v55 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 275, v56);
  std::unique_ptr<Microsoft::Diagnostics::DTraceManager>::~unique_ptr<Microsoft::Diagnostics::DTraceManager>(
    (Microsoft::Diagnostics::DTraceManager **)&v80,
    v57);
  v58 = std::make_unique<Microsoft::Diagnostics::Agent,,0>(v77);
  v59 = *v58;
  *v58 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 266, v59);
  std::unique_ptr<Microsoft::Diagnostics::AgentManager>::~unique_ptr<Microsoft::Diagnostics::AgentManager>(v77);
  v77[0] = (__int64 (__fastcall ***)(_QWORD, __int64))operator new(0xD18uLL);
  *(_OWORD *)&v73[1] = *(_OWORD *)&Microsoft::Diagnostics::AgentETWConsumer::k_agentRealtimeSessionName;
  v60 = Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer(v77[0]);
  v77[0] = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 267, v60);
  std::unique_ptr<Microsoft::Diagnostics::AgentETWConsumer>::~unique_ptr<Microsoft::Diagnostics::AgentETWConsumer>(v77);
  v61 = std::make_unique<Microsoft::Diagnostics::AgentUtcApiManager,,0>(v79);
  v62 = *v61;
  *v61 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 260, v62);
  std::unique_ptr<Microsoft::Diagnostics::AgentUtcApiManager>::~unique_ptr<Microsoft::Diagnostics::AgentUtcApiManager>(v79);
  (*(void (__fastcall **)(_QWORD, _QWORD *))(**((_QWORD **)this + 267) + 24LL))(*((_QWORD *)this + 267), v94);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v95);
  v63 = (void *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 267) + 40LL))(*((_QWORD *)this + 267));
  if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v63, 0x7530u) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x37A,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      v64);
  Microsoft::Diagnostics::Agent::StartTransportThreadAndConnect(*((Microsoft::Diagnostics::Agent **)this + 266));
  started = Microsoft::Diagnostics::ApiServer::StartRpcServer(v65);
  if ( started < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x37F,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)started);
  *(_OWORD *)&v73[1] = *(_OWORD *)&off_18037F630;
  v67 = Microsoft::Diagnostics::ApiServer::RegisterInterface(*((_QWORD *)this + 260), &v73[1], &unk_180383CC0);
  if ( v67 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x380,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v67);
  *(_OWORD *)&v73[1] = *(_OWORD *)&off_18037F620;
  v68 = Microsoft::Diagnostics::ApiServer::RegisterInterface(*((_QWORD *)this + 260), &v73[1], &unk_180384F30);
  if ( v68 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x381,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v68);
  *(_OWORD *)&v73[1] = *(_OWORD *)&off_18037F610;
  v69 = Microsoft::Diagnostics::ApiServer::RegisterInterface(*((_QWORD *)this + 260), &v73[1], &unk_1803855E0);
  if ( v69 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x382,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v69);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v97);
}

/*
 * XREFs of ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBAXXZ @ 0x1800E7884
 * Callers:
 *     ?MarkEscalationPhaseComplete@ScenarioInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003B05C (-MarkEscalationPhaseComplete@ScenarioInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?WaitForIdleResources@IdleDetector@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800DDD54 (-WaitForIdleResources@IdleDetector@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x180121CF4 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEBVIAsimovEvent@23@@Z @ 0x18012D090 (-PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@DU-$char_t.c)
 *     ?WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18012EBB4 (-WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?SetReloadSettingsCompleteEvent@UtcApiManagerBase@Diagnostics@Microsoft@@QEAAXXZ @ 0x180133248 (-SetReloadSettingsCompleteEvent@UtcApiManagerBase@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     std::_Func_impl_no_alloc__lambda_c79636ca4bbe212f557d062fcf4c5e4a__void_bool_::_Do_call @ 0x180145C70 (std--_Func_impl_no_alloc__lambda_c79636ca4bbe212f557d062fcf4c5e4a__void_bool_--_Do_call.c)
 *     std::_Func_impl_no_alloc__lambda_a144023225987c4b36472c2422a0c32b__void_unsigned_long_::_Do_call @ 0x180168550 (std--_Func_impl_no_alloc__lambda_a144023225987c4b36472c2422a0c32b__void_unsigned_long_--_Do_call.c)
 *     ?EndTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x180183524 (-EndTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801836D4 (-ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00V-$basic_string_view@_WU-$char_tr.c)
 *     ?TryPreempt@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x1801839DC (-TryPreempt@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NAEAV-$unique_lock@Vrecursive_mutex@st.c)
 *     Concurrency::details::_CancellationTokenCallback__lambda_70fab0f4e2f248101cdff795102251bf___::_Exec @ 0x180192F50 (Concurrency--details--_CancellationTokenCallback__lambda_70fab0f4e2f248101cdff795102251bf___--_E.c)
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801AB068 (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_c6dad8cbaabb620888ba084775f9367f_@@XAEAVJsonBuilder@@@std@@EEAAXAEAVJsonBuilder@@@Z @ 0x1801AC7A0 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_c6dad8cbaabb620888ba084775f9367f_@@XAEAVJsonBuilder@@@s.c)
 *     ??1MetadataEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801DC648 (--1MetadataEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _lambda_c23bd5f56a5a81d67c53752eaf74080e_::operator() @ 0x1801DEBEC (_lambda_c23bd5f56a5a81d67c53752eaf74080e_--operator().c)
 *     ?ShutdownConnection@Agent@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801E19A0 (-ShutdownConnection@Agent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SignalReset@Agent@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801E1A34 (-SignalReset@Agent@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessDataReason@23@@Z @ 0x1801E7AA0 (-SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessD.c)
 *     ?BeginShutdown@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@XZ @ 0x1801EA548 (-BeginShutdown@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA-AV-$unique_any_t@V-$unique_st.c)
 *     ?RemoveAgent@AgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z @ 0x1801F0F70 (-RemoveAgent@AgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z.c)
 *     ?ShutdownConnections@AgentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F2418 (-ShutdownConnections@AgentManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CancelInProgressHostApiCalls@AgentUtcApiManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18020A714 (-CancelInProgressHostApiCalls@AgentUtcApiManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SetHRESULTForAgentMessageType@AgentUtcApiManager@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@J@Z @ 0x18020AE58 (-SetHRESULTForAgentMessageType@AgentUtcApiManager@Diagnostics@Microsoft@@QEAAJVAgentMessageType@.c)
 *     ?AbortIdleDetection@IdleDetector@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802212D4 (-AbortIdleDetection@IdleDetector@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ContainerActivityNotificationCallback@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@SAXPEAU_CMS_ACTIVITY_NOTIFICATION@@PEAX@Z @ 0x180222EB0 (-ContainerActivityNotificationCallback@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@SAXPE.c)
 *     wistd::__function::__func__lambda_247616e975f73ee097d35733842613f1__void___cdecl(void)_::operator() @ 0x180227170 (wistd--__function--__func__lambda_247616e975f73ee097d35733842613f1__void___cdecl(void)_--operato.c)
 *     ?FinishAllPendingWork@EscalationEngine@Diagnostics@Microsoft@@QEAAXXZ @ 0x18023400C (-FinishAllPendingWork@EscalationEngine@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?BreakFuse@General@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1802408CC (-BreakFuse@General@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     std::_Func_impl_no_alloc__lambda_a17ddde46bcfa69512cf907fb953e4b0__void_::_Do_call @ 0x18025DE10 (std--_Func_impl_no_alloc__lambda_a17ddde46bcfa69512cf907fb953e4b0__void_--_Do_call.c)
 *     std::_Func_impl_no_alloc__lambda_ec7e85951dd62f120c0392093e496483__void_::_Do_call @ 0x180266CB0 (std--_Func_impl_no_alloc__lambda_ec7e85951dd62f120c0392093e496483__void_--_Do_call.c)
 *     wil::details::lambda_call__lambda_28da84d3e22c5e0ebfb103c961a89cab___::_lambda_call__lambda_28da84d3e22c5e0ebfb103c961a89cab___ @ 0x180289040 (wil--details--lambda_call__lambda_28da84d3e22c5e0ebfb103c961a89cab___--_lambda_call__lambda_28da.c)
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x18028AC8C (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?StopConsumer@ETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x18028C3E0 (-StopConsumer@ETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?StopExporterQueue@ExporterManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18028E168 (-StopExporterQueue@ExporterManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _lambda_2d429f0c7852727134eb182c3eb98dfb_::operator() @ 0x1802A8BD0 (_lambda_2d429f0c7852727134eb182c3eb98dfb_--operator().c)
 *     ?ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1802A9CE8 (-ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?BeginShutdown@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802F613C (-BeginShutdown@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ChangePauseState@EventTranscriptManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1802F7330 (-ChangePauseState@EventTranscriptManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?NotifySettingUpdate@EventTranscriptManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802FC810 (-NotifySettingUpdate@EventTranscriptManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?DumpPplProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x180327F04 (-DumpPplProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV-$unique_any_t@V-$unique_storage@U-$hand.c)
 *     ?Shutdown@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJXZ @ 0x18034338C (-Shutdown@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133BD4 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

BOOL __fastcall _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBAXXZ(
        HANDLE *a1)
{
  BOOL result; // eax
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  result = SetEvent(*a1);
  if ( !result )
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x92D,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v2);
  return result;
}

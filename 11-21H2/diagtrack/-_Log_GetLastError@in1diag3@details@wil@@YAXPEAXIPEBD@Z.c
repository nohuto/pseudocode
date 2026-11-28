/*
 * XREFs of ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18018A794
 * Callers:
 *     ?ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800245E0 (-ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18008EFC0 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?OnComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800FE16C (-OnComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Initialize@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJ_N@Z @ 0x18016CA3C (-Initialize@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJ_N@Z.c)
 *     ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_NVEndpointUnregistrationReason@23@@Z @ 0x18016D0B8 (-UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_st_ea_18016D0B8.c)
 *     UtcSysprepGeneralize @ 0x18018ACD0 (UtcSysprepGeneralize.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A3ECC (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetComputerNameW@SystemStateManager@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801B36D4 (-GetComputerNameW@SystemStateManager@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits.c)
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestSettingsData@123@@Z @ 0x1801B831C (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestS.c)
 *     ?CopyDefinedInboxSettingsToMutableDirectory@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B8E18 (-CopyDefinedInboxSettingsToMutableDirectory@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CopyInboxSettingsForNamespaceToMutableDirectory@SettingsManager@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801B90E0 (-CopyInboxSettingsForNamespaceToMutableDirectory@SettingsManager@Diagnostics@Microsoft@@AEAA_NV-.c)
 *     ?LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VSettingsPayloadType@23@W4SettingsFileExistenceCheck@123@@Z @ 0x1801BA5E0 (-LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEA.c)
 *     ?RestartChildProcess@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXVRestartChildProcessReason@EnumDetails@23@@Z @ 0x1801DFC14 (-RestartChildProcess@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXVRestartChildProcessRea.c)
 *     ?UnregisterWatsonCrashRequestHelper@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UWatsonCrashRequest@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@V45@@Z @ 0x18020A830 (-UnregisterWatsonCrashRequestHelper@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAA-AV-$_Tre.c)
 *     _lambda_33d1be8c0edf0e658799945c4c444db0_::operator() @ 0x18021A0F4 (_lambda_33d1be8c0edf0e658799945c4c444db0_--operator().c)
 *     _lambda_9dc1d9be0256d3be1abcbb544dcf0043_::operator() @ 0x18021AC28 (_lambda_9dc1d9be0256d3be1abcbb544dcf0043_--operator().c)
 *     ?WnfSoftLandingRulesUpdatedCallback@ScenarioManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1802218B0 (-WnfSoftLandingRulesUpdatedCallback@ScenarioManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME@@.c)
 *     ?WnfSystemPolicyChangedCallback@ScenarioManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x180221960 (-WnfSystemPolicyChangedCallback@ScenarioManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME@@KPEA.c)
 *     std::_Func_impl_no_alloc__lambda_2e77787abf4649abe84d5fcc3eee8070__bool_AutoFindFile_const_&_::_Do_call @ 0x180221D00 (std--_Func_impl_no_alloc__lambda_2e77787abf4649abe84d5fcc3eee8070__bool_AutoFindFil_ea_180221D00.c)
 *     std::_Func_impl_no_alloc__lambda_5762adda44102126928ae3092fe61f4f__bool_AutoFindFile_const_&_::_Do_call @ 0x180221E00 (std--_Func_impl_no_alloc__lambda_5762adda44102126928ae3092fe61f4f__bool_AutoFindFil_ea_180221E00.c)
 *     std::_Func_impl_no_alloc__lambda_85f2d6e08552b3d33e971bbcaea8b36f__bool_AutoFindFile_const_&_::_Do_call @ 0x180221E80 (std--_Func_impl_no_alloc__lambda_85f2d6e08552b3d33e971bbcaea8b36f__bool_AutoFindFil_ea_180221E80.c)
 *     ?AddNewDTraceProcessToScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBUScenarioScriptData@123@K@Z @ 0x180228FF0 (-AddNewDTraceProcessToScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBUScenarioS.c)
 *     ?LaunchDTraceProcess@DTraceManager@Diagnostics@Microsoft@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@Z$1?TerminateProcessOnClose@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x180229EAC (-LaunchDTraceProcess@DTraceManager@Diagnostics@Microsoft@@AEAA-AV-$unique_any_t@V-$unique_storag.c)
 *     ??R_lambda_ae9816df7adaedf0267aa136cb80b3d4_@@QEBA_NAEBVAutoFindFile@@@Z @ 0x18022EB54 (--R_lambda_ae9816df7adaedf0267aa136cb80b3d4_@@QEBA_NAEBVAutoFindFile@@@Z.c)
 *     _lambda_f29286e1d649b6578541cd9b16bc3970_::operator() @ 0x18022EC24 (_lambda_f29286e1d649b6578541cd9b16bc3970_--operator().c)
 *     ?ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z @ 0x180230D9C (-ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z.c)
 *     std::_Func_impl_no_alloc__lambda_4d0d7e90ecfe681b060f52675558903a__bool_AutoFindFile_const_&_::_Do_call @ 0x1802316B0 (std--_Func_impl_no_alloc__lambda_4d0d7e90ecfe681b060f52675558903a__bool_AutoFindFil_ea_1802316B0.c)
 *     ?CleanFiles@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180258C70 (-CleanFiles@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0IpAddressPrivacyGuardPattern@Diagnostics@Microsoft@@QEAA@XZ @ 0x18027CEB8 (--0IpAddressPrivacyGuardPattern@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802C0DCC (-WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?Shutdown@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJXZ @ 0x1803068B0 (-Shutdown@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??$ReportFailure_GetLastError@$01@details@wil@@YAKPEAXIPEBD110@Z @ 0x180187D34 (--$ReportFailure_GetLastError@$01@details@wil@@YAKPEAXIPEBD110@Z.c)
 */

void __fastcall wil::details::in1diag3::_Log_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        int a3,
        const char *a4)
{
  int v4; // [rsp+20h] [rbp-18h]
  const char *retaddr; // [rsp+38h] [rbp+0h]

  wil::details::ReportFailure_GetLastError<2>(this, a2, a3, a4, v4, retaddr);
}

/*
 * XREFs of ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x1800DE14C
 * Callers:
 *     ?ParseEndpointDefinitionString@SettingsManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU?$optional@VSettingsType@Diagnostics@Microsoft@@@better_enums@@AEAU?$optional@VSettingsPriority@Diagnostics@Microsoft@@@7@@Z @ 0x180017310 (-ParseEndpointDefinitionString@SettingsManager@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@.c)
 *     ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x18004C9C4 (-GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N1VMergeType@23@@Z @ 0x180070C94 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXK@Z @ 0x1800F528C (-ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV-$basic_string_view@_WU-$ch.c)
 *     ?LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUScenarioStorageState@23@_N@Z @ 0x1800FC6F8 (-LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x18012D260 (-ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 *     ?ConvertAgentIdStringToTelemetryIdString@AgentManager@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1801418BC (-ConvertAgentIdStringToTelemetryIdString@AgentManager@Diagnostics@Microsoft@@SAJV-$basic_string_.c)
 *     ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_NVEndpointUnregistrationReason@23@@Z @ 0x18014F194 (-UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_st_ea_18014F194.c)
 *     ?ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18014F9E8 (-ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?GetNonPrefixedAgentIdString@AgentTransport@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1801578E4 (-GetNonPrefixedAgentIdString@AgentTransport@Diagnostics@Microsoft@@QEAA-AV-$basic_string_view@_W.c)
 *     ?ZipOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x1801582D4 (-ZipOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$cha.c)
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestSettingsData@123@@Z @ 0x1801BC99C (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestS.c)
 *     ?CreateSettingsEndpointFromRegKey@SettingsEndpoint@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801BD86C (-CreateSettingsEndpointFromRegKey@SettingsEndpoint@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VSet.c)
 *     ?LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VSettingsPayloadType@23@W4SettingsFileExistenceCheck@123@W4SettingsFileBackupOptions@123@@Z @ 0x1801BEC40 (-LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEA.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@0_N77@Z @ 0x1801C6A7C (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_stri_ea_1801C6A7C.c)
 *     _lambda_8ddfca27c9804c0d65e366c9ac4b6975_::operator() @ 0x1801E8C3C (_lambda_8ddfca27c9804c0d65e366c9ac4b6975_--operator().c)
 *     _lambda_f3037f45526c82fc54d98ae0ee864281_::operator() @ 0x1801E8D30 (_lambda_f3037f45526c82fc54d98ae0ee864281_--operator().c)
 *     ?CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEBUAgentTelemetryEventMessage@23@$$QEAVJsonBuilder@@AEAVAgentTransport@23@_N@Z @ 0x1801ED6C4 (-CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA-AV-$shared_ptr@VETWTri.c)
 *     ?ClearWatsonCrashRequestForAgent@AgentWatsonCrashManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180211EF4 (-ClearWatsonCrashRequestForAgent@AgentWatsonCrashManager@Diagnostics@Microsoft@@QEAAXV-$basic_st.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18022EE24 (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 *     ?ExpandRegistryToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18022F49C (-ExpandRegistryToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?GetParentPath@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV56@@Z @ 0x180242F38 (-GetParentPath@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?GetPathLeaf@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV56@@Z @ 0x180242FE8 (-GetPathLeaf@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV123@@Z @ 0x180250AC4 (-ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV-$basic_string_view@.c)
 *     ?ConvertStringToByteArray@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4_TDH_IN_TYPE@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x180255C00 (-ConvertStringToByteArray@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ?ParseVersionString@PicFileInfoFilterDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x18025A45C (-ParseVersionString@PicFileInfoFilterDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$c.c)
 *     ?ValidateAndCompleteParse@FilterFunction@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180265778 (-ValidateAndCompleteParse@FilterFunction@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$c.c)
 *     ?ValidateAndCompleteParse@FilterTransition@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180265918 (-ValidateAndCompleteParse@FilterTransition@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-.c)
 *     ?SetFullyQualifiedName@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18027BD20 (-SetFullyQualifiedName@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAAXV-$basic_string_view@_WU.c)
 *     ?SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@Z @ 0x1802853C4 (-SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@VIMetricEvent.c)
 *     ?ReceiveSetting@DevHealthMonTenant@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1802BCA50 (-ReceiveSetting@DevHealthMonTenant@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$char_t.c)
 *     ?ParseTagSetting@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@5@@Z @ 0x1802FB4BC (-ParseTagSetting@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::wstring_view::substr(__int64 *a1, _QWORD *a2, unsigned __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rcx
  _QWORD *result; // rax

  v4 = a1[1];
  if ( v4 < a3 )
  {
    std::_Xout_of_range("invalid string_view position");
    __debugbreak();
    JUMPOUT(0x1800DE18ELL);
  }
  v5 = v4 - a3;
  if ( v5 < a4 )
    a4 = v5;
  v6 = *a1;
  a2[1] = a4;
  v7 = v6 + 2 * a3;
  result = a2;
  *a2 = v7;
  return result;
}

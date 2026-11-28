/*
 * XREFs of ?clear@?$vector_nothrow@I@tip2@@QEAAXXZ @ 0x18011FB7C
 * Callers:
 *     ?SaveCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ @ 0x180073310 (-SaveCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ.c)
 *     ?ConsumeReportingData@TestReportingCache@details@tip2@@QEAA_NAEAV?$vector_nothrow@UAggregateReport@tip2@@@3@@Z @ 0x18011F928 (-ConsumeReportingData@TestReportingCache@details@tip2@@QEAA_NAEAV-$vector_nothrow@UAggregateRepo.c)
 *     ??1?$config_api@Vregistry_store@fc@@@fc@@QEAA@XZ @ 0x18011FDE4 (--1-$config_api@Vregistry_store@fc@@@fc@@QEAA@XZ.c)
 *     ??$InitGlobalWithStorage@V?$vector_nothrow@I@fc@@$$V@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAV?$vector_nothrow@I@fc@@@Z @ 0x180121064 (--$InitGlobalWithStorage@V-$vector_nothrow@I@fc@@$$V@details@wil@@YAXW4WilInitializeCommand@1@PE.c)
 *     ??1TestReportingCache@details@tip2@@QEAA@XZ @ 0x18017247C (--1TestReportingCache@details@tip2@@QEAA@XZ.c)
 *     ??_G?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@QEAAPEAXI@Z @ 0x18017256C (--_G-$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U-$default_delete@UAppSessionEnriche.c)
 *     ?ConsumeEnrichedData@TestReportingCache@details@tip2@@QEAA_NAEAV?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@3@@Z @ 0x18017264C (-ConsumeEnrichedData@TestReportingCache@details@tip2@@QEAA_NAEAV-$vector_nothrow@UEnrichedAggreg.c)
 *     ?DeserializeEnrichedAggregateBin@details@tip2@@YAJPEBE_KAEAV?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@2@@Z @ 0x180172984 (-DeserializeEnrichedAggregateBin@details@tip2@@YAJPEBE_KAEAV-$vector_nothrow@V-$unique_ptr@UAppS.c)
 *     ?EnsureAppSession@details@tip2@@YAJAEAV?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@2@AEBU_GUID@@PEAPEAUAppSessionEnrichedAggregate@12@@Z @ 0x180172BFC (-EnsureAppSession@details@tip2@@YAJAEAV-$vector_nothrow@V-$unique_ptr@UAppSessionEnrichedAggrega.c)
 *     ?EnumerateHourBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@AEAV?$vector_nothrow@I@3@@Z @ 0x180172CE8 (-EnumerateHourBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@AEA.c)
 *     ?LoadHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@PEBGAEAV?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@3@@Z @ 0x180173748 (-LoadHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@PEBGAEAV-.c)
 *     ?MergeAndSaveHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@IAEBV?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@3@_K2@Z @ 0x180173A94 (-MergeAndSaveHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@I.c)
 *     ?PruneBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJXZ @ 0x18017437C (-PruneBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJXZ.c)
 *     ?ReadEnrichedTestCaseIds@details@tip2@@YAJAEAV?$vector_nothrow@I@2@@Z @ 0x1801744D4 (-ReadEnrichedTestCaseIds@details@tip2@@YAJAEAV-$vector_nothrow@I@2@@Z.c)
 *     ?RecoverResults@details@tip2@@YAJPEBUTestRecoveryInfo@@PEBUTestRecoveryContext@12@@Z @ 0x18017470C (-RecoverResults@details@tip2@@YAJPEBUTestRecoveryInfo@@PEBUTestRecoveryContext@12@@Z.c)
 *     ?ReportAndClearBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJXZ @ 0x18017510C (-ReportAndClearBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJXZ.c)
 *     ?SerializeEnrichedAggregateBin@details@tip2@@YAJAEBV?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@2@AEAV?$vector_nothrow@E@2@@Z @ 0x1801764C0 (-SerializeEnrichedAggregateBin@details@tip2@@YAJAEBV-$vector_nothrow@V-$unique_ptr@UAppSessionEn.c)
 *     ?_capture_user_sid@TipProcessIdentityProvider@details@tip2@@CAXPEAXAEAUTipProcessIdentity@23@@Z @ 0x18017713C (-_capture_user_sid@TipProcessIdentityProvider@details@tip2@@CAXPEAXAEAUTipProcessIdentity@23@@Z.c)
 *     ??$query_list_from_wnf@I@details@fc@@YAJU_WNF_STATE_NAME@@AEAV?$vector_nothrow@I@1@PEA_K@Z @ 0x18017A790 (--$query_list_from_wnf@I@details@fc@@YAJU_WNF_STATE_NAME@@AEAV-$vector_nothrow@I@1@PEA_K@Z.c)
 *     ??$query_list_from_wnf@Uchange_sequence@fc@@@details@fc@@YAJU_WNF_STATE_NAME@@AEAV?$vector_nothrow@Uchange_sequence@fc@@@1@PEA_K@Z @ 0x18017A8F0 (--$query_list_from_wnf@Uchange_sequence@fc@@@details@fc@@YAJU_WNF_STATE_NAME@@AEAV-$vector_nothr.c)
 *     ?add_published_features@registry_store@fc@@QEAAJAEBV?$vector_nothrow@I@2@V?$function@$$A6AJAEAV?$vector_nothrow@I@fc@@PEA_K@Z@wistd@@V?$function@$$A6AJAEBV?$vector_nothrow@I@fc@@_K@Z@5@@Z @ 0x18017D53C (-add_published_features@registry_store@fc@@QEAAJAEBV-$vector_nothrow@I@2@V-$function@$$A6AJAEAV-.c)
 *     ?get_config@registry_store@fc@@AEBAJPEAUHKEY__@@IAEAUconfig@2@@Z @ 0x18017DC48 (-get_config@registry_store@fc@@AEBAJPEAUHKEY__@@IAEAUconfig@2@@Z.c)
 *     ?load_config@registry_store@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z @ 0x18017DEB0 (-load_config@registry_store@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z.c)
 *     ?on_reload_change_tracking_list_changed@registry_store@fc@@QEAAXXZ @ 0x18017E554 (-on_reload_change_tracking_list_changed@registry_store@fc@@QEAAXXZ.c)
 *     ?read_storage_value@fc@@YAJ_KPEBEAEAUregistry_data_block@1@@Z @ 0x18017F478 (-read_storage_value@fc@@YAJ_KPEBEAEAUregistry_data_block@1@@Z.c)
 *     ?set_locked_until_reboot@registry_store@fc@@QEAAXI@Z @ 0x1801803E8 (-set_locked_until_reboot@registry_store@fc@@QEAAXI@Z.c)
 *     ?try_get_registry_value@fc@@YAJPEAUHKEY__@@PEBGAEAUregistry_data_block@1@@Z @ 0x18018078C (-try_get_registry_value@fc@@YAJPEAUHKEY__@@PEBGAEAUregistry_data_block@1@@Z.c)
 *     ?try_promote_unused_onlastprocess_feature@registry_store@fc@@QEAAXI@Z @ 0x1801809AC (-try_promote_unused_onlastprocess_feature@registry_store@fc@@QEAAXI@Z.c)
 *     ?update_published_features@registry_store@fc@@QEAAJAEBV?$vector_nothrow@I@2@0V?$function@$$A6AJAEAV?$vector_nothrow@I@fc@@PEA_K@Z@wistd@@V?$function@$$A6AJAEBV?$vector_nothrow@I@fc@@_K@Z@5@@Z @ 0x180180C4C (-update_published_features@registry_store@fc@@QEAAJAEBV-$vector_nothrow@I@2@0V-$function@$$A6AJA.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall tip2::vector_nothrow<unsigned int>::clear(__int64 a1)
{
  BOOLEAN result; // al

  if ( *(_QWORD *)a1 )
  {
    result = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  return result;
}

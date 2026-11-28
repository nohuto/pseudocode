/*
 * XREFs of ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x18014A1C4
 * Callers:
 *     ??$InternalCallback@K@?$wnf_subscription_state@K@details@wil@@QEAAXPEBKK@Z @ 0x180012688 (--$InternalCallback@K@-$wnf_subscription_state@K@details@wil@@QEAAXPEBKK@Z.c)
 *     ??$ReportFailure_Return@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z @ 0x1800594E0 (--$ReportFailure_Return@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureO.c)
 *     ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEBG_NPEAG_KPEAD7PEAUFailureInfo@2@@Z @ 0x18005972C (-LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEBG_NPEAG_KPEAD7PEA.c)
 *     ?_lambda_invoker_cdecl_@_lambda_6fe7f41459601891023985285f8158ba_@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x18007B890 (-_lambda_invoker_cdecl_@_lambda_6fe7f41459601891023985285f8158ba_@@CAJU_WNF_STATE_NAME@@KPEAU_WN.c)
 *     ??$InternalCallback@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@?$wnf_subscription_state@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@details@wil@@QEAAXPEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@K@Z @ 0x18008F898 (--$InternalCallback@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@-$wnf_subscription_state@U__MIDL.c)
 *     ??$InternalCallback@_N@?$wnf_subscription_state@_N@details@wil@@QEAAXPEB_NK@Z @ 0x18008F938 (--$InternalCallback@_N@-$wnf_subscription_state@_N@details@wil@@QEAAXPEB_NK@Z.c)
 *     ??$open@V?$tip_test@V?$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?AV?$tip_test@V?$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@@0@XZ @ 0x1800AED38 (--$open@V-$tip_test@V-$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@@tip2@@@tip2@@YA.c)
 *     ??$open@V?$tip_test@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?AV?$tip_test@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@0@XZ @ 0x1800AED98 (--$open@V-$tip_test@V-$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@@tip2@@Y.c)
 *     ??$open@V?$tip_test@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?AV?$tip_test@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@0@XZ @ 0x1800AEDF8 (--$open@V-$tip_test@V-$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@tip2@@@t.c)
 *     ??$read_string_two_phase@Uansistring_tag@tson@@@input_archive@tson@@AEAAXW4archive_marker@details@1@AEAUansistring_tag@1@@Z @ 0x1800AF940 (--$read_string_two_phase@Uansistring_tag@tson@@@input_archive@tson@@AEAAXW4archive_marker@detail.c)
 *     ??$read_string_two_phase@Ustring_tag@tson@@@input_archive@tson@@AEAAXW4archive_marker@details@1@AEAUstring_tag@1@@Z @ 0x1800AF9E4 (--$read_string_two_phase@Ustring_tag@tson@@@input_archive@tson@@AEAAXW4archive_marker@details@1@.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@@1@XZ @ 0x1800B0FE4 (--C-$tip_test@V-$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@@tip2@@QEAA-AV-$test_d.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1800B8BB8 (-ensure_data@-$tip_test@V-$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@AEBA.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1800B8C18 (-ensure_data@-$tip_test@V-$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@tip2.c)
 *     ?finish@output_archive@tson@@QEAAJXZ @ 0x1800B958C (-finish@output_archive@tson@@QEAAJXZ.c)
 *     ?set_position@write_buffer@tson@@QEAAX_K@Z @ 0x1800BB13C (-set_position@write_buffer@tson@@QEAAX_K@Z.c)
 *     ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z @ 0x180146A84 (-CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z.c)
 *     ?MakeAndInitialize@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z @ 0x1801477A8 (-MakeAndInitialize@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil.c)
 *     ?MakeAndInitialize@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z @ 0x1801478E0 (-MakeAndInitialize@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil.c)
 *     ??$ReportFailure_NoReturn@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z @ 0x180160FE4 (--$ReportFailure_NoReturn@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailu.c)
 *     ?ExceptionThrown@FeatureFunctorHost@details@wil@@UEAAJPEAX@Z @ 0x180173560 (-ExceptionThrown@FeatureFunctorHost@details@wil@@UEAAJPEAX@Z.c)
 *     ??$InternalCallback@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@?$wnf_subscription_state@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@details@wil@@QEAAXPEBU_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@K@Z @ 0x18017720C (--$InternalCallback@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@-$wnf_subscription_state@U_POWER.c)
 *     ??$InternalCallback@UWnfContentIdPathData@Triggers@CreativeFramework@@@?$wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@details@wil@@QEAAXPEBUWnfContentIdPathData@Triggers@CreativeFramework@@K@Z @ 0x1802454D8 (--$InternalCallback@UWnfContentIdPathData@Triggers@CreativeFramework@@@-$wnf_subscription_state@.c)
 *     ??$InternalCallback@UMicrophoneMuteWNFData@udk@@@?$wnf_subscription_state@UMicrophoneMuteWNFData@udk@@@details@wil@@QEAAXPEBUMicrophoneMuteWNFData@udk@@K@Z @ 0x1803D942C (--$InternalCallback@UMicrophoneMuteWNFData@udk@@@-$wnf_subscription_state@UMicrophoneMuteWNFData.c)
 * Callees:
 *     <none>
 */

void __fastcall __noreturn wil::details::in1diag3::FailFastImmediate_Unexpected(wil::details::in1diag3 *this)
{
  __fastfail(7u);
}

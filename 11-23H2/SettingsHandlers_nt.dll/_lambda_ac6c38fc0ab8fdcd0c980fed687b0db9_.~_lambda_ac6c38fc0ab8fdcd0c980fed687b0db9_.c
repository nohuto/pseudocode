/*
 * XREFs of ??1_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_@@QEAA@XZ
 * Callers:
 *     ??$?0V_lambda_62b7d4540a400b3f9a87a5992481394f_@@$0A@@?$function@$$A6A?AVcloud_store_save_result@wil@@XZ@std@@QEAA@V_lambda_62b7d4540a400b3f9a87a5992481394f_@@@Z
 *     ??$?0V_lambda_62b7d4540a400b3f9a87a5992481394f_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@V_lambda_62b7d4540a400b3f9a87a5992481394f_@@@Z
 *     ??$RunWithTelemetry@V_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_@@@cloud_store@wil@@CA?AVcloud_store_save_result@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_@@@Z
 *     ??1?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_62b7d4540a400b3f9a87a5992481394f_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@UEAA@XZ
 *     ??1_lambda_62b7d4540a400b3f9a87a5992481394f_@@QEAA@XZ
 *     ??1_lambda_7ca62504c9fb69810a5c1fe6fd510311_@@QEAA@XZ
 *     ??R_lambda_150ca735fd0a2eeb7efb7eb78e795532_@@QEAA@XZ
 *     ?_Delete_this@?$_Func_impl_no_alloc@V_lambda_62b7d4540a400b3f9a87a5992481394f_@@Vcloud_store_save_result@wil@@$$V@std@@EEAAX_N@Z
 *     __lambda_150ca735fd0a2eeb7efb7eb78e795532_::operator()_::_1_::dtor$2
 * Callees:
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ
 *     ??1?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@XZ
 *     ??1cloud_store@wil@@QEAA@XZ
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ
 */

void __fastcall _lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_::~_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_(
        _lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_ *this)
{
  std::string::~string((__int64)this + 200);
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>::~cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>((__int64)this + 136);
  wil::cloud_store::validated_data_reference::~validated_data_reference((_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_ *)((char *)this + 40));
  wil::cloud_store::~cloud_store(this);
}

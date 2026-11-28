/*
 * XREFs of ??1_lambda_f84fb04c7c7dffe12c28f87308c7b26e_@@QEAA@XZ @ 0x1801F781C
 * Callers:
 *     ??$?0V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@$0A@@?$function@$$A6A?AVcloud_store_save_result@wil@@XZ@std@@QEAA@V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@@Z @ 0x1801EC488 (--$-0V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@$0A@@-$function@$$A6A-AVcloud_store_save_result.c)
 *     ??$?0V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@@Z @ 0x1801EC53C (--$-0V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@@-$task@Vcloud_store_save_result@wil@@@Concurre.c)
 *     ??$RunWithTelemetry@V_lambda_f84fb04c7c7dffe12c28f87308c7b26e_@@@cloud_store@wil@@CA?AVcloud_store_save_result@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_f84fb04c7c7dffe12c28f87308c7b26e_@@@Z @ 0x1801F0FE0 (--$RunWithTelemetry@V_lambda_f84fb04c7c7dffe12c28f87308c7b26e_@@@cloud_store@wil@@CA-AVcloud_sto.c)
 *     ??1_lambda_33a594ebc5bdaffadba3717196a4a8e5_@@QEAA@XZ @ 0x1801F77A4 (--1_lambda_33a594ebc5bdaffadba3717196a4a8e5_@@QEAA@XZ.c)
 *     ??1_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@QEAA@XZ @ 0x1801F77CC (--1_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@QEAA@XZ.c)
 *     ??1?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@UEAA@XZ @ 0x1801F7A74 (--1-$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_.c)
 *     ??R_lambda_18fae000250827a6e8d8eabec10ccf9e_@@QEAA@XZ @ 0x1801F8628 (--R_lambda_18fae000250827a6e8d8eabec10ccf9e_@@QEAA@XZ.c)
 *     ?_Delete_this@?$_Func_impl_no_alloc@V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@Vcloud_store_save_result@wil@@$$V@std@@EEAAX_N@Z @ 0x1801FCD10 (-_Delete_this@-$_Func_impl_no_alloc@V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@Vcloud_store_sav.c)
 *     __lambda_18fae000250827a6e8d8eabec10ccf9e_::operator()_::_1_::dtor$2 @ 0x180276FED (__lambda_18fae000250827a6e8d8eabec10ccf9e_--operator()_--_1_--dtor$2.c)
 * Callees:
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x18005F484 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x18005FE40 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 *     ??1?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x1801F7E60 (--1-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 */

void __fastcall _lambda_f84fb04c7c7dffe12c28f87308c7b26e_::~_lambda_f84fb04c7c7dffe12c28f87308c7b26e_(
        _lambda_f84fb04c7c7dffe12c28f87308c7b26e_ *this)
{
  std::string::~string((__int64)this + 304);
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::~cloud_store_data<Windows::Data::Input::RadialControllerSettings>((_lambda_f84fb04c7c7dffe12c28f87308c7b26e_ *)((char *)this + 136));
  wil::cloud_store::validated_data_reference::~validated_data_reference((_lambda_f84fb04c7c7dffe12c28f87308c7b26e_ *)((char *)this + 40));
  wil::cloud_store::~cloud_store(this);
}

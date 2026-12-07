/*
 * XREFs of ??1?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ
 * Callers:
 *     ??$_LogWorkItemAndInvokeUserLambda@V?$function@$$A6AEV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@std@@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@?$_ContinuationTaskHandle@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@XV?$function@$$A6AXV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@std@@U?$integral_constant@_N$0A@@4@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@QEBAE$$QEAV?$function@$$A6AEV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@std@@$$QEAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z
 *     ??$invoke@AEAV_lambda_d37e74677d620b695e4cc511192acbc7_@@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@$$V@std@@YAEAEAV_lambda_d37e74677d620b695e4cc511192acbc7_@@$$QEAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z
 *     ??1?$_Task_impl@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@details@Concurrency@@UEAA@XZ
 *     ??1_lambda_f84fb04c7c7dffe12c28f87308c7b26e_@@QEAA@XZ
 *     ??1RadialControllerSingleton@RadialControllerSettings@SystemSettings@@UEAA@XZ
 *     ?_Continue@?$_ContinuationTaskHandle@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@XV?$function@$$A6AXV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@std@@U?$integral_constant@_N$0A@@4@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@QEBAXU?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@3@@Z
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@details@Concurrency@@QEAAXV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_44ae966ceaa3ccc9d8ae182a0d7055a8_@@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@details@wil@@UEAAJXZ
 *     __lambda_18fae000250827a6e8d8eabec10ccf9e_::operator()_::_1_::dtor$6
 *     __lambda_f84fb04c7c7dffe12c28f87308c7b26e_::_lambda_f84fb04c7c7dffe12c28f87308c7b26e__::_1_::dtor$2
 *     _Concurrency::details::_Task_impl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_FinalizeAndRunContinuations_::_1_::dtor$0
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__void_std::function_void___cdecl(wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings_)__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue_::_1_::dtor$0
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__void_std::function_void___cdecl(wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings_)__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_LogWorkItemAndInvokeUserLambda_std::function_unsigned_char___cdecl(wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings_)__wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings____::_1_::dtor$2
 *     _std::invoke__lambda_d37e74677d620b695e4cc511192acbc7__&_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings____::_1_::dtor$1
 *     _std::invoke__lambda_d37e74677d620b695e4cc511192acbc7__&_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings____::_1_::dtor$3
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::RadialControllerSingleton_::_1_::dtor$3
 *     _wil::cloud_store::RunWithTelemetry__lambda_a4579627ac315ff067230bfe273c9539____::_1_::dtor$5
 *     _wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$0
 *     _wil::details::functor_wrapper_other__lambda_44ae966ceaa3ccc9d8ae182a0d7055a8__&_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::Run_::_1_::dtor$0
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1RadialControllerSettings@Input@Data@Windows@@QEAA@XZ
 */

void __fastcall wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::~cloud_store_data<Windows::Data::Input::RadialControllerSettings>(
        Windows::Data::Input::RadialControllerSettings *this)
{
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)this + 16);
  Windows::Data::Input::RadialControllerSettings::~RadialControllerSettings((void **)this);
}

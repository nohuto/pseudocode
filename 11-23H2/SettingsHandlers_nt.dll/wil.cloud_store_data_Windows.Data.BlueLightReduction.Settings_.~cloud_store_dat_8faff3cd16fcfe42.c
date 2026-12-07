/*
 * XREFs of ??1?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@QEAA@XZ
 * Callers:
 *     _Concurrency::details::_Task_impl_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::_FinalizeAndRunContinuations_::_1_::dtor$0
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings__void_std::function_void___cdecl(wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings_)__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue_::_1_::dtor$0
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings__void_std::function_void___cdecl(wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings_)__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_LogWorkItemAndInvokeUserLambda_std::function_unsigned_char___cdecl(wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings_)__wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings____::_1_::dtor$2
 *     _std::invoke__lambda_7694a5e07b5e6f9c229207635383f177__&_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings____::_1_::dtor$1
 *     _std::invoke__lambda_7694a5e07b5e6f9c229207635383f177__&_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings____::_1_::dtor$3
 *     _SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::AdaptiveColorAndNightLightWarning_::_1_::dtor$5
 *     _wil::cloud_store::RunWithTelemetry__lambda_45cf722d3e94ecc5e0c307c5272a3adf____::_1_::dtor$5
 *     _wil::cloud_store::unmarshal_Windows::Data::BlueLightReduction::Settings__::_1_::dtor$0
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

__int64 __fastcall wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>::~cloud_store_data<Windows::Data::BlueLightReduction::Settings>(
        __int64 a1)
{
  return wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)(a1 + 24));
}

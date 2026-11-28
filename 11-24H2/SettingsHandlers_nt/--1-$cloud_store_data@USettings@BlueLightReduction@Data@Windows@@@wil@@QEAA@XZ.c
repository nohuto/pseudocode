/*
 * XREFs of ??1?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@QEAA@XZ @ 0x1800A477C
 * Callers:
 *     _wil::details::RunFeatureDispatch__lambda_88c0b0fe9017b2457eeb2e558736fdc3__&__::_1_::dtor$0 @ 0x1802B907D (_wil--details--RunFeatureDispatch__lambda_88c0b0fe9017b2457eeb2e558736fdc3__-__--_1_--dtor$0.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings__void_std::function_void___cdecl(wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings_)__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_LogWorkItemAndInvokeUserLambda_std::function_unsigned_char___cdecl(wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings_)__wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings____::_1_::dtor$3 @ 0x1802B92A4 (_Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--Settings___--_Contin.c)
 *     _std::invoke__lambda_7694a5e07b5e6f9c229207635383f177__&_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings____::_1_::dtor$2 @ 0x1802B94BA (_std--invoke__lambda_7694a5e07b5e6f9c229207635383f177__-_wil--cloud_store_data_Windows--Data--Bl.c)
 *     _std::invoke__lambda_7694a5e07b5e6f9c229207635383f177__&_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings____::_1_::dtor$4 @ 0x1802B94CC (_std--invoke__lambda_7694a5e07b5e6f9c229207635383f177__-_wil--cloud_store_data_Wind_ea_1802B94CC.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::BlueLightReduction::Settings__::_1_::dtor$0 @ 0x1802B9680 (_wil--cloud_store--unmarshal_Windows--Data--BlueLightReduction--Settings__--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::AdaptiveColorAndNightLightWarning_::_1_::dtor$5 @ 0x1802B985E (_SystemSettings--DataModel--AdaptiveColorAndNightLightWarning--AdaptiveColorAndNigh_ea_1802B985E.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings__void_std::function_void___cdecl(wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings_)__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue_::_1_::dtor$0 @ 0x1802B9D42 (_Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--Setting_ea_1802B9D42.c)
 *     _Concurrency::details::_Task_impl_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::_FinalizeAndRunContinuations_::_1_::dtor$0 @ 0x1802B9DF6 (_Concurrency--details--_Task_impl_wil--cloud_store_data_Windows--Data--BlueLightReduction--Setti.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>::~cloud_store_data<Windows::Data::BlueLightReduction::Settings>(
        __int64 a1)
{
  return wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)(a1 + 24));
}

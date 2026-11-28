/*
 * XREFs of ??1?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@QEAA@XZ @ 0x18005F500
 * Callers:
 *     _wil::cloud_store::RunWithTelemetry__lambda_793992b49a688545ecd6f7dcc930ed22____::_1_::dtor$5 @ 0x1802611DA (_wil--cloud_store--RunWithTelemetry__lambda_793992b49a688545ecd6f7dcc930ed22____--_1_--dtor$5.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__void_std::function_void___cdecl(wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState_)__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_LogWorkItemAndInvokeUserLambda_std::function_unsigned_char___cdecl(wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState_)__wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState____::_1_::dtor$2 @ 0x1802612AA (_Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--BlueLig_ea_1802612AA.c)
 *     _std::invoke__lambda_520558a11fd68ec2ef31fcf073107cff__&_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState____::_1_::dtor$1 @ 0x18026146C (_std--invoke__lambda_520558a11fd68ec2ef31fcf073107cff__-_wil--cloud_store_data_Windows--Data--Bl.c)
 *     _std::invoke__lambda_520558a11fd68ec2ef31fcf073107cff__&_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState____::_1_::dtor$3 @ 0x18026147E (_std--invoke__lambda_520558a11fd68ec2ef31fcf073107cff__-_wil--cloud_store_data_Wind_ea_18026147E.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::BlueLightReduction::BlueLightReductionState__::_1_::dtor$0 @ 0x1802615B4 (_wil--cloud_store--unmarshal_Windows--Data--BlueLightReduction--BlueLightReductionState__--_1_--.c)
 *     _SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::AdaptiveColorAndNightLightWarning_::_1_::dtor$6 @ 0x1802618D3 (_SystemSettings--DataModel--AdaptiveColorAndNightLightWarning--AdaptiveColorAndNigh_ea_1802618D3.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__void_std::function_void___cdecl(wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState_)__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue_::_1_::dtor$0 @ 0x180261DC1 (_Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--BlueLig_ea_180261DC1.c)
 *     _Concurrency::details::_Task_impl_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_FinalizeAndRunContinuations_::_1_::dtor$0 @ 0x180261F05 (_Concurrency--details--_Task_impl_wil--cloud_store_data_Windows--Data--BlueLightReduction--BlueL.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>::~cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>(
        __int64 a1)
{
  return wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)(a1 + 32));
}

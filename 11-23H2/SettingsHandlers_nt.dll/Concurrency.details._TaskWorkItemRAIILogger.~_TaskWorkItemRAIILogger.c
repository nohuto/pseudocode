/*
 * XREFs of ??1_TaskWorkItemRAIILogger@details@Concurrency@@QEAA@XZ
 * Callers:
 *     _Concurrency::task_long_::_InitialTaskHandle_long__lambda_196b92b20d92dee8b83861cebbcfed40__Concurrency::details::_TypeSelectorNoAsync_::_Init_::_1_::dtor$5
 *     _Concurrency::task_unsigned_char_::_ContinuationTaskHandle_unsigned_char_void_std::function_void___cdecl(unsigned_char)__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_LogWorkItemAndInvokeUserLambda_std::function_unsigned_char___cdecl(unsigned_char)__unsigned_char__::_1_::dtor$0
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__void_std::function_void___cdecl(wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState_)__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_LogWorkItemAndInvokeUserLambda_std::function_unsigned_char___cdecl(wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState_)__wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState____::_1_::dtor$0
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__void_std::function_void___cdecl(wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings_)__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_LogWorkItemAndInvokeUserLambda_std::function_unsigned_char___cdecl(wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings_)__wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings____::_1_::dtor$0
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__void_std::function_void___cdecl(wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache_)__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_LogWorkItemAndInvokeUserLambda_std::function_unsigned_char___cdecl(wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache_)__wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache____::_1_::dtor$0
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_InitialTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___lambda_9ec3d86887f4be16a2220abaeed64b3b__Concurrency::details::_TypeSelectorNoAsync_::_LogWorkItemAndInvokeUserLambda_std::function_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache____cdecl(void)____::_1_::dtor$1
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Settings::MultiTasking::MultiTaskDesktop___::_InitialTaskHandle_wil::cloud_store_data_Windows::Data::Settings::MultiTasking::MultiTaskDesktop___lambda_0129554fc0a3e0f717a5f55c516ddcc7__Concurrency::details::_TypeSelectorNoAsync_::_LogWorkItemAndInvokeUserLambda_std::function_wil::cloud_store_data_Windows::Data::Settings::MultiTasking::MultiTaskDesktop____cdecl(void)____::_1_::dtor$1
 *     _Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_62b7d4540a400b3f9a87a5992481394f__Concurrency::details::_TypeSelectorNoAsync_::_Init_::_1_::dtor$4
 *     _Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_8c0674bd307a6898f94f64a14cc4c0c1__Concurrency::details::_TypeSelectorNoAsync_::_Init_::_1_::dtor$4
 * Callees:
 *     <none>
 */

void __fastcall Concurrency::details::_TaskWorkItemRAIILogger::~_TaskWorkItemRAIILogger(
        Concurrency::details::_TaskWorkItemRAIILogger *this)
{
  Concurrency::details::_TaskEventLogger::_LogWorkItemCompleted(*(_QWORD *)this);
}

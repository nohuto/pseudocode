/*
 * XREFs of ??1_TaskWorkItemRAIILogger@details@Concurrency@@QEAA@XZ @ 0x18005C94C
 * Callers:
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_InitialTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___lambda_9ec3d86887f4be16a2220abaeed64b3b__Concurrency::details::_TypeSelectorNoAsync_::_LogWorkItemAndInvokeUserLambda_std::function_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache____cdecl(void)____::_1_::dtor$1 @ 0x180239F8C (_Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettingsCache___-.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__void_std::function_void___cdecl(wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState_)__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue_::_1_::dtor$22 @ 0x18023ABBE (_Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--BlueLig_ea_18023ABBE.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings__void_std::function_void___cdecl(wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings_)__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue_::_1_::dtor$22 @ 0x18023AC84 (_Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--Setting_ea_18023AC84.c)
 *     _Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_488a2379e7ac30262845dd5c45e1054b__Concurrency::details::_TypeSelectorNoAsync_::_Perform_::_1_::dtor$11 @ 0x180240DDD (_Concurrency--task_wil--cloud_store_save_result_--_InitialTaskHandle_wil--cloud_sto_ea_180240DDD.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__void_std::function_void___cdecl(wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache_)__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue_::_1_::dtor$21 @ 0x18024173C (_Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSett_ea_18024173C.c)
 *     _Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void_std::function_void___cdecl(Concurrency::task_void_)__std::integral_constant_bool_1__Concurrency::details::_TypeSelectorNoAsync_::_Continue_::_1_::dtor$20 @ 0x1802417F0 (_Concurrency--task_unsigned_char_--_ContinuationTaskHandle_void_void_std--function__ea_1802417F0.c)
 *     _Concurrency::task_long_::_InitialTaskHandle_long__lambda_e8cfff92e5fbfa878eab5f28832efc9e__Concurrency::details::_TypeSelectorNoAsync_::_Perform_::_1_::dtor$5 @ 0x18024198E (_Concurrency--task_long_--_InitialTaskHandle_long__lambda_e8cfff92e5fbfa878eab5f28832efc9e__Conc.c)
 *     _Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_62b7d4540a400b3f9a87a5992481394f__Concurrency::details::_TypeSelectorNoAsync_::_Perform_::_1_::dtor$11 @ 0x180249426 (_Concurrency--task_wil--cloud_store_save_result_--_InitialTaskHandle_wil--cloud_sto_ea_180249426.c)
 *     _Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_8c0674bd307a6898f94f64a14cc4c0c1__Concurrency::details::_TypeSelectorNoAsync_::_Perform_::_1_::dtor$11 @ 0x180249480 (_Concurrency--task_wil--cloud_store_save_result_--_InitialTaskHandle_wil--cloud_sto_ea_180249480.c)
 * Callees:
 *     <none>
 */

void __fastcall Concurrency::details::_TaskWorkItemRAIILogger::~_TaskWorkItemRAIILogger(
        Concurrency::details::_TaskEventLogger **this)
{
  Concurrency::details::_TaskEventLogger::_LogWorkItemCompleted(*this);
}

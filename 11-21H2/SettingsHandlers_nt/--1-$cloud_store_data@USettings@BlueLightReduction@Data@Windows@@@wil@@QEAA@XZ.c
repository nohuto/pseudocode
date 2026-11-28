/*
 * XREFs of ??1?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@QEAA@XZ @ 0x18005C190
 * Callers:
 *     _wil::cloud_store::unmarshal_Windows::Data::BlueLightReduction::Settings__::_1_::dtor$0 @ 0x18023A234 (_wil--cloud_store--unmarshal_Windows--Data--BlueLightReduction--Settings__--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::AdaptiveColorAndNightLightWarning_::_1_::dtor$5 @ 0x18023A492 (_SystemSettings--DataModel--AdaptiveColorAndNightLightWarning--AdaptiveColorAndNigh_ea_18023A492.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings__void_std::function_void___cdecl(wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings_)__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue_::_1_::dtor$0 @ 0x18023ABE2 (_Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--Setting_ea_18023ABE2.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings__void_std::function_void___cdecl(wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings_)__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue_::_1_::dtor$24 @ 0x18023AC96 (_Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--Setting_ea_18023AC96.c)
 *     _std::_Func_impl_no_alloc__lambda_7694a5e07b5e6f9c229207635383f177__unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::_Do_call_::_1_::dtor$1 @ 0x18023ADA4 (_std--_Func_impl_no_alloc__lambda_7694a5e07b5e6f9c229207635383f177__unsigned_char_w_ea_18023ADA4.c)
 *     _std::_Func_impl_no_alloc__lambda_7694a5e07b5e6f9c229207635383f177__unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::_Do_call_::_1_::dtor$6 @ 0x18023ADB6 (_std--_Func_impl_no_alloc__lambda_7694a5e07b5e6f9c229207635383f177__unsigned_char_w_ea_18023ADB6.c)
 *     _std::_Func_impl_no_alloc__lambda_e0fd177ccb7d24a079d2a555b7ad3de5__wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::_Do_call_::_1_::dtor$9 @ 0x18023AE2E (_std--_Func_impl_no_alloc__lambda_e0fd177ccb7d24a079d2a555b7ad3de5__wil--cloud_stor_ea_18023AE2E.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::_InitialTaskHandle_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___lambda_e0fd177ccb7d24a079d2a555b7ad3de5__Concurrency::details::_TypeSelectorNoAsync_::_Init_::_1_::dtor$24 @ 0x18023AEEE (_Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--Setting_ea_18023AEEE.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>::~cloud_store_data<Windows::Data::BlueLightReduction::Settings>(
        __int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 24);
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}

/*
 * XREFs of ??1?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x1801C28C0
 * Callers:
 *     _wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$0 @ 0x18024887E (_wil--cloud_store--unmarshal_Windows--Data--Input--RadialControllerSettings__--_1_--dtor$0.c)
 *     __lambda_f84fb04c7c7dffe12c28f87308c7b26e_::_lambda_f84fb04c7c7dffe12c28f87308c7b26e__::_1_::dtor$2 @ 0x180248977 (__lambda_f84fb04c7c7dffe12c28f87308c7b26e_--_lambda_f84fb04c7c7dffe12c28f87308c7b26_ea_180248977.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::RadialControllerSingleton_::_1_::dtor$3 @ 0x180248AF6 (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--RadialControl_ea_180248AF6.c)
 *     __lambda_b40627241acb10715f454506863cece5_::operator()_::_1_::dtor$6 @ 0x180248BD5 (__lambda_b40627241acb10715f454506863cece5_--operator()_--_1_--dtor$6.c)
 *     _wil::details::functor_wrapper_other__lambda_44ae966ceaa3ccc9d8ae182a0d7055a8__&_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::Run_::_1_::dtor$0 @ 0x180248FDF (_wil--details--functor_wrapper_other__lambda_44ae966ceaa3ccc9d8ae182a0d7055a8__-_wil--cloud_stor.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__void_std::function_void___cdecl(wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings_)__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue_::_1_::dtor$0 @ 0x180249054 (_Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSett_ea_180249054.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__void_std::function_void___cdecl(wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings_)__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue_::_1_::dtor$23 @ 0x1802490F6 (_Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSett_ea_1802490F6.c)
 *     _std::_Func_impl_no_alloc__lambda_1c1e762971aec1b5368d5fda6d3537c1__wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_Do_call_::_1_::dtor$9 @ 0x18024925E (_std--_Func_impl_no_alloc__lambda_1c1e762971aec1b5368d5fda6d3537c1__wil--cloud_stor_ea_18024925E.c)
 *     _std::_Func_impl_no_alloc__lambda_d37e74677d620b695e4cc511192acbc7__unsigned_char_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_Do_call_::_1_::dtor$1 @ 0x180249306 (_std--_Func_impl_no_alloc__lambda_d37e74677d620b695e4cc511192acbc7__unsigned_char_w_ea_180249306.c)
 *     _std::_Func_impl_no_alloc__lambda_d37e74677d620b695e4cc511192acbc7__unsigned_char_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_Do_call_::_1_::dtor$3 @ 0x180249318 (_std--_Func_impl_no_alloc__lambda_d37e74677d620b695e4cc511192acbc7__unsigned_char_w_ea_180249318.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_InitialTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___lambda_1c1e762971aec1b5368d5fda6d3537c1__Concurrency::details::_TypeSelectorNoAsync_::_Init_::_1_::dtor$24 @ 0x180249384 (_Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSett_ea_180249384.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::~cloud_store_data<Windows::Data::Input::RadialControllerSettings>(
        Windows::Data::Input::RadialControllerSettings *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 16);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  Windows::Data::Input::RadialControllerSettings::~RadialControllerSettings(this);
}

/*
 * XREFs of ??1cancellation_token@Concurrency@@QEAA@XZ @ 0x18005CA8C
 * Callers:
 *     _Concurrency::task_void_::task_void___lambda_f1dbb7c63f6728a471796883cb1863c2____::_1_::dtor$2 @ 0x180239AE6 (_Concurrency--task_void_--task_void___lambda_f1dbb7c63f6728a471796883cb1863c2____--_1_--dtor$2.c)
 *     _Concurrency::task_options::task_options_::_1_::dtor$2 @ 0x18023A5E9 (_Concurrency--task_options--task_options_--_1_--dtor$2.c)
 *     _Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_8c0674bd307a6898f94f64a14cc4c0c1____::_1_::dtor$4 @ 0x18024074C (_Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result_ea_18024074C.c)
 *     _Concurrency::task_unsigned_char_::task_unsigned_char__Concurrency::task_completion_event_unsigned_char____::_1_::dtor$3 @ 0x18024140D (_Concurrency--task_unsigned_char_--task_unsigned_char__Concurrency--task_completion_ea_18024140D.c)
 *     _Concurrency::details::_JoinAllTokens_Add_::_1_::dtor$0 @ 0x1802418EC (_Concurrency--details--_JoinAllTokens_Add_--_1_--dtor$0.c)
 *     _Concurrency::details::_WhenAllImpl_void_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Concurrency::task_void_________::_Perform_::_1_::dtor$18 @ 0x180241A3F (_Concurrency--details--_WhenAllImpl_void_std--_Vector_iterator_std--_Vector_val_std_ea_180241A3F.c)
 *     _Concurrency::details::_WhenAllImpl_void_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Concurrency::task_void_________::_Perform_::_1_::dtor$24 @ 0x180241A55 (_Concurrency--details--_WhenAllImpl_void_std--_Vector_iterator_std--_Vector_val_std_ea_180241A55.c)
 *     _Concurrency::task_long_::task_long___lambda_e8cfff92e5fbfa878eab5f28832efc9e____::_1_::dtor$2 @ 0x18024497A (_Concurrency--task_long_--task_long___lambda_e8cfff92e5fbfa878eab5f28832efc9e____--_1_--dtor$2.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings_____lambda_1c1e762971aec1b5368d5fda6d3537c1____::_1_::dtor$4 @ 0x180247FFF (_Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSett_ea_180247FFF.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache_____lambda_9ec3d86887f4be16a2220abaeed64b3b____::_1_::dtor$4 @ 0x180248158 (_Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSett_ea_180248158.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Concurrency::cancellation_token::~cancellation_token(volatile signed __int32 **this)
{
  volatile signed __int32 *v2; // rcx

  v2 = *this;
  if ( v2 && _InterlockedExchangeAdd(v2 + 2, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8LL))(v2);
  *this = 0LL;
}

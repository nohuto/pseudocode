/*
 * XREFs of ??1cancellation_token@Concurrency@@QEAA@XZ
 * Callers:
 *     _Concurrency::details::_JoinAllTokens_Add_::_1_::dtor$0
 *     _Concurrency::details::_WhenAllImpl_void_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Concurrency::task_void_________::_Perform_::_1_::dtor$15
 *     _Concurrency::details::_WhenAllImpl_void_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Concurrency::task_void_________::_Perform_::_1_::dtor$18
 *     _Concurrency::task_long_::task_long___lambda_196b92b20d92dee8b83861cebbcfed40____::_1_::dtor$2
 *     _Concurrency::task_options::task_options_::_1_::dtor$2
 *     _Concurrency::task_unsigned_char_::task_unsigned_char__Concurrency::task_completion_event_unsigned_char____::_1_::dtor$3
 *     _Concurrency::task_void_::task_void___lambda_f1dbb7c63f6728a471796883cb1863c2____::_1_::dtor$2
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache_____lambda_9ec3d86887f4be16a2220abaeed64b3b____::_1_::dtor$4
 * Callees:
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ
 */

void __fastcall Concurrency::cancellation_token::~cancellation_token(Concurrency::details::_RefCounter **this)
{
  Concurrency::cancellation_token::_Clear(this);
}

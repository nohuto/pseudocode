/*
 * XREFs of ??1_TaskCreationCallstack@details@Concurrency@@QEAA@XZ @ 0x18005C8F8
 * Callers:
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings_____lambda_e0fd177ccb7d24a079d2a555b7ad3de5____::_1_::dtor$5 @ 0x180239AF8 (_Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--Setting_ea_180239AF8.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::then__lambda_e0fe0305bf9e3cbc5cf0667e9a7e9f6b____::_1_::dtor$1 @ 0x18023A091 (_Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings___--then.c)
 *     _Concurrency::details::_ThenImplOptions::_ThenImplOptions_::_1_::dtor$0 @ 0x18023A525 (_Concurrency--details--_ThenImplOptions--_ThenImplOptions_--_1_--dtor$0.c)
 *     _Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_8c0674bd307a6898f94f64a14cc4c0c1____::_1_::dtor$5 @ 0x18023AABB (_Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result___lambda_8c0.c)
 *     _Concurrency::details::_ThenImplOptions::_CreateOptions_::_1_::dtor$8 @ 0x18023AD5C (_Concurrency--details--_ThenImplOptions--_CreateOptions_--_1_--dtor$8.c)
 *     _Concurrency::task_void_::task_void___lambda_f1dbb7c63f6728a471796883cb1863c2____::_1_::dtor$3 @ 0x180241383 (_Concurrency--task_void_--task_void___lambda_f1dbb7c63f6728a471796883cb1863c2____--_1_--dtor$3.c)
 *     _Concurrency::task_void_::task_void___lambda_f1dbb7c63f6728a471796883cb1863c2____::_1_::dtor$4 @ 0x1802413B6 (_Concurrency--task_void_--task_void___lambda_f1dbb7c63f6728a471796883cb1863c2____--_1_--dtor$4.c)
 *     _Concurrency::task_unsigned_char_::task_unsigned_char__Concurrency::task_completion_event_unsigned_char____::_1_::dtor$4 @ 0x18024141F (_Concurrency--task_unsigned_char_--task_unsigned_char__Concurrency--task_completion_ea_18024141F.c)
 *     _Concurrency::task_unsigned_char_::task_unsigned_char__Concurrency::task_completion_event_unsigned_char____::_1_::dtor$5 @ 0x180241452 (_Concurrency--task_unsigned_char_--task_unsigned_char__Concurrency--task_completion_ea_180241452.c)
 *     _Concurrency::create_task__lambda_e8cfff92e5fbfa878eab5f28832efc9e____::_1_::dtor$1 @ 0x1802415B6 (_Concurrency--create_task__lambda_e8cfff92e5fbfa878eab5f28832efc9e____--_1_--dtor$1.c)
 *     _Concurrency::task_long_::task_long___lambda_e8cfff92e5fbfa878eab5f28832efc9e____::_1_::dtor$3 @ 0x18024498C (_Concurrency--task_long_--task_long___lambda_e8cfff92e5fbfa878eab5f28832efc9e____--_1_--dtor$3.c)
 *     _Concurrency::task_long_::task_long___lambda_e8cfff92e5fbfa878eab5f28832efc9e____::_1_::dtor$4 @ 0x1802449C2 (_Concurrency--task_long_--task_long___lambda_e8cfff92e5fbfa878eab5f28832efc9e____--_1_--dtor$4.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings_____lambda_1c1e762971aec1b5368d5fda6d3537c1____::_1_::dtor$5 @ 0x180248011 (_Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSett_ea_180248011.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache_____lambda_9ec3d86887f4be16a2220abaeed64b3b____::_1_::dtor$5 @ 0x18024816A (_Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSett_ea_18024816A.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall Concurrency::details::_TaskCreationCallstack::~_TaskCreationCallstack(
        Concurrency::details::_TaskCreationCallstack *this)
{
  char *v2; // rcx

  v2 = (char *)*((_QWORD *)this + 1);
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, (*((_QWORD *)this + 3) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF8uLL);
    *((_QWORD *)this + 1) = 0LL;
    *((_QWORD *)this + 2) = 0LL;
    *((_QWORD *)this + 3) = 0LL;
  }
}

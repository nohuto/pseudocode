/*
 * XREFs of ??1_TaskCreationCallstack@details@Concurrency@@QEAA@XZ @ 0x18005FBE4
 * Callers:
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache_____lambda_9ec3d86887f4be16a2220abaeed64b3b____::_1_::dtor$5 @ 0x180260CF6 (_Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSett_ea_180260CF6.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::then__lambda_b220e006eac5c2ef40d0e33ed725feab____::_1_::dtor$1 @ 0x180261548 (_Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--BlueLig_ea_180261548.c)
 *     _Concurrency::details::_ThenImplOptions::_ThenImplOptions_::_1_::dtor$0 @ 0x180261971 (_Concurrency--details--_ThenImplOptions--_ThenImplOptions_--_1_--dtor$0.c)
 *     _Concurrency::details::_WhenAllContinuationWrapper_unsigned_char__lambda_32e43162486300d13ccb75682b615c59__void__::_1_::dtor$0 @ 0x180261D9D (_Concurrency--details--_WhenAllContinuationWrapper_unsigned_char__lambda_32e43162486300d13ccb756.c)
 *     _Concurrency::details::_ThenImplOptions::_CreateOptions_::_1_::dtor$8 @ 0x180261ECF (_Concurrency--details--_ThenImplOptions--_CreateOptions_--_1_--dtor$8.c)
 *     _Concurrency::task_void_::task_void___lambda_f1dbb7c63f6728a471796883cb1863c2____::_1_::dtor$3 @ 0x180268B4C (_Concurrency--task_void_--task_void___lambda_f1dbb7c63f6728a471796883cb1863c2____--_1_--dtor$3.c)
 *     _Concurrency::task_void_::task_void___lambda_f1dbb7c63f6728a471796883cb1863c2____::_1_::dtor$4 @ 0x180268B7F (_Concurrency--task_void_--task_void___lambda_f1dbb7c63f6728a471796883cb1863c2____--_1_--dtor$4.c)
 *     _Concurrency::task_unsigned_char_::task_unsigned_char__Concurrency::task_completion_event_unsigned_char____::_1_::dtor$4 @ 0x180268C54 (_Concurrency--task_unsigned_char_--task_unsigned_char__Concurrency--task_completion_ea_180268C54.c)
 *     _Concurrency::task_unsigned_char_::task_unsigned_char__Concurrency::task_completion_event_unsigned_char____::_1_::dtor$5 @ 0x180268C87 (_Concurrency--task_unsigned_char_--task_unsigned_char__Concurrency--task_completion_ea_180268C87.c)
 *     _Concurrency::task_long_::task_long___lambda_196b92b20d92dee8b83861cebbcfed40____::_1_::dtor$3 @ 0x180269686 (_Concurrency--task_long_--task_long___lambda_196b92b20d92dee8b83861cebbcfed40____--_1_--dtor$3.c)
 *     _Concurrency::task_long_::task_long___lambda_196b92b20d92dee8b83861cebbcfed40____::_1_::dtor$4 @ 0x1802696B9 (_Concurrency--task_long_--task_long___lambda_196b92b20d92dee8b83861cebbcfed40____--_1_--dtor$4.c)
 *     _Concurrency::create_task__lambda_196b92b20d92dee8b83861cebbcfed40____::_1_::dtor$1 @ 0x18026978E (_Concurrency--create_task__lambda_196b92b20d92dee8b83861cebbcfed40____--_1_--dtor$1.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::then__lambda_9348291e75054aa5927b964b0001f02b____::_1_::dtor$1 @ 0x180274DCD (_Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSett_ea_180274DCD.c)
 * Callees:
 *     <none>
 */

void __fastcall Concurrency::details::_TaskCreationCallstack::~_TaskCreationCallstack(
        Concurrency::details::_TaskCreationCallstack *this)
{
  std::vector<void *>::_Tidy((char *)this + 8);
}

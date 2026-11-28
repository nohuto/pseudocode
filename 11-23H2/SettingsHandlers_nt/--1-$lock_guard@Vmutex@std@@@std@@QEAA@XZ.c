/*
 * XREFs of ??1?$lock_guard@Vmutex@std@@@std@@QEAA@XZ @ 0x18005F520
 * Callers:
 *     _Concurrency::details::_Task_impl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_CancelAndRunContinuations_::_1_::dtor$0 @ 0x180261D79 (_Concurrency--details--_Task_impl_wil--cloud_store_data_Windows--Data--Input--RadialControllerSe.c)
 *     _SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::get_IsApplicable_::_1_::dtor$0 @ 0x180261EE1 (_SystemSettings--DataModel--CRestorePCSettingsUserInitiatedIpu--get_IsApplicable_--_1_--dtor$0.c)
 *     _Concurrency::task_completion_event_unsigned_char_::_RegisterTask_::_1_::dtor$0 @ 0x180261F53 (_Concurrency--task_completion_event_unsigned_char_--_RegisterTask_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

int __fastcall std::lock_guard<std::mutex>::~lock_guard<std::mutex>(_Mtx_t *a1)
{
  return _Mtx_unlock(*a1);
}

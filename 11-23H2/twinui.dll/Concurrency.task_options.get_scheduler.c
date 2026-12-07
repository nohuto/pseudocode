/*
 * XREFs of ?get_scheduler@task_options@Concurrency@@QEBA?AUscheduler_ptr@2@XZ
 * Callers:
 *     Concurrency::task_bool_::_ThenImpl_bool__lambda_755bcedd91b307734f2fe4b378b9bcdf___
 *     Concurrency::task_bool_::task_bool___lambda_e3efcaea7c0b35a226ef85ed50a7f6ce___
 *     Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_a9be48a136b8428e0d4e09758af609bb___
 *     Concurrency::task_void_::task_void___lambda_df74089869ae7ecb512fdcb150aae3e8___
 * Callees:
 *     ??0?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z
 */

_QWORD *__fastcall Concurrency::task_options::get_scheduler(__int64 *a1, _QWORD *a2)
{
  std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(a2, a1);
  a2[2] = a1[2];
  return a2;
}

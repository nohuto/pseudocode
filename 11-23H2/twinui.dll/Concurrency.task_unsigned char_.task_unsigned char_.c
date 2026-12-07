/*
 * XREFs of ??0?$task@E@Concurrency@@QEAA@XZ
 * Callers:
 *     Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_a9be48a136b8428e0d4e09758af609bb____0
 *     Concurrency::task_void_::task_void___lambda_df74089869ae7ecb512fdcb150aae3e8___
 * Callees:
 *     ??$_Resetp@U?$_Task_impl@J@details@Concurrency@@@?$shared_ptr@U?$_Task_impl@J@details@Concurrency@@@std@@AEAAXPEAU?$_Task_impl@J@details@Concurrency@@@Z
 */

_QWORD *__fastcall Concurrency::task<unsigned char>::task<unsigned char>(_QWORD *a1)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  std::shared_ptr<Concurrency::details::_Task_impl<long>>::_Resetp<Concurrency::details::_Task_impl<long>>(a1);
  return a1;
}

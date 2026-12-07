/*
 * XREFs of ??0scheduler_ptr@Concurrency@@QEAA@AEBU01@@Z
 * Callers:
 *     Concurrency::task_bool_::_ThenImpl_bool__lambda_755bcedd91b307734f2fe4b378b9bcdf___
 *     Concurrency::task_bool_::_ThenImpl_bool__lambda_755bcedd91b307734f2fe4b378b9bcdf____0
 *     Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_a9be48a136b8428e0d4e09758af609bb___
 *     Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_a9be48a136b8428e0d4e09758af609bb____0
 * Callees:
 *     ??0?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z
 */

Concurrency::scheduler_ptr *__fastcall Concurrency::scheduler_ptr::scheduler_ptr(
        Concurrency::scheduler_ptr *this,
        const struct Concurrency::scheduler_ptr *a2)
{
  std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(this, (__int64 *)a2);
  *((_QWORD *)this + 2) = *((_QWORD *)a2 + 2);
  return this;
}

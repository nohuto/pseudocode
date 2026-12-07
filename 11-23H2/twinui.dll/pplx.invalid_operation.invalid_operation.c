/*
 * XREFs of ??0invalid_operation@pplx@@QEAA@PEBD@Z
 * Callers:
 *     ?schedule@windows_scheduler@details@pplx@@UEAAXP6AXPEAX@Z0@Z
 *     Concurrency::task_bool_::_ThenImpl_bool__lambda_755bcedd91b307734f2fe4b378b9bcdf___
 *     Concurrency::task_bool_::_ThenImpl_bool__lambda_755bcedd91b307734f2fe4b378b9bcdf____0
 *     Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_a9be48a136b8428e0d4e09758af609bb___
 *     Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_a9be48a136b8428e0d4e09758af609bb____0
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z
 */

pplx::invalid_operation *__fastcall pplx::invalid_operation::invalid_operation(pplx::invalid_operation *this, char *a2)
{
  exception::exception(this);
  *(_QWORD *)this = &bond::StreamException::`vftable';
  std::string::string((_QWORD *)this + 3, a2);
  return this;
}

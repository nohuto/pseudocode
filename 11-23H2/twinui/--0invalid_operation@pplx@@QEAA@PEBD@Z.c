/*
 * XREFs of ??0invalid_operation@pplx@@QEAA@PEBD@Z @ 0x180231700
 * Callers:
 *     Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_a9be48a136b8428e0d4e09758af609bb___ @ 0x1800A6B64 (Concurrency--task_unsigned_char_--_ThenImpl_void__lambda_a9be48a136b8428e0d4e09758af609bb___.c)
 *     Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_a9be48a136b8428e0d4e09758af609bb____0 @ 0x1800A6CC0 (Concurrency--task_unsigned_char_--_ThenImpl_void__lambda_a9be48a136b8428e0d4e09758af609bb____0.c)
 *     Concurrency::task_bool_::_ThenImpl_bool__lambda_755bcedd91b307734f2fe4b378b9bcdf___ @ 0x1800A6E20 (Concurrency--task_bool_--_ThenImpl_bool__lambda_755bcedd91b307734f2fe4b378b9bcdf___.c)
 *     Concurrency::task_bool_::_ThenImpl_bool__lambda_755bcedd91b307734f2fe4b378b9bcdf____0 @ 0x1800A6F7C (Concurrency--task_bool_--_ThenImpl_bool__lambda_755bcedd91b307734f2fe4b378b9bcdf____0.c)
 *     ?schedule@windows_scheduler@details@pplx@@UEAAXP6AXPEAX@Z0@Z @ 0x1802A0750 (-schedule@windows_scheduler@details@pplx@@UEAAXP6AXPEAX@Z0@Z.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x18002E2E0 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 */

pplx::invalid_operation *__fastcall pplx::invalid_operation::invalid_operation(pplx::invalid_operation *this, char *a2)
{
  exception::exception(this);
  *(_QWORD *)this = &bond::StreamException::`vftable';
  std::string::string((_QWORD *)this + 3, a2);
  return this;
}

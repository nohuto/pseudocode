/*
 * XREFs of ??0invalid_operation@pplx@@QEAA@PEBD@Z @ 0x18021AC58
 * Callers:
 *     Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_6c564f6ca680034b6e38b5cd8c30837b___ @ 0x1802193B8 (Concurrency--task_unsigned_char_--_ThenImpl_void__lambda_6c564f6ca680034b6e38b5cd8c30837b___.c)
 *     Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_6c564f6ca680034b6e38b5cd8c30837b____0 @ 0x180219588 (Concurrency--task_unsigned_char_--_ThenImpl_void__lambda_6c564f6ca680034b6e38b5cd8c30837b____0.c)
 *     Concurrency::task_bool_::_ThenImpl_bool__lambda_66245eb3d693b9d5bb84f3da8b8606f0___ @ 0x1802196FC (Concurrency--task_bool_--_ThenImpl_bool__lambda_66245eb3d693b9d5bb84f3da8b8606f0___.c)
 *     Concurrency::task_bool_::_ThenImpl_bool__lambda_66245eb3d693b9d5bb84f3da8b8606f0____0 @ 0x1802198CC (Concurrency--task_bool_--_ThenImpl_bool__lambda_66245eb3d693b9d5bb84f3da8b8606f0____0.c)
 *     ?schedule@windows_scheduler@details@pplx@@UEAAXP6AXPEAX@Z0@Z @ 0x180289750 (-schedule@windows_scheduler@details@pplx@@UEAAXP6AXPEAX@Z0@Z.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x18002368C (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 */

pplx::invalid_operation *__fastcall pplx::invalid_operation::invalid_operation(pplx::invalid_operation *this, char *a2)
{
  exception::exception(this);
  *(_QWORD *)this = &bond::StreamException::`vftable';
  std::string::string((_QWORD *)this + 3, a2);
  return this;
}

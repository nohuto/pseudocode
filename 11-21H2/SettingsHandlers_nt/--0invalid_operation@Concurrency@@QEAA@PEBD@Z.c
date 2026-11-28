/*
 * XREFs of ??0invalid_operation@Concurrency@@QEAA@PEBD@Z @ 0x18005B728
 * Callers:
 *     ?_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ @ 0x180063AB0 (-_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ.c)
 * Callees:
 *     _o___std_exception_copy_0 @ 0x18000FDCA (_o___std_exception_copy_0.c)
 */

Concurrency::invalid_operation *__fastcall Concurrency::invalid_operation::invalid_operation(
        Concurrency::invalid_operation *this,
        const char *a2)
{
  *(_QWORD *)this = &std::exception::`vftable';
  *(_OWORD *)((char *)this + 8) = 0LL;
  o___std_exception_copy_0();
  *(_QWORD *)this = &std::logic_error::`vftable';
  return this;
}

/*
 * XREFs of ??0_ExceptionHolder@details@Concurrency@@QEAA@AEBVexception_ptr@std@@AEBV_TaskCreationCallstack@12@@Z @ 0x1802E43D0
 * Callers:
 *     ?_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z @ 0x1802E4AD8 (-_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z.c)
 *     ??$_StoreException@Vexception_ptr@std@@@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NVexception_ptr@std@@AEBV_TaskCreationCallstack@details@1@@Z @ 0x1802E4C5C (--$_StoreException@Vexception_ptr@std@@@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diag.c)
 * Callees:
 *     ??0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z @ 0x18011ADA0 (--0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z.c)
 */

// Hidden C++ exception states: #wind=1
Concurrency::details::_ExceptionHolder *__fastcall Concurrency::details::_ExceptionHolder::_ExceptionHolder(
        Concurrency::details::_ExceptionHolder *this,
        const struct std::exception_ptr *a2,
        const struct Concurrency::details::_TaskCreationCallstack *a3)
{
  *(_DWORD *)this = 0;
  __ExceptionPtrCopy((char *)this + 8, a2);
  Concurrency::details::_TaskCreationCallstack::_TaskCreationCallstack(
    (Concurrency::details::_ExceptionHolder *)((char *)this + 24),
    a3);
  return this;
}

/*
 * XREFs of Concurrency::details::_PPLTaskHandle_long_Concurrency::task_long_::_InitialTaskHandle_long__lambda_278a715087b875913590c5b1d5fa259b__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::__PPLTaskHandle_long_Concurrency::task_long_::_InitialTaskHandle_long__lambda_278a715087b875913590c5b1d5fa259b__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_
 * Callers:
 *     Concurrency::details::_PPLTaskHandle_long_Concurrency::task_long_::_InitialTaskHandle_long__lambda_278a715087b875913590c5b1d5fa259b__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::_scalar_deleting_destructor_
 *     Concurrency::task_long_::_InitialTaskHandle_long__lambda_278a715087b875913590c5b1d5fa259b__Concurrency::details::_TypeSelectorNoAsync_::_scalar_deleting_destructor_
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void **__fastcall Concurrency::details::_PPLTaskHandle_long_Concurrency::task_long_::_InitialTaskHandle_long__lambda_278a715087b875913590c5b1d5fa259b__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::__PPLTaskHandle_long_Concurrency::task_long_::_InitialTaskHandle_long__lambda_278a715087b875913590c5b1d5fa259b__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_(
        _QWORD *a1)
{
  std::_Ref_count_base *v2; // rcx
  void **result; // rax

  *a1 = &off_1802F6DB0;
  Concurrency::details::_TaskEventLogger::_LogTaskCompleted(a1[1] + 256LL);
  v2 = (std::_Ref_count_base *)a1[2];
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
  result = &Concurrency::details::_TaskProcHandle::`vftable';
  *a1 = &Concurrency::details::_TaskProcHandle::`vftable';
  return result;
}

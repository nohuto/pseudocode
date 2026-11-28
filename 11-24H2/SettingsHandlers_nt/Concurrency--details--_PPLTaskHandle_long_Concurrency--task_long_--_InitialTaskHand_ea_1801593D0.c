/*
 * XREFs of Concurrency::details::_PPLTaskHandle_long_Concurrency::task_long_::_InitialTaskHandle_long__lambda_278a715087b875913590c5b1d5fa259b__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke @ 0x1801593D0
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18005C31C (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z @ 0x1800A8B70 (-_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z.c)
 *     Concurrency::task_long_::_InitialTaskHandle_long__lambda_278a715087b875913590c5b1d5fa259b__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x180159050 (Concurrency--task_long_--_InitialTaskHandle_long__lambda_278a715087b875913590c5b1d5_ea_180159050.c)
 */

void __fastcall Concurrency::details::_PPLTaskHandle_long_Concurrency::task_long_::_InitialTaskHandle_long__lambda_278a715087b875913590c5b1d5fa259b__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke(
        __int64 a1)
{
  Concurrency::details::_Task_impl_base **v2; // r14
  __int64 v3; // rsi
  struct _Mtx_internal_imp_t *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // [rsp+58h] [rbp+10h]

  v2 = (Concurrency::details::_Task_impl_base **)(a1 + 8);
  v6 = a1 + 8;
  v3 = *(_QWORD *)(a1 + 8);
  std::_Mutex_base::lock((std::_Mutex_base *)(v3 + 32));
  v4 = (struct _Mtx_internal_imp_t *)(v3 + 32);
  if ( *(_DWORD *)(v3 + 8) == 2 )
  {
    _Mtx_unlock(v4);
    LOBYTE(v5) = 1;
    Concurrency::details::_Task_impl_base::_Cancel(*v2, v5);
  }
  else
  {
    *(_DWORD *)(v3 + 8) = 1;
    _Mtx_unlock(v4);
    Concurrency::task_long_::_InitialTaskHandle_long__lambda_278a715087b875913590c5b1d5fa259b__Concurrency::details::_TypeSelectorNoAsync_::_Init(a1);
    Concurrency::details::_TaskEventLogger::_LogTaskExecutionCompleted((Concurrency::details::_TaskEventLogger *)(*(_QWORD *)v6 + 256LL));
  }
}

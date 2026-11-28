/*
 * XREFs of Concurrency::details::_PPLTaskHandle_long_Concurrency::task_long_::_InitialTaskHandle_long__lambda_196b92b20d92dee8b83861cebbcfed40__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke @ 0x180101920
 * Callers:
 *     <none>
 * Callees:
 *     ?_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z @ 0x180063278 (-_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180066324 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     Concurrency::task_long_::_InitialTaskHandle_long__lambda_196b92b20d92dee8b83861cebbcfed40__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x180101050 (Concurrency--task_long_--_InitialTaskHandle_long__lambda_196b92b20d92dee8b83861cebb_ea_180101050.c)
 */

void __fastcall Concurrency::details::_PPLTaskHandle_long_Concurrency::task_long_::_InitialTaskHandle_long__lambda_196b92b20d92dee8b83861cebbcfed40__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke(
        __int64 a1)
{
  Concurrency::details::_Task_impl_base **v2; // r14
  __int64 v3; // rsi
  struct _Mtx_internal_imp_t *v4; // rcx
  __int64 v5; // rdx
  Concurrency::details::_Task_impl_base *v6; // rbx
  _BYTE *v7; // rdx
  _BYTE *v8; // rdx
  _BYTE v9[32]; // [rsp+0h] [rbp-48h] BYREF
  _BYTE v10[40]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+58h] [rbp+10h]

  v2 = (Concurrency::details::_Task_impl_base **)(a1 + 8);
  v12 = a1 + 8;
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
    try
    {
      Concurrency::task_long_::_InitialTaskHandle_long__lambda_196b92b20d92dee8b83861cebbcfed40__Concurrency::details::_TypeSelectorNoAsync_::_Init(a1);
    }
    catch ( Concurrency::task_canceled )
    {
      v7 = v9;
      LOBYTE(v7) = 1;
      Concurrency::details::_Task_impl_base::_Cancel(*(Concurrency::details::_Task_impl_base **)(a1 + 8), (__int64)v7);
    }
    catch ( Concurrency::details::_Interruption_exception )
    {
      v8 = v9;
      LOBYTE(v8) = 1;
      Concurrency::details::_Task_impl_base::_Cancel(*(Concurrency::details::_Task_impl_base **)(a1 + 8), (__int64)v8);
    }
    catch ( ... )
    {
      v6 = *(Concurrency::details::_Task_impl_base **)(a1 + 8);
      __ExceptionPtrCreate(v10);
      __ExceptionPtrCurrentException(v10);
      Concurrency::details::_Task_impl_base::_CancelWithException(v6, (const struct std::exception_ptr *)v10);
      __ExceptionPtrDestroy(v10);
    }
    Concurrency::details::_TaskEventLogger::_LogTaskExecutionCompleted((Concurrency::details::_TaskEventLogger *)(*(_QWORD *)v12 + 352LL));
  }
}

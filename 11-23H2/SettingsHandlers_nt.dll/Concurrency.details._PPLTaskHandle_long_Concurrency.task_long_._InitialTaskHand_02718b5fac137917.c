/*
 * XREFs of Concurrency::details::_PPLTaskHandle_long_Concurrency::task_long_::_InitialTaskHandle_long__lambda_196b92b20d92dee8b83861cebbcfed40__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke
 * Callers:
 *     <none>
 * Callees:
 *     ?_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z
 *     ?lock@_Mutex_base@std@@QEAAXXZ
 *     Concurrency::task_long_::_InitialTaskHandle_long__lambda_196b92b20d92dee8b83861cebbcfed40__Concurrency::details::_TypeSelectorNoAsync_::_Init
 */

__int64 __fastcall Concurrency::details::_PPLTaskHandle_long_Concurrency::task_long_::_InitialTaskHandle_long__lambda_196b92b20d92dee8b83861cebbcfed40__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke(
        __int64 a1)
{
  Concurrency::details::_Task_impl_base **v2; // r14
  __int64 v3; // rsi
  struct _Mtx_internal_imp_t *v4; // rcx
  __int64 v5; // rdx
  void **v7; // rbx
  _BYTE *v8; // rdx
  _BYTE *v9; // rdx
  _BYTE v10[32]; // [rsp+0h] [rbp-48h] BYREF
  _BYTE v11[40]; // [rsp+20h] [rbp-28h] BYREF
  _QWORD *v13; // [rsp+58h] [rbp+10h]

  v2 = (Concurrency::details::_Task_impl_base **)(a1 + 8);
  v13 = (_QWORD *)(a1 + 8);
  v3 = *(_QWORD *)(a1 + 8);
  std::_Mutex_base::lock((std::_Mutex_base *)(v3 + 32));
  v4 = (struct _Mtx_internal_imp_t *)(v3 + 32);
  if ( *(_DWORD *)(v3 + 8) == 2 )
  {
    _Mtx_unlock(v4);
    LOBYTE(v5) = 1;
    return Concurrency::details::_Task_impl_base::_Cancel(*v2, v5);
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
      v8 = v10;
      LOBYTE(v8) = 1;
      Concurrency::details::_Task_impl_base::_Cancel(*(Concurrency::details::_Task_impl_base **)(a1 + 8), (__int64)v8);
      return Concurrency::details::_TaskEventLogger::_LogTaskExecutionCompleted(*v13 + 352LL);
    }
    catch ( Concurrency::details::_Interruption_exception )
    {
      v9 = v10;
      LOBYTE(v9) = 1;
      Concurrency::details::_Task_impl_base::_Cancel(*(Concurrency::details::_Task_impl_base **)(a1 + 8), (__int64)v9);
      return Concurrency::details::_TaskEventLogger::_LogTaskExecutionCompleted(*v13 + 352LL);
    }
    catch ( ... )
    {
      v7 = *(void ***)(a1 + 8);
      __ExceptionPtrCreate((__int64)v11);
      __ExceptionPtrCurrentException((__int64)v11);
      Concurrency::details::_Task_impl_base::_CancelWithException(v7, (const struct std::exception_ptr *)v11);
      __ExceptionPtrDestroy((__int64)v11);
    }
    return Concurrency::details::_TaskEventLogger::_LogTaskExecutionCompleted(*v13 + 352LL);
  }
}

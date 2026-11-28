/*
 * XREFs of Concurrency::details::_PPLTaskHandle_bool_Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_e3efcaea7c0b35a226ef85ed50a7f6ce__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x1800A83F0
 * Callers:
 *     pplx::details::_UnrealizedChore::_InvokeBridge_Concurrency::details::_PPLTaskHandle_bool_Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_e3efcaea7c0b35a226ef85ed50a7f6ce__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore___ @ 0x1800A6B50 (pplx--details--_UnrealizedChore--_InvokeBridge_Concurrency--details--_PPLTaskHandle_bool_Concurr.c)
 * Callees:
 *     Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_e3efcaea7c0b35a226ef85ed50a7f6ce__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1800ADAA0 (Concurrency--task_bool_--_InitialTaskHandle_bool__lambda_e3efcaea7c0b35a226ef85ed50_ea_1800ADAA0.c)
 *     ?_TransitionedToStarted@?$_Task_impl@_N@details@Concurrency@@QEAA_NXZ @ 0x18023DEA8 (-_TransitionedToStarted@-$_Task_impl@_N@details@Concurrency@@QEAA_NXZ.c)
 */

void __fastcall Concurrency::details::_PPLTaskHandle_bool_Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_e3efcaea7c0b35a226ef85ed50a7f6ce__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator()(
        __int64 a1)
{
  Concurrency::details::_Task_impl_base *v1; // rbx
  const struct std::exception_ptr *v2; // rax
  _BYTE v3[24]; // [rsp+20h] [rbp-18h] BYREF

  if ( (unsigned __int8)Concurrency::details::_Task_impl<bool>::_TransitionedToStarted(*(_QWORD *)(a1 + 24)) )
  {
    try
    {
      Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_e3efcaea7c0b35a226ef85ed50a7f6ce__Concurrency::details::_TypeSelectorNoAsync_::_Init();
    }
    catch ( pplx::task_canceled )
    {
      Concurrency::details::_Task_impl_base::_Cancel(*(Concurrency::details::_Task_impl_base **)(a1 + 24), 1);
      return;
    }
    catch ( pplx::details::_Interruption_exception )
    {
      Concurrency::details::_Task_impl_base::_Cancel(*(Concurrency::details::_Task_impl_base **)(a1 + 24), 1);
      return;
    }
    catch ( ... )
    {
      v1 = *(Concurrency::details::_Task_impl_base **)(a1 + 24);
      v2 = (const struct std::exception_ptr *)std::current_exception(v3);
      Concurrency::details::_Task_impl_base::_CancelWithException(v1, v2);
      __ExceptionPtrDestroy(v3);
    }
  }
}

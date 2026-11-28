/*
 * XREFs of Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_a9be48a136b8428e0d4e09758af609bb__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::operator() @ 0x1800A7F90
 * Callers:
 *     pplx::details::_UnrealizedChore::_InvokeBridge_Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_a9be48a136b8428e0d4e09758af609bb__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase___ @ 0x1800A69D0 (pplx--details--_UnrealizedChore--_InvokeBridge_Concurrency--details--_PPLTaskHandle_unsigned_cha.c)
 * Callees:
 *     Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_a9be48a136b8428e0d4e09758af609bb__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue @ 0x1800AD260 (Concurrency--task_unsigned_char_--_ContinuationTaskHandle_void_void__lambda_a9be48a_ea_1800AD260.c)
 *     ?_TransitionedToStarted@?$_Task_impl@_N@details@Concurrency@@QEAA_NXZ @ 0x18023D938 (-_TransitionedToStarted@-$_Task_impl@_N@details@Concurrency@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_a9be48a136b8428e0d4e09758af609bb__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::operator()(
        __int64 a1)
{
  Concurrency::details::_Task_impl_base *v1; // rbx
  const struct std::exception_ptr *v2; // rax
  _BYTE v3[24]; // [rsp+20h] [rbp-18h] BYREF

  if ( (unsigned __int8)Concurrency::details::_Task_impl<bool>::_TransitionedToStarted(*(_QWORD *)(a1 + 40)) )
  {
    try
    {
      Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_a9be48a136b8428e0d4e09758af609bb__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue();
    }
    catch ( pplx::task_canceled )
    {
      Concurrency::details::_Task_impl_base::_Cancel(*(Concurrency::details::_Task_impl_base **)(a1 + 40), 1);
      return;
    }
    catch ( pplx::details::_Interruption_exception )
    {
      Concurrency::details::_Task_impl_base::_Cancel(*(Concurrency::details::_Task_impl_base **)(a1 + 40), 1);
      return;
    }
    catch ( ... )
    {
      v1 = *(Concurrency::details::_Task_impl_base **)(a1 + 40);
      v2 = (const struct std::exception_ptr *)std::current_exception(v3);
      Concurrency::details::_Task_impl_base::_CancelWithException(v1, v2);
      __ExceptionPtrDestroy(v3);
    }
  }
}

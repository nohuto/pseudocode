/*
 * XREFs of _Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_df74089869ae7ecb512fdcb150aae3e8__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator()_::_1_::catch$4 @ 0x1800A8256
 * Callers:
 *     <none>
 * Callees:
 *     ?_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z @ 0x18023B498 (-_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z.c)
 *     ?current_exception@std@@YA?AVexception_ptr@1@XZ @ 0x18023E0FC (-current_exception@std@@YA-AVexception_ptr@1@XZ.c)
 */

__int64 __fastcall Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_df74089869ae7ecb512fdcb150aae3e8__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator()_::_1_::catch_4(
        __int64 a1,
        __int64 a2)
{
  Concurrency::details::_Task_impl_base *v3; // rbx
  const struct std::exception_ptr *v4; // rax

  v3 = *(Concurrency::details::_Task_impl_base **)(*(_QWORD *)(a2 + 64) + 24LL);
  v4 = (const struct std::exception_ptr *)std::current_exception(a2 + 32);
  Concurrency::details::_Task_impl_base::_CancelWithException(v3, v4);
  __ExceptionPtrDestroy((void *)(a2 + 32));
  return 0LL;
}

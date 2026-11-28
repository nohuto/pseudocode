/*
 * XREFs of _Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_a9be48a136b8428e0d4e09758af609bb__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::operator()_::_1_::catch$2 @ 0x1800A7FBE
 * Callers:
 *     <none>
 * Callees:
 *     ?_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z @ 0x18023AA68 (-_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z.c)
 */

__int64 __fastcall Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_a9be48a136b8428e0d4e09758af609bb__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::operator()_::_1_::catch_2(
        __int64 a1,
        __int64 a2)
{
  Concurrency::details::_Task_impl_base::_Cancel(
    *(Concurrency::details::_Task_impl_base **)(*(_QWORD *)(a2 + 64) + 40LL),
    1);
  return 0LL;
}

/*
 * XREFs of Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_a9be48a136b8428e0d4e09758af609bb__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_ContinuationTaskHandle_void_void__lambda_a9be48a136b8428e0d4e09758af609bb__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_ @ 0x1800A7538
 * Callers:
 *     Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_a9be48a136b8428e0d4e09758af609bb____0 @ 0x1800A6E10 (Concurrency--task_unsigned_char_--_ThenImpl_void__lambda_a9be48a136b8428e0d4e09758af609bb____0.c)
 * Callees:
 *     _lambda_df74089869ae7ecb512fdcb150aae3e8_::_lambda_df74089869ae7ecb512fdcb150aae3e8_ @ 0x1800A73C0 (_lambda_df74089869ae7ecb512fdcb150aae3e8_--_lambda_df74089869ae7ecb512fdcb150aae3e8_.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1802317DC (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_a9be48a136b8428e0d4e09758af609bb__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_ContinuationTaskHandle_void_void__lambda_a9be48a136b8428e0d4e09758af609bb__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)(a1 + 36) = 0;
  *(_QWORD *)a1 = off_180452F40;
  *(_BYTE *)(a1 + 33) = 0;
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
    a1 + 40,
    a3);
  *(_BYTE *)(a1 + 16) = 1;
  *(_QWORD *)(a1 + 8) = pplx::details::_UnrealizedChore::_InvokeBridge_Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_a9be48a136b8428e0d4e09758af609bb__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase___;
  *(_QWORD *)a1 = off_180452F30;
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
    a1 + 56,
    a2);
  lambda_df74089869ae7ecb512fdcb150aae3e8_::_lambda_df74089869ae7ecb512fdcb150aae3e8_((_QWORD *)(a1 + 72), a4);
  *(_DWORD *)(a1 + 36) = 0;
  result = a1;
  *(_BYTE *)(a1 + 33) = 0;
  return result;
}

/*
 * XREFs of Concurrency::task_unsigned_char_::_TaskInitWithFunctor_void__lambda_df74089869ae7ecb512fdcb150aae3e8___ @ 0x1800A6A0C
 * Callers:
 *     Concurrency::task_void_::task_void___lambda_df74089869ae7ecb512fdcb150aae3e8___ @ 0x1800A64F0 (Concurrency--task_void_--task_void___lambda_df74089869ae7ecb512fdcb150aae3e8___.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009B44C (--2@YAPEAX_K@Z.c)
 *     _lambda_df74089869ae7ecb512fdcb150aae3e8_::_lambda_df74089869ae7ecb512fdcb150aae3e8_ @ 0x1800A7270 (_lambda_df74089869ae7ecb512fdcb150aae3e8_--_lambda_df74089869ae7ecb512fdcb150aae3e8_.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x18023126C (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall Concurrency::task_unsigned_char_::_TaskInitWithFunctor_void__lambda_df74089869ae7ecb512fdcb150aae3e8___(
        __int64 *a1)
{
  __int64 v2; // rsi
  char *v3; // rbx

  *(_BYTE *)(*a1 + 20) = 0;
  *(_BYTE *)(*a1 + 22) = 0;
  v2 = *a1;
  v3 = (char *)operator new(0x40uLL);
  if ( v3 )
  {
    *(_QWORD *)v3 = off_180451F08;
    std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
      v3 + 24,
      a1);
    v3[16] = 1;
    *((_QWORD *)v3 + 1) = pplx::details::_UnrealizedChore::_InvokeBridge_Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_df74089869ae7ecb512fdcb150aae3e8__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore___;
    *(_QWORD *)v3 = off_180451F00;
    lambda_df74089869ae7ecb512fdcb150aae3e8_::_lambda_df74089869ae7ecb512fdcb150aae3e8_(v3 + 40);
  }
  else
  {
    v3 = 0LL;
  }
  return Concurrency::details::_Task_impl_base::_ScheduleTask(v2, v3, 0LL);
}

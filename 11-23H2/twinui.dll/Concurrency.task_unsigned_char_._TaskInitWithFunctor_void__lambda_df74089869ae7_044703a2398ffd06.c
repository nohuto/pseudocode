/*
 * XREFs of Concurrency::task_unsigned_char_::_TaskInitWithFunctor_void__lambda_df74089869ae7ecb512fdcb150aae3e8___
 * Callers:
 *     Concurrency::task_void_::task_void___lambda_df74089869ae7ecb512fdcb150aae3e8___
 * Callees:
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z
 *     ??2@YAPEAX_K@Z
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInliningMode@Custom@@@Z
 *     _lambda_df74089869ae7ecb512fdcb150aae3e8_::_lambda_df74089869ae7ecb512fdcb150aae3e8_
 */

void __fastcall Concurrency::task_unsigned_char_::_TaskInitWithFunctor_void__lambda_df74089869ae7ecb512fdcb150aae3e8___(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 v4; // rsi
  _QWORD *v5; // rbx

  *(_BYTE *)(*a1 + 20) = 0;
  *(_BYTE *)(*a1 + 22) = 0;
  v4 = *a1;
  v5 = operator new(0x40uLL);
  if ( v5 )
  {
    *v5 = off_180451F08;
    std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
      v5 + 3,
      a1);
    *((_BYTE *)v5 + 16) = 1;
    v5[1] = pplx::details::_UnrealizedChore::_InvokeBridge_Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_df74089869ae7ecb512fdcb150aae3e8__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore___;
    *v5 = off_180451F00;
    lambda_df74089869ae7ecb512fdcb150aae3e8_::_lambda_df74089869ae7ecb512fdcb150aae3e8_(v5 + 5, a2);
  }
  else
  {
    v5 = 0LL;
  }
  Concurrency::details::_Task_impl_base::_ScheduleTask(v4, (__int64)v5, 0);
}

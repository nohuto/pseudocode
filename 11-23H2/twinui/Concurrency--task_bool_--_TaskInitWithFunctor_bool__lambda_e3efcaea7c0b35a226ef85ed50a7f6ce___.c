/*
 * XREFs of Concurrency::task_bool_::_TaskInitWithFunctor_bool__lambda_e3efcaea7c0b35a226ef85ed50a7f6ce___ @ 0x1800A6AB8
 * Callers:
 *     Concurrency::task_bool_::task_bool___lambda_e3efcaea7c0b35a226ef85ed50a7f6ce___ @ 0x1800A6678 (Concurrency--task_bool_--task_bool___lambda_e3efcaea7c0b35a226ef85ed50a7f6ce___.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009B44C (--2@YAPEAX_K@Z.c)
 *     _lambda_e3efcaea7c0b35a226ef85ed50a7f6ce_::_lambda_e3efcaea7c0b35a226ef85ed50a7f6ce_ @ 0x1800A730C (_lambda_e3efcaea7c0b35a226ef85ed50a7f6ce_--_lambda_e3efcaea7c0b35a226ef85ed50a7f6ce_.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x18023126C (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall Concurrency::task_bool_::_TaskInitWithFunctor_bool__lambda_e3efcaea7c0b35a226ef85ed50a7f6ce___(
        __int64 *a1)
{
  __int64 v2; // rsi
  char *v3; // rbx

  *(_BYTE *)(*a1 + 20) = 0;
  *(_BYTE *)(*a1 + 22) = 0;
  v2 = *a1;
  v3 = (char *)operator new(0x48uLL);
  if ( v3 )
  {
    *(_QWORD *)v3 = off_180451F08;
    std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
      v3 + 24,
      a1);
    v3[16] = 1;
    *((_QWORD *)v3 + 1) = pplx::details::_UnrealizedChore::_InvokeBridge_Concurrency::details::_PPLTaskHandle_bool_Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_e3efcaea7c0b35a226ef85ed50a7f6ce__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore___;
    *(_QWORD *)v3 = off_180451F10;
    lambda_e3efcaea7c0b35a226ef85ed50a7f6ce_::_lambda_e3efcaea7c0b35a226ef85ed50a7f6ce_(v3 + 40);
  }
  else
  {
    v3 = 0LL;
  }
  return Concurrency::details::_Task_impl_base::_ScheduleTask(v2, v3, 0LL);
}

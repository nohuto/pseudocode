/*
 * XREFs of Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_66245eb3d693b9d5bb84f3da8b8606f0__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_ContinuationTaskHandle_bool_long__lambda_66245eb3d693b9d5bb84f3da8b8606f0__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_ @ 0x18021A2E8
 * Callers:
 *     Concurrency::task_bool_::_ThenImpl_bool__lambda_66245eb3d693b9d5bb84f3da8b8606f0____0 @ 0x1802198CC (Concurrency--task_bool_--_ThenImpl_bool__lambda_66245eb3d693b9d5bb84f3da8b8606f0____0.c)
 * Callees:
 *     _lambda_66245eb3d693b9d5bb84f3da8b8606f0_::_lambda_66245eb3d693b9d5bb84f3da8b8606f0_ @ 0x180219FFC (_lambda_66245eb3d693b9d5bb84f3da8b8606f0_--_lambda_66245eb3d693b9d5bb84f3da8b8606f0_.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x18021A7EC (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Reset0@?$_Ptr_base@U?$_Task_impl@J@details@Concurrency@@@std@@QEAAXPEAU?$_Task_impl@J@details@Concurrency@@PEAV_Ref_count_base@2@@Z @ 0x1802284E4 (-_Reset0@-$_Ptr_base@U-$_Task_impl@J@details@Concurrency@@@std@@QEAAXPEAU-$_Task_impl@J@details@.c)
 */

__int64 __fastcall Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_66245eb3d693b9d5bb84f3da8b8606f0__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_ContinuationTaskHandle_bool_long__lambda_66245eb3d693b9d5bb84f3da8b8606f0__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        _QWORD *a4)
{
  _QWORD *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx

  *(_QWORD *)(a1 + 24) = 0LL;
  *(_BYTE *)(a1 + 33) = 0;
  *(_DWORD *)(a1 + 36) = 0;
  *(_QWORD *)a1 = off_180466058;
  v7 = (_QWORD *)(a1 + 40);
  *v7 = 0LL;
  v7[1] = 0LL;
  v8 = a3[1];
  v9 = *a3;
  if ( v8 )
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
  std::_Ptr_base<Concurrency::details::_Task_impl<long>>::_Reset0(v7, v9, v8);
  *(_QWORD *)(a1 + 8) = pplx::details::_UnrealizedChore::_InvokeBridge<Concurrency::details::_PPLTaskHandle<long,Concurrency::task<bool>::_ContinuationTaskHandle<bool,long,_lambda_66245eb3d693b9d5bb84f3da8b8606f0_,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_ContinuationTaskHandleBase>>;
  *(_BYTE *)(a1 + 16) = 1;
  *(_QWORD *)a1 = off_180466010;
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
    a1 + 56,
    a2);
  lambda_66245eb3d693b9d5bb84f3da8b8606f0_::_lambda_66245eb3d693b9d5bb84f3da8b8606f0_((_QWORD *)(a1 + 72), a4);
  *(_BYTE *)(a1 + 33) = 0;
  *(_DWORD *)(a1 + 36) = 0;
  return a1;
}

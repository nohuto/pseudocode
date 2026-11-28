/*
 * XREFs of ?_Reset@?$_Ptr_base@U_Task_impl_base@details@Concurrency@@@std@@QEAAXPEAU_Task_impl_base@details@Concurrency@@PEAV_Ref_count_base@2@@Z @ 0x18023D8A8
 * Callers:
 *     Concurrency::details::_PPLTaskHandle_long_Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_755bcedd91b307734f2fe4b378b9bcdf__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::_GetTaskImplBase @ 0x1800AD9B0 (Concurrency--details--_PPLTaskHandle_long_Concurrency--task_bool_--_ContinuationTas_ea_1800AD9B0.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004F2D0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::_Ptr_base<Concurrency::details::_Task_impl_base>::_Reset(_QWORD *a1, __int64 a2, __int64 a3)
{
  std::_Ref_count_base *v6; // rcx

  if ( a3 )
    _InterlockedIncrement((volatile signed __int32 *)(a3 + 8));
  v6 = (std::_Ref_count_base *)a1[1];
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
  a1[1] = a3;
  *a1 = a2;
}

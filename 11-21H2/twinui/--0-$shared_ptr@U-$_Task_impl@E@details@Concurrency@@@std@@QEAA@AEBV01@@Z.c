/*
 * XREFs of ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x18021A7EC
 * Callers:
 *     Concurrency::task_void_::task_void___lambda_589231469dad17dcad3db4c4fe2fcdf3___ @ 0x180217920 (Concurrency--task_void_--task_void___lambda_589231469dad17dcad3db4c4fe2fcdf3___.c)
 *     Concurrency::task_bool_::task_bool___lambda_d3370a4c1ba65caf45b834b422319ae7___ @ 0x180217D40 (Concurrency--task_bool_--task_bool___lambda_d3370a4c1ba65caf45b834b422319ae7___.c)
 *     Concurrency::task_unsigned_char_::_TaskInitWithFunctor_void__lambda_c6a7bd911fd69d4a446a52b36a580423___ @ 0x18021930C (Concurrency--task_unsigned_char_--_TaskInitWithFunctor_void__lambda_c6a7bd911fd69d4a446a52b36a58.c)
 *     ??$create_task@X@Concurrency@@YA?AV?$task@X@0@AEBV10@@Z @ 0x180219B68 (--$create_task@X@Concurrency@@YA-AV-$task@X@0@AEBV10@@Z.c)
 *     Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_6c564f6ca680034b6e38b5cd8c30837b__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_ContinuationTaskHandle_void_void__lambda_6c564f6ca680034b6e38b5cd8c30837b__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_ @ 0x18021A258 (Concurrency--task_unsigned_char_--_ContinuationTaskHandle_void_void__lambda_6c564f6ca680034b6e38.c)
 *     Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_66245eb3d693b9d5bb84f3da8b8606f0__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_ContinuationTaskHandle_bool_long__lambda_66245eb3d693b9d5bb84f3da8b8606f0__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_ @ 0x18021A2E8 (Concurrency--task_bool_--_ContinuationTaskHandle_bool_long__lambda_66245eb3d693b9d5bb84f3da8b860.c)
 *     Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_c9dead34403486f47b5ea5ae5f52ce77__Concurrency::details::_TypeSelectorNoAsync_::_InitialTaskHandle_bool__lambda_c9dead34403486f47b5ea5ae5f52ce77__Concurrency::details::_TypeSelectorNoAsync_ @ 0x18021A440 (Concurrency--task_bool_--_InitialTaskHandle_bool__lambda_c9dead34403486f47b5ea5ae5f52ce77__Concu.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@U?$_Task_impl@J@details@Concurrency@@@std@@QEAAXPEAU?$_Task_impl@J@details@Concurrency@@PEAV_Ref_count_base@2@@Z @ 0x1802284E4 (-_Reset0@-$_Ptr_base@U-$_Task_impl@J@details@Concurrency@@@std@@QEAAXPEAU-$_Task_impl@J@details@.c)
 */

_QWORD *__fastcall std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v3; // r8
  __int64 v4; // rdx

  *a1 = 0LL;
  a1[1] = 0LL;
  v3 = a2[1];
  v4 = *a2;
  if ( v3 )
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
  std::_Ptr_base<Concurrency::details::_Task_impl<long>>::_Reset0(a1, v4, v3);
  return a1;
}

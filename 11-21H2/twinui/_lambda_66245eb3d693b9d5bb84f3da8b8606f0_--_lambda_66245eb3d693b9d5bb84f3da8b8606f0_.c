/*
 * XREFs of _lambda_66245eb3d693b9d5bb84f3da8b8606f0_::_lambda_66245eb3d693b9d5bb84f3da8b8606f0_ @ 0x180219FFC
 * Callers:
 *     Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_66245eb3d693b9d5bb84f3da8b8606f0__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_ContinuationTaskHandle_bool_long__lambda_66245eb3d693b9d5bb84f3da8b8606f0__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_ @ 0x18021A2E8 (Concurrency--task_bool_--_ContinuationTaskHandle_bool_long__lambda_66245eb3d693b9d5bb84f3da8b860.c)
 *     Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_66245eb3d693b9d5bb84f3da8b8606f0__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue @ 0x1802259DC (Concurrency--task_bool_--_ContinuationTaskHandle_bool_long__lambda_66245eb3d693b9d5_ea_1802259DC.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_66245eb3d693b9d5bb84f3da8b8606f0__0__std::allocator_std::_Func_class_long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy @ 0x180225CA0 (std--_Func_impl_std--_Callable_obj__lambda_66245eb3d693b9d5bb84f3da8b8606f0__0__std_ea_180225CA0.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

_QWORD *__fastcall lambda_66245eb3d693b9d5bb84f3da8b8606f0_::_lambda_66245eb3d693b9d5bb84f3da8b8606f0_(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 *v3; // rcx

  *a1 = *a2;
  v3 = a1 + 1;
  *v3 = a2[1];
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v3);
  return a1;
}

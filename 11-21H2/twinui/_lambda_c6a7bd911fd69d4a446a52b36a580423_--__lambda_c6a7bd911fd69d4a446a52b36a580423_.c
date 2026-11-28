/*
 * XREFs of _lambda_c6a7bd911fd69d4a446a52b36a580423_::__lambda_c6a7bd911fd69d4a446a52b36a580423_ @ 0x18021AF2C
 * Callers:
 *     Concurrency::task_void_::task_void___lambda_c6a7bd911fd69d4a446a52b36a580423___ @ 0x180217A50 (Concurrency--task_void_--task_void___lambda_c6a7bd911fd69d4a446a52b36a580423___.c)
 *     _Concurrency::task_void_::task_void___lambda_c6a7bd911fd69d4a446a52b36a580423____::_1_::dtor$0 @ 0x180217B2E (_Concurrency--task_void_--task_void___lambda_c6a7bd911fd69d4a446a52b36a580423____--_1_--dtor$0.c)
 *     Concurrency::create_task__lambda_c6a7bd911fd69d4a446a52b36a580423___ @ 0x180219A70 (Concurrency--create_task__lambda_c6a7bd911fd69d4a446a52b36a580423___.c)
 *     _Concurrency::create_task__lambda_c6a7bd911fd69d4a446a52b36a580423____::_1_::dtor$0 @ 0x180219ACF (_Concurrency--create_task__lambda_c6a7bd911fd69d4a446a52b36a580423____--_1_--dtor$0.c)
 *     Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_6c564f6ca680034b6e38b5cd8c30837b__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::__ContinuationTaskHandle_void_void__lambda_6c564f6ca680034b6e38b5cd8c30837b__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_ @ 0x18021B0E0 (Concurrency--task_unsigned_char_--_ContinuationTaskHandle_void_void__lambda_6c564f6_ea_18021B0E0.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_6c564f6ca680034b6e38b5cd8c30837b__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::__Func_impl_std::_Callable_obj__lambda_6c564f6ca680034b6e38b5cd8c30837b__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_ @ 0x18021B1C8 (std--_Func_impl_std--_Callable_obj__lambda_6c564f6ca680034b6e38b5cd8c30837b__0__std_ea_18021B1C8.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_c6a7bd911fd69d4a446a52b36a580423__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::__Func_impl_std::_Callable_obj__lambda_c6a7bd911fd69d4a446a52b36a580423__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_ @ 0x18021B230 (std--_Func_impl_std--_Callable_obj__lambda_c6a7bd911fd69d4a446a52b36a580423__0__std_ea_18021B230.c)
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_c6a7bd911fd69d4a446a52b36a580423__Concurrency::details::_TypeSelectorNoAsync_::__InitialTaskHandle_void__lambda_c6a7bd911fd69d4a446a52b36a580423__Concurrency::details::_TypeSelectorNoAsync_ @ 0x18021B298 (Concurrency--task_unsigned_char_--_InitialTaskHandle_void__lambda_c6a7bd911fd69d4a446a52b36a5804.c)
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180223B8C (-ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     _CPenWorkspaceExperienceManager::ShowExperienceView_::_1_::dtor$10 @ 0x180223F57 (_CPenWorkspaceExperienceManager--ShowExperienceView_--_1_--dtor$10.c)
 * Callees:
 *     ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ @ 0x180228448 (-_Release@_RefCounterBase@details@pplx@@QEAAJXZ.c)
 */

__int64 __fastcall lambda_c6a7bd911fd69d4a446a52b36a580423_::__lambda_c6a7bd911fd69d4a446a52b36a580423_(__int64 a1)
{
  pplx::details::_RefCounterBase *v2; // rcx

  v2 = *(pplx::details::_RefCounterBase **)(a1 + 16);
  if ( v2 )
    pplx::details::_RefCounterBase::_Release(v2);
  *(_QWORD *)(a1 + 16) = 0LL;
  return Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)(a1 + 8));
}

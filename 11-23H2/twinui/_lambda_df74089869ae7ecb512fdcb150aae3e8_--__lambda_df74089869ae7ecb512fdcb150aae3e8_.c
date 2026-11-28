/*
 * XREFs of _lambda_df74089869ae7ecb512fdcb150aae3e8_::__lambda_df74089869ae7ecb512fdcb150aae3e8_ @ 0x1800A754C
 * Callers:
 *     Concurrency::task_void_::task_void___lambda_df74089869ae7ecb512fdcb150aae3e8___ @ 0x1800A64F0 (Concurrency--task_void_--task_void___lambda_df74089869ae7ecb512fdcb150aae3e8___.c)
 *     _Concurrency::task_void_::task_void___lambda_df74089869ae7ecb512fdcb150aae3e8____::_1_::dtor$0 @ 0x1800A65BA (_Concurrency--task_void_--task_void___lambda_df74089869ae7ecb512fdcb150aae3e8____--_1_--dtor$0.c)
 *     Concurrency::create_task__lambda_df74089869ae7ecb512fdcb150aae3e8___ @ 0x1800A70E4 (Concurrency--create_task__lambda_df74089869ae7ecb512fdcb150aae3e8___.c)
 *     _Concurrency::create_task__lambda_df74089869ae7ecb512fdcb150aae3e8____::_1_::dtor$0 @ 0x1800A7143 (_Concurrency--create_task__lambda_df74089869ae7ecb512fdcb150aae3e8____--_1_--dtor$0.c)
 *     Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_a9be48a136b8428e0d4e09758af609bb__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::__ContinuationTaskHandle_void_void__lambda_a9be48a136b8428e0d4e09758af609bb__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_ @ 0x1800A7614 (Concurrency--task_unsigned_char_--_ContinuationTaskHandle_void_void__lambda_a9be48a_ea_1800A7614.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_a9be48a136b8428e0d4e09758af609bb__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::__Func_impl_std::_Callable_obj__lambda_a9be48a136b8428e0d4e09758af609bb__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_ @ 0x1800A76C8 (std--_Func_impl_std--_Callable_obj__lambda_a9be48a136b8428e0d4e09758af609bb__0__std_ea_1800A76C8.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_df74089869ae7ecb512fdcb150aae3e8__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::__Func_impl_std::_Callable_obj__lambda_df74089869ae7ecb512fdcb150aae3e8__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_ @ 0x1800A76FC (std--_Func_impl_std--_Callable_obj__lambda_df74089869ae7ecb512fdcb150aae3e8__0__std_ea_1800A76FC.c)
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_df74089869ae7ecb512fdcb150aae3e8__Concurrency::details::_TypeSelectorNoAsync_::__InitialTaskHandle_void__lambda_df74089869ae7ecb512fdcb150aae3e8__Concurrency::details::_TypeSelectorNoAsync_ @ 0x1800A7764 (Concurrency--task_unsigned_char_--_InitialTaskHandle_void__lambda_df74089869ae7ecb512fdcb150aae3.c)
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1802392AC (-ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     _CPenWorkspaceExperienceManager::ShowExperienceView_::_1_::dtor$10 @ 0x180239637 (_CPenWorkspaceExperienceManager--ShowExperienceView_--_1_--dtor$10.c)
 * Callees:
 *     ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ @ 0x18023D1B8 (-_Release@_RefCounterBase@details@pplx@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_df74089869ae7ecb512fdcb150aae3e8_::__lambda_df74089869ae7ecb512fdcb150aae3e8_(__int64 a1)
{
  pplx::details::_RefCounterBase *v2; // rcx

  v2 = *(pplx::details::_RefCounterBase **)(a1 + 16);
  if ( v2 )
    pplx::details::_RefCounterBase::_Release(v2);
  *(_QWORD *)(a1 + 16) = 0LL;
  Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>((__int64 *)(a1 + 8));
}

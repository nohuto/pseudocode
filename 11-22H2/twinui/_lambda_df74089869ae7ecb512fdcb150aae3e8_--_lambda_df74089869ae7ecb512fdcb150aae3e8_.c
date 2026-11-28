/*
 * XREFs of _lambda_df74089869ae7ecb512fdcb150aae3e8_::_lambda_df74089869ae7ecb512fdcb150aae3e8_ @ 0x1800A73C0
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_a9be48a136b8428e0d4e09758af609bb__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Func_impl_std::_Callable_obj__lambda_a9be48a136b8428e0d4e09758af609bb__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil___lambda_a9be48a136b8428e0d4e09758af609bb__const_&_ @ 0x1800A65BC (std--_Func_impl_std--_Callable_obj__lambda_a9be48a136b8428e0d4e09758af609bb__0__std--allocator_s.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_df74089869ae7ecb512fdcb150aae3e8__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Func_impl_std::_Callable_obj__lambda_df74089869ae7ecb512fdcb150aae3e8__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil___lambda_df74089869ae7ecb512fdcb150aae3e8__const_&_ @ 0x1800A65E8 (std--_Func_impl_std--_Callable_obj__lambda_df74089869ae7ecb512fdcb150aae3e8__0__std--allocator_s.c)
 *     Concurrency::task_void_::task_void___lambda_df74089869ae7ecb512fdcb150aae3e8___ @ 0x1800A6640 (Concurrency--task_void_--task_void___lambda_df74089869ae7ecb512fdcb150aae3e8___.c)
 *     Concurrency::task_unsigned_char_::_TaskInitWithFunctor_void__lambda_df74089869ae7ecb512fdcb150aae3e8___ @ 0x1800A6B5C (Concurrency--task_unsigned_char_--_TaskInitWithFunctor_void__lambda_df74089869ae7ecb512fdcb150aa.c)
 *     Concurrency::create_task__lambda_df74089869ae7ecb512fdcb150aae3e8___ @ 0x1800A7234 (Concurrency--create_task__lambda_df74089869ae7ecb512fdcb150aae3e8___.c)
 *     Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_a9be48a136b8428e0d4e09758af609bb__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_ContinuationTaskHandle_void_void__lambda_a9be48a136b8428e0d4e09758af609bb__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_ @ 0x1800A7538 (Concurrency--task_unsigned_char_--_ContinuationTaskHandle_void_void__lambda_a9be48a136b8428e0d4e.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_a9be48a136b8428e0d4e09758af609bb__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy @ 0x1800AD760 (std--_Func_impl_std--_Callable_obj__lambda_a9be48a136b8428e0d4e09758af609bb__0__std_ea_1800AD760.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_df74089869ae7ecb512fdcb150aae3e8__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy @ 0x1800AD7C0 (std--_Func_impl_std--_Callable_obj__lambda_df74089869ae7ecb512fdcb150aae3e8__0__std_ea_1800AD7C0.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV012@@Z @ 0x180165ACC (--0WeakRef@WRL@Microsoft@@QEAA@AEBV012@@Z.c)
 */

_QWORD *__fastcall lambda_df74089869ae7ecb512fdcb150aae3e8_::_lambda_df74089869ae7ecb512fdcb150aae3e8_(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v4; // rdx
  _QWORD *result; // rax

  *a1 = *a2;
  Microsoft::WRL::WeakRef::WeakRef(
    (Microsoft::WRL::WeakRef *)(a1 + 1),
    (const struct Microsoft::WRL::WeakRef *)(a2 + 1));
  v4 = a2[2];
  if ( v4 )
    _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 8), 1u);
  result = a1;
  a1[2] = v4;
  return result;
}

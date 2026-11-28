/*
 * XREFs of _lambda_e3efcaea7c0b35a226ef85ed50a7f6ce_::_lambda_e3efcaea7c0b35a226ef85ed50a7f6ce_ @ 0x1800A745C
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_e3efcaea7c0b35a226ef85ed50a7f6ce__0__std::allocator_std::_Func_class_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Func_impl_std::_Callable_obj__lambda_e3efcaea7c0b35a226ef85ed50a7f6ce__0__std::allocator_std::_Func_class_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil___lambda_e3efcaea7c0b35a226ef85ed50a7f6ce__const_&_ @ 0x1800A6614 (std--_Func_impl_std--_Callable_obj__lambda_e3efcaea7c0b35a226ef85ed50a7f6ce__0__std--allocator_s.c)
 *     Concurrency::task_bool_::task_bool___lambda_e3efcaea7c0b35a226ef85ed50a7f6ce___ @ 0x1800A67C8 (Concurrency--task_bool_--task_bool___lambda_e3efcaea7c0b35a226ef85ed50a7f6ce___.c)
 *     Concurrency::task_bool_::_TaskInitWithFunctor_bool__lambda_e3efcaea7c0b35a226ef85ed50a7f6ce___ @ 0x1800A6C08 (Concurrency--task_bool_--_TaskInitWithFunctor_bool__lambda_e3efcaea7c0b35a226ef85ed50a7f6ce___.c)
 *     Concurrency::create_task__lambda_e3efcaea7c0b35a226ef85ed50a7f6ce___ @ 0x1800A72A8 (Concurrency--create_task__lambda_e3efcaea7c0b35a226ef85ed50a7f6ce___.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_e3efcaea7c0b35a226ef85ed50a7f6ce__0__std::allocator_std::_Func_class_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy @ 0x1800AD820 (std--_Func_impl_std--_Callable_obj__lambda_e3efcaea7c0b35a226ef85ed50a7f6ce__0__std_ea_1800AD820.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV012@@Z @ 0x180165ACC (--0WeakRef@WRL@Microsoft@@QEAA@AEBV012@@Z.c)
 */

Microsoft::WRL::WeakRef *__fastcall lambda_e3efcaea7c0b35a226ef85ed50a7f6ce_::_lambda_e3efcaea7c0b35a226ef85ed50a7f6ce_(
        Microsoft::WRL::WeakRef *a1,
        const struct Microsoft::WRL::WeakRef *a2)
{
  Microsoft::WRL::WeakRef::WeakRef(a1, a2);
  *((_QWORD *)a1 + 1) = *((_QWORD *)a2 + 1);
  *((_QWORD *)a1 + 2) = *((_QWORD *)a2 + 2);
  *((_QWORD *)a1 + 3) = *((_QWORD *)a2 + 3);
  return a1;
}

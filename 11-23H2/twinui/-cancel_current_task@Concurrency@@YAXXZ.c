/*
 * XREFs of ?cancel_current_task@Concurrency@@YAXXZ @ 0x18023DA8C
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_a9be48a136b8428e0d4e09758af609bb__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x1800AD7A0 (std--_Func_impl_std--_Callable_obj__lambda_a9be48a136b8428e0d4e09758af609bb__0__std_ea_1800AD7A0.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18009C763 (_CxxThrowException_0.c)
 */

// Hidden C++ exception states: #wind=1
void __noreturn Concurrency::cancel_current_task(void)
{
  _QWORD pExceptionObject[3]; // [rsp+20h] [rbp-48h] BYREF
  char v1; // [rsp+38h] [rbp-30h]
  __int64 v2; // [rsp+48h] [rbp-20h]
  __int64 v3; // [rsp+50h] [rbp-18h]

  exception::exception((exception *)pExceptionObject);
  pExceptionObject[0] = &bond::StreamException::`vftable';
  v3 = 15LL;
  v2 = 0LL;
  v1 = 0;
  throw (pplx::task_canceled *)pExceptionObject;
}

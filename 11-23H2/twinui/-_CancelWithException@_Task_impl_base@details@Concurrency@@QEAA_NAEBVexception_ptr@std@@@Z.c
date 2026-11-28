/*
 * XREFs of ?_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z @ 0x18023AF28
 * Callers:
 *     _Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_a9be48a136b8428e0d4e09758af609bb__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::operator()_::_1_::catch$4 @ 0x1800A801A (_Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char_ea_1800A801A.c)
 *     _Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_df74089869ae7ecb512fdcb150aae3e8__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator()_::_1_::catch$4 @ 0x1800A8106 (_Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char_ea_1800A8106.c)
 *     _Concurrency::details::_PPLTaskHandle_long_Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_755bcedd91b307734f2fe4b378b9bcdf__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::operator()_::_1_::catch$4 @ 0x1800A823D (_Concurrency--details--_PPLTaskHandle_long_Concurrency--task_bool_--_ContinuationTa_ea_1800A823D.c)
 *     _Concurrency::details::_PPLTaskHandle_bool_Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_e3efcaea7c0b35a226ef85ed50a7f6ce__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator()_::_1_::catch$4 @ 0x1800A832A (_Concurrency--details--_PPLTaskHandle_bool_Concurrency--task_bool_--_InitialTaskHan_ea_1800A832A.c)
 *     _Concurrency::details::_PPLTaskHandle_bool_Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_ea73e2aa9741484590daf1fda7e6880a__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator()_::_1_::catch$9 @ 0x180232BD5 (_Concurrency--details--_PPLTaskHandle_bool_Concurrency--task_bool_--_InitialTaskHan_ea_180232BD5.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004F2B0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$make_shared@U_ExceptionHolder@details@Concurrency@@AEBVexception_ptr@std@@PEAX@std@@YA?AV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@0@AEBVexception_ptr@0@$$QEAPEAX@Z @ 0x18023091C (--$make_shared@U_ExceptionHolder@details@Concurrency@@AEBVexception_ptr@std@@PEAX@std@@YA-AV-$sh.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Concurrency::details::_Task_impl_base::_CancelWithException(
        Concurrency::details::_Task_impl_base *this,
        const struct std::exception_ptr *a2)
{
  __int64 (__fastcall *v3)(Concurrency::details::_Task_impl_base *, __int64, __int64, _QWORD, _QWORD *); // rbx
  _QWORD *v4; // rax
  __int64 v5; // r8
  __int64 v6; // rdx
  char v7; // bl
  __int64 v9; // [rsp+30h] [rbp-18h] BYREF
  std::_Ref_count_base *v10; // [rsp+38h] [rbp-10h]
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  v3 = *(__int64 (__fastcall **)(Concurrency::details::_Task_impl_base *, __int64, __int64, _QWORD, _QWORD *))(*(_QWORD *)this + 8LL);
  v11 = *((_QWORD *)this + 19);
  v4 = std::make_shared<Concurrency::details::_ExceptionHolder,std::exception_ptr const &,void *>(&v9, a2, &v11);
  LOBYTE(v5) = 1;
  LOBYTE(v6) = 1;
  v7 = v3(this, v6, v5, 0LL, v4);
  if ( v10 )
    std::_Ref_count_base::_Decref(v10);
  return v7;
}

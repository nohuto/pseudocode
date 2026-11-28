/*
 * XREFs of Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_df74089869ae7ecb512fdcb150aae3e8__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1800AD9E4
 * Callers:
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_df74089869ae7ecb512fdcb150aae3e8__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x1800A81CC (Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char_--_InitialTas.c)
 * Callees:
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18009B59C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18009B6D8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_df74089869ae7ecb512fdcb150aae3e8__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Func_impl_std::_Callable_obj__lambda_df74089869ae7ecb512fdcb150aae3e8__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil___lambda_df74089869ae7ecb512fdcb150aae3e8__const_&_ @ 0x1800A65E8 (std--_Func_impl_std--_Callable_obj__lambda_df74089869ae7ecb512fdcb150aae3e8__0__std--allocator_s.c)
 *     ??1?$function@$$A6AXXZ@std@@QEAA@XZ @ 0x180232480 (--1-$function@$$A6AXXZ@std@@QEAA@XZ.c)
 *     ??R?$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QEBAEXZ @ 0x180232F40 (--R-$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QEBAEXZ.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x18023C1EC (-_FinalizeAndRunContinuations@-$_Task_impl@E@details@Concurrency@@QEAAXE@Z.c)
 *     ?_Perform@?$_Init_func_transformer@X@Concurrency@@SA?AV?$function@$$A6AEXZ@std@@V?$function@$$A6AXXZ@4@@Z @ 0x18023D4E0 (-_Perform@-$_Init_func_transformer@X@Concurrency@@SA-AV-$function@$$A6AEXZ@std@@V-$function@$$A6.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_df74089869ae7ecb512fdcb150aae3e8__Concurrency::details::_TypeSelectorNoAsync_::_Init(
        __int64 a1)
{
  Concurrency::details::_Task_impl_base *v1; // rbx
  _QWORD *v2; // rax
  __int64 v3; // rax
  _BYTE v5[24]; // [rsp+28h] [rbp-50h] BYREF
  _QWORD *v6; // [rsp+40h] [rbp-38h]
  _BYTE v7[32]; // [rsp+48h] [rbp-30h] BYREF

  v1 = *(Concurrency::details::_Task_impl_base **)(a1 + 24);
  v6 = 0LL;
  v2 = operator new(0x28uLL);
  if ( !v2 )
    std::_Xbad_alloc();
  v6 = std::_Func_impl_std::_Callable_obj__lambda_df74089869ae7ecb512fdcb150aae3e8__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Func_impl_std::_Callable_obj__lambda_df74089869ae7ecb512fdcb150aae3e8__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil___lambda_df74089869ae7ecb512fdcb150aae3e8__const___(v2);
  v3 = Concurrency::_Init_func_transformer<void>::_Perform(v7, v5);
  std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(v3);
  Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(v1);
  return std::function<void (void)>::~function<void (void)>(v7);
}

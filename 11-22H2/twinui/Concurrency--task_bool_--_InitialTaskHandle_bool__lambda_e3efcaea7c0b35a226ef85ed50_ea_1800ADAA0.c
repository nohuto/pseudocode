/*
 * XREFs of Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_e3efcaea7c0b35a226ef85ed50a7f6ce__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1800ADAA0
 * Callers:
 *     Concurrency::details::_PPLTaskHandle_bool_Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_e3efcaea7c0b35a226ef85ed50a7f6ce__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x1800A83F0 (Concurrency--details--_PPLTaskHandle_bool_Concurrency--task_bool_--_InitialTaskHand_ea_1800A83F0.c)
 * Callees:
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18009B59C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18009B6D8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_e3efcaea7c0b35a226ef85ed50a7f6ce__0__std::allocator_std::_Func_class_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Func_impl_std::_Callable_obj__lambda_e3efcaea7c0b35a226ef85ed50a7f6ce__0__std::allocator_std::_Func_class_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil___lambda_e3efcaea7c0b35a226ef85ed50a7f6ce__const_&_ @ 0x1800A6614 (std--_Func_impl_std--_Callable_obj__lambda_e3efcaea7c0b35a226ef85ed50a7f6ce__0__std--allocator_s.c)
 *     ??1?$function@$$A6AXXZ@std@@QEAA@XZ @ 0x180232480 (--1-$function@$$A6AXXZ@std@@QEAA@XZ.c)
 *     ??R?$_Func_class@_NU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QEBA_NXZ @ 0x180232FB0 (--R-$_Func_class@_NU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QEBA_NXZ.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@_N@details@Concurrency@@QEAAX_N@Z @ 0x18023C268 (-_FinalizeAndRunContinuations@-$_Task_impl@_N@details@Concurrency@@QEAAX_N@Z.c)
 *     ?_Perform@?$_Init_func_transformer@_N@Concurrency@@SA?AV?$function@$$A6A_NXZ@std@@V34@@Z @ 0x18023D524 (-_Perform@-$_Init_func_transformer@_N@Concurrency@@SA-AV-$function@$$A6A_NXZ@std@@V34@@Z.c)
 */

__int64 __fastcall Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_e3efcaea7c0b35a226ef85ed50a7f6ce__Concurrency::details::_TypeSelectorNoAsync_::_Init(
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
  v2 = operator new(0x30uLL);
  if ( !v2 )
    std::_Xbad_alloc();
  v6 = std::_Func_impl_std::_Callable_obj__lambda_e3efcaea7c0b35a226ef85ed50a7f6ce__0__std::allocator_std::_Func_class_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Func_impl_std::_Callable_obj__lambda_e3efcaea7c0b35a226ef85ed50a7f6ce__0__std::allocator_std::_Func_class_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil___lambda_e3efcaea7c0b35a226ef85ed50a7f6ce__const___(v2);
  v3 = Concurrency::_Init_func_transformer<bool>::_Perform(v7, v5);
  std::_Func_class<bool,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(v3);
  Concurrency::details::_Task_impl<bool>::_FinalizeAndRunContinuations(v1);
  return std::function<void (void)>::~function<void (void)>(v7);
}

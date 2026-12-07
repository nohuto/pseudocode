/*
 * XREFs of Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_e3efcaea7c0b35a226ef85ed50a7f6ce__Concurrency::details::_TypeSelectorNoAsync_::_Init
 * Callers:
 *     Concurrency::details::_PPLTaskHandle_bool_Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_e3efcaea7c0b35a226ef85ed50a7f6ce__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator()
 * Callees:
 *     ??1?$function@$$A6AXXZ@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??R?$_Func_class@_NU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QEBA_NXZ
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@_N@details@Concurrency@@QEAAX_N@Z
 *     ?_Perform@?$_Init_func_transformer@_N@Concurrency@@SA?AV?$function@$$A6A_NXZ@std@@V34@@Z
 *     ?_Xbad_alloc@std@@YAXXZ
 *     __security_check_cookie
 *     std::_Func_impl_std::_Callable_obj__lambda_e3efcaea7c0b35a226ef85ed50a7f6ce__0__std::allocator_std::_Func_class_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Func_impl_std::_Callable_obj__lambda_e3efcaea7c0b35a226ef85ed50a7f6ce__0__std::allocator_std::_Func_class_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil___lambda_e3efcaea7c0b35a226ef85ed50a7f6ce__const_&_
 */

__int64 __fastcall Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_e3efcaea7c0b35a226ef85ed50a7f6ce__Concurrency::details::_TypeSelectorNoAsync_::_Init(
        __int64 a1)
{
  Concurrency::details::_Task_impl_base *v1; // rbx
  const struct Microsoft::WRL::WeakRef *v2; // rdi
  _QWORD *v3; // rax
  __int64 v4; // rax
  char v5; // al
  __int64 v6; // rdx
  _BYTE v8[24]; // [rsp+28h] [rbp-50h] BYREF
  _QWORD *v9; // [rsp+40h] [rbp-38h]
  _BYTE v10[32]; // [rsp+48h] [rbp-30h] BYREF

  v1 = *(Concurrency::details::_Task_impl_base **)(a1 + 24);
  v9 = 0LL;
  v2 = (const struct Microsoft::WRL::WeakRef *)(a1 + 40);
  v3 = operator new(0x30uLL);
  if ( !v3 )
  {
    std::_Xbad_alloc();
  }
  v9 = std::_Func_impl_std::_Callable_obj__lambda_e3efcaea7c0b35a226ef85ed50a7f6ce__0__std::allocator_std::_Func_class_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Func_impl_std::_Callable_obj__lambda_e3efcaea7c0b35a226ef85ed50a7f6ce__0__std::allocator_std::_Func_class_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil___lambda_e3efcaea7c0b35a226ef85ed50a7f6ce__const___(
         v3,
         v2);
  v4 = Concurrency::_Init_func_transformer<bool>::_Perform((__int64)v10, (__int64)v8);
  v5 = std::_Func_class<bool,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(v4);
  Concurrency::details::_Task_impl<bool>::_FinalizeAndRunContinuations(v1, v5);
  return std::function<void (void)>::~function<void (void)>((__int64)v10, v6);
}

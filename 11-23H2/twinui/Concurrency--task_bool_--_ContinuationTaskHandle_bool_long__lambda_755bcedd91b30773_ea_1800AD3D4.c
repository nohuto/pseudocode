/*
 * XREFs of Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_755bcedd91b307734f2fe4b378b9bcdf__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue @ 0x1800AD3D4
 * Callers:
 *     Concurrency::details::_PPLTaskHandle_long_Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_755bcedd91b307734f2fe4b378b9bcdf__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::operator() @ 0x1800A8168 (Concurrency--details--_PPLTaskHandle_long_Concurrency--task_bool_--_ContinuationTas_ea_1800A8168.c)
 * Callees:
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18009B44C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18009B588 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x18009B5B0 (-_Xbad_function_call@std@@YAXXZ.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_755bcedd91b307734f2fe4b378b9bcdf__0__std::allocator_std::_Func_class_long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Func_impl_std::_Callable_obj__lambda_755bcedd91b307734f2fe4b378b9bcdf__0__std::allocator_std::_Func_class_long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil___lambda_755bcedd91b307734f2fe4b378b9bcdf__const_&_ @ 0x1800A6420 (std--_Func_impl_std--_Callable_obj__lambda_755bcedd91b307734f2fe4b378b9bcdf__0__std--allocator_s.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$function@$$A6AXXZ@std@@QEAA@XZ @ 0x180231F10 (--1-$function@$$A6AXXZ@std@@QEAA@XZ.c)
 *     ?_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ @ 0x18023D4E8 (-_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ.c)
 *     ?_Tidy@?$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IEAAXXZ @ 0x18023D880 (-_Tidy@-$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_755bcedd91b307734f2fe4b378b9bcdf__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue(
        _QWORD *a1)
{
  __int64 v2; // rdi
  _QWORD *v3; // rax
  _BYTE *v4; // rcx
  _RTL_CRITICAL_SECTION *v5; // rcx
  _BYTE v7[8]; // [rsp+20h] [rbp-60h] BYREF
  _BYTE *v8; // [rsp+28h] [rbp-58h]
  _BYTE v9[24]; // [rsp+30h] [rbp-50h] BYREF
  _BYTE *v10; // [rsp+48h] [rbp-38h]
  _BYTE v11[24]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v12; // [rsp+68h] [rbp-18h]

  v2 = a1[5];
  v8 = v9;
  v10 = 0LL;
  v3 = operator new(0x28uLL);
  if ( !v3 )
    std::_Xbad_alloc();
  v4 = std::_Func_impl_std::_Callable_obj__lambda_755bcedd91b307734f2fe4b378b9bcdf__0__std::allocator_std::_Func_class_long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Func_impl_std::_Callable_obj__lambda_755bcedd91b307734f2fe4b378b9bcdf__0__std::allocator_std::_Func_class_long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil___lambda_755bcedd91b307734f2fe4b378b9bcdf__const___(
         v3,
         a1 + 9);
  v10 = v4;
  v8 = v9;
  v12 = 0LL;
  if ( v4 )
  {
    if ( v4 == v9 )
    {
      v12 = (*(__int64 (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v4 + 8LL))(v4, v11);
      std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(v9);
    }
    else
    {
      v12 = (__int64)v4;
      v10 = 0LL;
    }
  }
  else
  {
    v12 = 0LL;
  }
  std::function<void (void)>::~function<void (void)>(v9);
  v7[0] = *(_BYTE *)(a1[7] + 160LL);
  if ( !v12 )
    std::_Xbad_function_call();
  *(_DWORD *)(v2 + 160) = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v12 + 16LL))(v12, v7);
  EnterCriticalSection((LPCRITICAL_SECTION)(v2 + 40));
  v5 = (_RTL_CRITICAL_SECTION *)(v2 + 40);
  if ( *(_DWORD *)(v2 + 16) == 4 )
  {
    LeaveCriticalSection(v5);
  }
  else
  {
    *(_DWORD *)(v2 + 16) = 3;
    LeaveCriticalSection(v5);
    SetEvent(*(HANDLE *)(v2 + 8));
    Concurrency::details::_Task_impl_base::_RunTaskContinuations((Concurrency::details::_Task_impl_base *)v2);
  }
  return std::function<void (void)>::~function<void (void)>(v11);
}

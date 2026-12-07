/*
 * XREFs of Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_755bcedd91b307734f2fe4b378b9bcdf__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue
 * Callers:
 *     Concurrency::details::_PPLTaskHandle_long_Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_755bcedd91b307734f2fe4b378b9bcdf__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::operator()
 * Callees:
 *     ??1?$function@$$A6AXXZ@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ
 *     ?_Tidy@?$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IEAAXXZ
 *     ?_Xbad_alloc@std@@YAXXZ
 *     ?_Xbad_function_call@std@@YAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     std::_Func_impl_std::_Callable_obj__lambda_755bcedd91b307734f2fe4b378b9bcdf__0__std::allocator_std::_Func_class_long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Func_impl_std::_Callable_obj__lambda_755bcedd91b307734f2fe4b378b9bcdf__0__std::allocator_std::_Func_class_long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil___lambda_755bcedd91b307734f2fe4b378b9bcdf__const_&_
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_755bcedd91b307734f2fe4b378b9bcdf__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue(
        _QWORD *a1)
{
  __int64 v2; // rdi
  _QWORD *v3; // rax
  __int64 v4; // rdx
  _BYTE *v5; // rcx
  __int64 v6; // rdx
  _RTL_CRITICAL_SECTION *v7; // rcx
  __int64 v8; // rdx
  _BYTE v10[8]; // [rsp+20h] [rbp-60h] BYREF
  _BYTE *v11; // [rsp+28h] [rbp-58h]
  _BYTE v12[24]; // [rsp+30h] [rbp-50h] BYREF
  _BYTE *v13; // [rsp+48h] [rbp-38h]
  _BYTE v14[24]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v15; // [rsp+68h] [rbp-18h]

  v2 = a1[5];
  v11 = v12;
  v13 = 0LL;
  v3 = operator new(0x28uLL);
  if ( !v3 )
  {
    std::_Xbad_alloc();
  }
  v5 = std::_Func_impl_std::_Callable_obj__lambda_755bcedd91b307734f2fe4b378b9bcdf__0__std::allocator_std::_Func_class_long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Func_impl_std::_Callable_obj__lambda_755bcedd91b307734f2fe4b378b9bcdf__0__std::allocator_std::_Func_class_long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil___lambda_755bcedd91b307734f2fe4b378b9bcdf__const___(
         v3,
         a1 + 9);
  v13 = v5;
  v11 = v12;
  v15 = 0LL;
  if ( v5 )
  {
    if ( v5 == v12 )
    {
      v15 = (*(__int64 (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v5 + 8LL))(v5, v14);
      std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
        (__int64)v12,
        v6);
    }
    else
    {
      v15 = (__int64)v5;
      v13 = 0LL;
    }
  }
  else
  {
    v15 = 0LL;
  }
  std::function<void (void)>::~function<void (void)>((__int64)v12, v4);
  v10[0] = *(_BYTE *)(a1[7] + 160LL);
  if ( !v15 )
  {
    std::_Xbad_function_call();
  }
  *(_DWORD *)(v2 + 160) = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v15 + 16LL))(v15, v10);
  EnterCriticalSection((LPCRITICAL_SECTION)(v2 + 40));
  v7 = (_RTL_CRITICAL_SECTION *)(v2 + 40);
  if ( *(_DWORD *)(v2 + 16) == 4 )
  {
    LeaveCriticalSection(v7);
  }
  else
  {
    *(_DWORD *)(v2 + 16) = 3;
    LeaveCriticalSection(v7);
    SetEvent(*(HANDLE *)(v2 + 8));
    Concurrency::details::_Task_impl_base::_RunTaskContinuations((Concurrency::details::_Task_impl_base *)v2);
  }
  return std::function<void (void)>::~function<void (void)>((__int64)v14, v8);
}

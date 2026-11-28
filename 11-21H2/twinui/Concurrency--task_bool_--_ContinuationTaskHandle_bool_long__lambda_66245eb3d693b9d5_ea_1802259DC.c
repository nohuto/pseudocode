/*
 * XREFs of Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_66245eb3d693b9d5bb84f3da8b8606f0__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue @ 0x1802259DC
 * Callers:
 *     Concurrency::details::_PPLTaskHandle_long_Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_66245eb3d693b9d5bb84f3da8b8606f0__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::operator() @ 0x18021CEB0 (Concurrency--details--_PPLTaskHandle_long_Concurrency--task_bool_--_ContinuationTas_ea_18021CEB0.c)
 * Callees:
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1800A9A98 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800A9BD8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x1800A9C00 (-_Xbad_function_call@std@@YAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$function@$$A6AXXZ@std@@QEAA@XZ @ 0x180183AD0 (--1-$function@$$A6AXXZ@std@@QEAA@XZ.c)
 *     ?_Tidy@?$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IEAAXXZ @ 0x180184728 (-_Tidy@-$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IEAAXXZ.c)
 *     _lambda_66245eb3d693b9d5bb84f3da8b8606f0_::_lambda_66245eb3d693b9d5bb84f3da8b8606f0_ @ 0x180219FFC (_lambda_66245eb3d693b9d5bb84f3da8b8606f0_--_lambda_66245eb3d693b9d5bb84f3da8b8606f0_.c)
 *     ?_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ @ 0x180228728 (-_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_66245eb3d693b9d5bb84f3da8b8606f0__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue(
        _QWORD *a1)
{
  __int64 v2; // rdi
  _QWORD *v3; // rbx
  __int64 v4; // rdx
  _RTL_CRITICAL_SECTION *v5; // rcx
  _BYTE v7[8]; // [rsp+20h] [rbp-60h] BYREF
  _BYTE *v8; // [rsp+28h] [rbp-58h]
  _BYTE v9[24]; // [rsp+30h] [rbp-50h] BYREF
  _QWORD *v10; // [rsp+48h] [rbp-38h]
  _BYTE v11[24]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v12; // [rsp+68h] [rbp-18h]

  v2 = a1[5];
  v8 = v9;
  v10 = 0LL;
  v3 = operator new(0x20uLL);
  if ( !v3 )
    std::_Xbad_alloc();
  *v3 = off_18044EE88;
  lambda_66245eb3d693b9d5bb84f3da8b8606f0_::_lambda_66245eb3d693b9d5bb84f3da8b8606f0_(v3 + 1, a1 + 9);
  v10 = v3;
  v8 = v9;
  v12 = 0LL;
  if ( v3 == (_QWORD *)v9 )
  {
    v12 = (*(__int64 (__fastcall **)(_QWORD *, _BYTE *))(*v3 + 8LL))(v3, v11);
    std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
      (__int64)v9,
      v4);
  }
  else
  {
    v12 = (__int64)v3;
    v10 = 0LL;
  }
  std::function<void (void)>::~function<void (void)>((__int64)v9);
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
  return std::function<void (void)>::~function<void (void)>((__int64)v11);
}

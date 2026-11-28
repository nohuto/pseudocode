/*
 * XREFs of Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_6c564f6ca680034b6e38b5cd8c30837b__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue @ 0x1802258B4
 * Callers:
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_6c564f6ca680034b6e38b5cd8c30837b__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::operator() @ 0x18021C9B4 (Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char_--_Continuati.c)
 * Callees:
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1800A9A98 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800A9BD8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x1800A9C00 (-_Xbad_function_call@std@@YAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$function@$$A6AXXZ@std@@QEAA@XZ @ 0x180183AD0 (--1-$function@$$A6AXXZ@std@@QEAA@XZ.c)
 *     _lambda_c6a7bd911fd69d4a446a52b36a580423_::_lambda_c6a7bd911fd69d4a446a52b36a580423_ @ 0x18021A02C (_lambda_c6a7bd911fd69d4a446a52b36a580423_--_lambda_c6a7bd911fd69d4a446a52b36a580423_.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x180226ABC (-_FinalizeAndRunContinuations@-$_Task_impl@E@details@Concurrency@@QEAAXE@Z.c)
 *     ?_MakeUnitToUnitFunc@details@Concurrency@@YA?AV?$function@$$A6AEE@Z@std@@AEBV?$function@$$A6AXXZ@4@@Z @ 0x180227C04 (-_MakeUnitToUnitFunc@details@Concurrency@@YA-AV-$function@$$A6AEE@Z@std@@AEBV-$function@$$A6AXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_6c564f6ca680034b6e38b5cd8c30837b__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue(
        _QWORD *a1)
{
  Concurrency::details::_Task_impl_base *v2; // r14
  _QWORD *v3; // rdi
  _BYTE v5[8]; // [rsp+20h] [rbp-60h] BYREF
  _BYTE *v6; // [rsp+28h] [rbp-58h]
  _BYTE v7[24]; // [rsp+30h] [rbp-50h] BYREF
  _QWORD *v8; // [rsp+48h] [rbp-38h]
  _BYTE v9[24]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v10; // [rsp+68h] [rbp-18h]

  v2 = (Concurrency::details::_Task_impl_base *)a1[5];
  v6 = v7;
  v8 = 0LL;
  v3 = operator new(0x28uLL);
  if ( !v3 )
    std::_Xbad_alloc();
  *v3 = off_18044EE50;
  lambda_c6a7bd911fd69d4a446a52b36a580423_::_lambda_c6a7bd911fd69d4a446a52b36a580423_(v3 + 1, a1 + 9);
  v8 = v3;
  v6 = v7;
  Concurrency::details::_MakeUnitToUnitFunc(v9, v7);
  std::function<void (void)>::~function<void (void)>((__int64)v7);
  v5[0] = *(_BYTE *)(a1[7] + 160LL);
  if ( !v10 )
    std::_Xbad_function_call();
  (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v10 + 16LL))(v10, v5);
  Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(v2);
  return std::function<void (void)>::~function<void (void)>((__int64)v9);
}

/*
 * XREFs of Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_c9dead34403486f47b5ea5ae5f52ce77__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x18022757C
 * Callers:
 *     Concurrency::details::_PPLTaskHandle_bool_Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_c9dead34403486f47b5ea5ae5f52ce77__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x18021D074 (Concurrency--details--_PPLTaskHandle_bool_Concurrency--task_bool_--_InitialTaskHand_ea_18021D074.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1800A9A98 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800A9BD8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??1?$function@$$A6AXXZ@std@@QEAA@XZ @ 0x180183AD0 (--1-$function@$$A6AXXZ@std@@QEAA@XZ.c)
 *     ??R?$_Func_class@_NU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QEBA_NXZ @ 0x18021C97C (--R-$_Func_class@_NU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QEBA_NXZ.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@_N@details@Concurrency@@QEAAX_N@Z @ 0x180226B38 (-_FinalizeAndRunContinuations@-$_Task_impl@_N@details@Concurrency@@QEAAX_N@Z.c)
 *     ?_Perform@?$_Init_func_transformer@_N@Concurrency@@SA?AV?$function@$$A6A_NXZ@std@@V34@@Z @ 0x180228244 (-_Perform@-$_Init_func_transformer@_N@Concurrency@@SA-AV-$function@$$A6A_NXZ@std@@V34@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_c9dead34403486f47b5ea5ae5f52ce77__Concurrency::details::_TypeSelectorNoAsync_::_Init(
        _QWORD *a1)
{
  Concurrency::details::_Task_impl_base *v2; // rbp
  _QWORD *v3; // rax
  _QWORD *v4; // rdi
  __int64 v5; // rax
  char v6; // al
  char v8[24]; // [rsp+28h] [rbp-50h] BYREF
  _QWORD *v9; // [rsp+40h] [rbp-38h]
  _BYTE v10[32]; // [rsp+48h] [rbp-30h] BYREF

  v2 = (Concurrency::details::_Task_impl_base *)a1[3];
  v9 = 0LL;
  v3 = operator new(0x20uLL);
  v4 = v3;
  if ( !v3 )
    std::_Xbad_alloc();
  *v3 = off_18044EDE0;
  v3[1] = a1[5];
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v3 + 1);
  v4[2] = a1[6];
  v9 = v4;
  v5 = Concurrency::_Init_func_transformer<bool>::_Perform(v10, v8);
  v6 = std::_Func_class<bool,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(v5);
  Concurrency::details::_Task_impl<bool>::_FinalizeAndRunContinuations(v2, v6);
  return std::function<void (void)>::~function<void (void)>((__int64)v10);
}

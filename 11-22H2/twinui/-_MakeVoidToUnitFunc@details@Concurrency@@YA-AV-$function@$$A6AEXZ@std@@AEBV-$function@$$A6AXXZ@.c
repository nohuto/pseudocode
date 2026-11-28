/*
 * XREFs of ?_MakeVoidToUnitFunc@details@Concurrency@@YA?AV?$function@$$A6AEXZ@std@@AEBV?$function@$$A6AXXZ@4@@Z @ 0x18023D178
 * Callers:
 *     ?_Perform@?$_Init_func_transformer@X@Concurrency@@SA?AV?$function@$$A6AEXZ@std@@V?$function@$$A6AXXZ@4@@Z @ 0x18023D4E0 (-_Perform@-$_Init_func_transformer@X@Concurrency@@SA-AV-$function@$$A6AEXZ@std@@V-$function@$$A6.c)
 * Callees:
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18009B59C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18009B6D8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??0?$_Func_impl@U?$_Callable_obj@V_lambda_052e919cc0e5399df76dff3972c0cac1_@@$0A@@std@@V?$allocator@V?$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@@2@EU_Nil@2@U42@U42@U42@U42@U42@U42@@std@@QEAA@$$QEAV_lambda_052e919cc0e5399df76dff3972c0cac1_@@AEBV?$allocator@V?$_Func_impl@U?$_Callable_obj@V_lambda_052e919cc0e5399df76dff3972c0cac1_@@$0A@@std@@V?$allocator@V?$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@@2@EU_Nil@2@U42@U42@U42@U42@U42@U42@@std@@@1@@Z @ 0x180231394 (--0-$_Func_impl@U-$_Callable_obj@V_lambda_052e919cc0e5399df76dff3972c0cac1_@@$0A@@std@@V-$alloca.c)
 *     ??0?$function@$$A6AXXZ@std@@QEAA@AEBV01@@Z @ 0x180231768 (--0-$function@$$A6AXXZ@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$function@$$A6AXXZ@std@@QEAA@XZ @ 0x180232480 (--1-$function@$$A6AXXZ@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Concurrency::details::_MakeVoidToUnitFunc(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rax
  _BYTE v5[32]; // [rsp+30h] [rbp-38h] BYREF

  std::function<void (void)>::function<void (void)>((__int64)v5, a2);
  *(_QWORD *)(a1 + 24) = 0LL;
  v3 = operator new(0x30uLL);
  if ( !v3 )
    std::_Xbad_alloc();
  *(_QWORD *)(a1 + 24) = std::_Func_impl<std::_Callable_obj<_lambda_052e919cc0e5399df76dff3972c0cac1_,0>,std::allocator<std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Func_impl<std::_Callable_obj<_lambda_052e919cc0e5399df76dff3972c0cac1_,0>,std::allocator<std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>(
                           v3,
                           (__int64)v5);
  std::function<void (void)>::~function<void (void)>((__int64)v5);
  return a1;
}

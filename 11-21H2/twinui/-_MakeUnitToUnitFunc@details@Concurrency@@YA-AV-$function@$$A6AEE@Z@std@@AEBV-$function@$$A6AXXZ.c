/*
 * XREFs of ?_MakeUnitToUnitFunc@details@Concurrency@@YA?AV?$function@$$A6AEE@Z@std@@AEBV?$function@$$A6AXXZ@4@@Z @ 0x180227C04
 * Callers:
 *     Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_6c564f6ca680034b6e38b5cd8c30837b__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue @ 0x1802258B4 (Concurrency--task_unsigned_char_--_ContinuationTaskHandle_void_void__lambda_6c564f6_ea_1802258B4.c)
 * Callees:
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1800A9A98 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800A9BD8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??1?$function@$$A6AXXZ@std@@QEAA@XZ @ 0x180183AD0 (--1-$function@$$A6AXXZ@std@@QEAA@XZ.c)
 *     ??0?$_Func_impl@U?$_Callable_obj@V_lambda_a07167602b08f8bc750b691724e5e902_@@$0A@@std@@V?$allocator@V?$_Func_class@EEU_Nil@std@@U12@U12@U12@U12@U12@@std@@@2@EEU_Nil@2@U42@U42@U42@U42@U42@@std@@QEAA@$$QEAV_lambda_a07167602b08f8bc750b691724e5e902_@@AEBV?$allocator@V?$_Func_impl@U?$_Callable_obj@V_lambda_a07167602b08f8bc750b691724e5e902_@@$0A@@std@@V?$allocator@V?$_Func_class@EEU_Nil@std@@U12@U12@U12@U12@U12@@std@@@2@EEU_Nil@2@U42@U42@U42@U42@U42@@std@@@1@@Z @ 0x18021A3E8 (--0-$_Func_impl@U-$_Callable_obj@V_lambda_a07167602b08f8bc750b691724e5e902_@@$0A@@std@@V-$alloca.c)
 *     ??0?$function@$$A6AXXZ@std@@QEAA@AEBV01@@Z @ 0x18021A778 (--0-$function@$$A6AXXZ@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Concurrency::details::_MakeUnitToUnitFunc(__int64 a1)
{
  _QWORD *v2; // rax
  _BYTE v4[32]; // [rsp+28h] [rbp-30h] BYREF

  std::function<void (void)>::function<void (void)>((__int64)v4);
  *(_QWORD *)(a1 + 24) = 0LL;
  v2 = operator new(0x30uLL);
  if ( !v2 )
    std::_Xbad_alloc();
  *(_QWORD *)(a1 + 24) = std::_Func_impl<std::_Callable_obj<_lambda_a07167602b08f8bc750b691724e5e902_,0>,std::allocator<std::_Func_class<unsigned char,unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,unsigned char,unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Func_impl<std::_Callable_obj<_lambda_a07167602b08f8bc750b691724e5e902_,0>,std::allocator<std::_Func_class<unsigned char,unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,unsigned char,unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>(v2);
  std::function<void (void)>::~function<void (void)>((__int64)v4);
  return a1;
}

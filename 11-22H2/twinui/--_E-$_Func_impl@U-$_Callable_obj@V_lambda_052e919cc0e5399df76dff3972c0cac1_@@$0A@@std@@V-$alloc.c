/*
 * XREFs of ??_E?$_Func_impl@U?$_Callable_obj@V_lambda_052e919cc0e5399df76dff3972c0cac1_@@$0A@@std@@V?$allocator@V?$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@@2@EU_Nil@2@U42@U42@U42@U42@U42@U42@@std@@UEAAPEAXI@Z @ 0x1802332A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$_Func_impl@U?$_Callable_obj@V_lambda_052e919cc0e5399df76dff3972c0cac1_@@$0A@@std@@V?$allocator@V?$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@@2@EU_Nil@2@U42@U42@U42@U42@U42@U42@@std@@UEAA@XZ @ 0x1802320E0 (--1-$_Func_impl@U-$_Callable_obj@V_lambda_052e919cc0e5399df76dff3972c0cac1_@@$0A@@std@@V-$alloca.c)
 */

_QWORD *__fastcall std::_Func_impl<std::_Callable_obj<_lambda_052e919cc0e5399df76dff3972c0cac1_,0>,std::allocator<std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  std::_Func_impl<std::_Callable_obj<_lambda_052e919cc0e5399df76dff3972c0cac1_,0>,std::allocator<std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::~_Func_impl<std::_Callable_obj<_lambda_052e919cc0e5399df76dff3972c0cac1_,0>,std::allocator<std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}

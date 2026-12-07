/*
 * XREFs of ??R?$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QEBAEXZ
 * Callers:
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_df74089869ae7ecb512fdcb150aae3e8__Concurrency::details::_TypeSelectorNoAsync_::_Init
 * Callees:
 *     ?_Xbad_function_call@std@@YAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
        __int64 a1)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)(a1 + 24);
  if ( !v1 )
  {
    std::_Xbad_function_call();
  }
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
}

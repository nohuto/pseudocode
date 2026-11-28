/*
 * XREFs of ??R?$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QEBAEXZ @ 0x1802329D0
 * Callers:
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_df74089869ae7ecb512fdcb150aae3e8__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1800AD894 (Concurrency--task_unsigned_char_--_InitialTaskHandle_void__lambda_df74089869ae7ecb5_ea_1800AD894.c)
 * Callees:
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x18009B5B0 (-_Xbad_function_call@std@@YAXXZ.c)
 */

__int64 __fastcall std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
        __int64 a1)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)(a1 + 24);
  if ( !v1 )
    std::_Xbad_function_call();
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
}

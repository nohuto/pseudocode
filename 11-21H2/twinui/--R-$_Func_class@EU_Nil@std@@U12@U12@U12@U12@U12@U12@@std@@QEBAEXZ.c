/*
 * XREFs of ??R?$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QEBAEXZ @ 0x18021C90C
 * Callers:
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_589231469dad17dcad3db4c4fe2fcdf3__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x18021CB30 (Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char_--_InitialTas.c)
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_c6a7bd911fd69d4a446a52b36a580423__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1802274A8 (Concurrency--task_unsigned_char_--_InitialTaskHandle_void__lambda_c6a7bd911fd69d4a4_ea_1802274A8.c)
 * Callees:
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x1800A9C00 (-_Xbad_function_call@std@@YAXXZ.c)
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

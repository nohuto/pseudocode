/*
 * XREFs of ?_Perform@?$_Init_func_transformer@X@Concurrency@@SA?AV?$function@$$A6AEXZ@std@@V?$function@$$A6AXXZ@4@@Z @ 0x180228200
 * Callers:
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_589231469dad17dcad3db4c4fe2fcdf3__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x18021CB30 (Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char_--_InitialTas.c)
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_c6a7bd911fd69d4a446a52b36a580423__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1802274A8 (Concurrency--task_unsigned_char_--_InitialTaskHandle_void__lambda_c6a7bd911fd69d4a4_ea_1802274A8.c)
 * Callees:
 *     ??1?$function@$$A6AXXZ@std@@QEAA@XZ @ 0x180183AD0 (--1-$function@$$A6AXXZ@std@@QEAA@XZ.c)
 *     ?_MakeVoidToUnitFunc@details@Concurrency@@YA?AV?$function@$$A6AEXZ@std@@AEBV?$function@$$A6AXXZ@4@@Z @ 0x180227C98 (-_MakeVoidToUnitFunc@details@Concurrency@@YA-AV-$function@$$A6AEXZ@std@@AEBV-$function@$$A6AXXZ@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Concurrency::_Init_func_transformer<void>::_Perform(__int64 a1, __int64 a2)
{
  Concurrency::details::_MakeVoidToUnitFunc(a1);
  std::function<void (void)>::~function<void (void)>(a2);
  return a1;
}

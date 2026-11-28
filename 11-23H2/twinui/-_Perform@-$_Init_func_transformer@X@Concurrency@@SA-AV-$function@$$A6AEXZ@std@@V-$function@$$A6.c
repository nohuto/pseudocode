/*
 * XREFs of ?_Perform@?$_Init_func_transformer@X@Concurrency@@SA?AV?$function@$$A6AEXZ@std@@V?$function@$$A6AXXZ@4@@Z @ 0x18023CF70
 * Callers:
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_df74089869ae7ecb512fdcb150aae3e8__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1800AD894 (Concurrency--task_unsigned_char_--_InitialTaskHandle_void__lambda_df74089869ae7ecb5_ea_1800AD894.c)
 * Callees:
 *     ??1?$function@$$A6AXXZ@std@@QEAA@XZ @ 0x180231F10 (--1-$function@$$A6AXXZ@std@@QEAA@XZ.c)
 *     ?_MakeVoidToUnitFunc@details@Concurrency@@YA?AV?$function@$$A6AEXZ@std@@AEBV?$function@$$A6AXXZ@4@@Z @ 0x18023CC08 (-_MakeVoidToUnitFunc@details@Concurrency@@YA-AV-$function@$$A6AEXZ@std@@AEBV-$function@$$A6AXXZ@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Concurrency::_Init_func_transformer<void>::_Perform(__int64 a1, __int64 a2)
{
  Concurrency::details::_MakeVoidToUnitFunc(a1, a2);
  std::function<void (void)>::~function<void (void)>(a2);
  return a1;
}

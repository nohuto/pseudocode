/*
 * XREFs of std::_Func_impl_no_alloc__lambda_196b92b20d92dee8b83861cebbcfed40__long_::_Move @ 0x180101150
 * Callers:
 *     Concurrency::task_long_::_InitialTaskHandle_long__lambda_196b92b20d92dee8b83861cebbcfed40__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x180101050 (Concurrency--task_long_--_InitialTaskHandle_long__lambda_196b92b20d92dee8b83861cebb_ea_180101050.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_196b92b20d92dee8b83861cebbcfed40__long_::_Move(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)a2 = off_1802915F8;
  result = a2;
  *(_OWORD *)(a2 + 8) = *(_OWORD *)(a1 + 8);
  return result;
}

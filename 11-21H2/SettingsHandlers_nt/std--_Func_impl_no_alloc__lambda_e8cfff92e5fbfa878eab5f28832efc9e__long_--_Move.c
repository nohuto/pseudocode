/*
 * XREFs of std::_Func_impl_no_alloc__lambda_e8cfff92e5fbfa878eab5f28832efc9e__long_::_Move @ 0x180159FF0
 * Callers:
 *     Concurrency::task_long_::_InitialTaskHandle_long__lambda_e8cfff92e5fbfa878eab5f28832efc9e__Concurrency::details::_TypeSelectorNoAsync_::_Perform @ 0x18015A010 (Concurrency--task_long_--_InitialTaskHandle_long__lambda_e8cfff92e5fbfa878eab5f2883_ea_18015A010.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_e8cfff92e5fbfa878eab5f28832efc9e__long_::_Move(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)a2 = off_180268248;
  result = a2;
  *(_OWORD *)(a2 + 8) = *(_OWORD *)(a1 + 8);
  return result;
}

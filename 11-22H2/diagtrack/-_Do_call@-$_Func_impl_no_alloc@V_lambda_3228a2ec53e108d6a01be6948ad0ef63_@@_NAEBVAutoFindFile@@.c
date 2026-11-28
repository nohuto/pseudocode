/*
 * XREFs of ?_Do_call@?$_Func_impl_no_alloc@V_lambda_3228a2ec53e108d6a01be6948ad0ef63_@@_NAEBVAutoFindFile@@@std@@EEAA_NAEBVAutoFindFile@@@Z @ 0x18013BD30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall std::_Func_impl_no_alloc<_lambda_3228a2ec53e108d6a01be6948ad0ef63_,bool,AutoFindFile const &>::_Do_call(
        __int64 a1,
        __int64 a2)
{
  char result; // al

  result = 1;
  **(_QWORD **)(a1 + 8) += *(unsigned int *)(a2 + 108) | ((unsigned __int64)*(unsigned int *)(a2 + 104) << 32);
  return result;
}

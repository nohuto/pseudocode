/*
 * XREFs of ApiSetEditionGetKeyStateUpdateParamsForRawInput
 * Callers:
 *     UpdateKeyStateForMessage
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*__fastcall ApiSetEditionGetKeyStateUpdateParamsForRawInput(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5))(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028E710;
  if ( qword_1C028E710 )
  {
    result = (__int64 (*)(void))qword_1C028E710();
    if ( (int)result >= 0 )
    {
      result = (__int64 (*)(void))qword_1C028E718;
      if ( qword_1C028E718 )
      {
        return (__int64 (*)(void))qword_1C028E718(a1, a2, a3, a4, a5);
      }
    }
  }
  return result;
}

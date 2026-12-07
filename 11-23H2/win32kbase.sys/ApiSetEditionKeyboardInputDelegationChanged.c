/*
 * XREFs of ApiSetEditionKeyboardInputDelegationChanged
 * Callers:
 *     SetInputDelegationModeImpl
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*__fastcall ApiSetEditionKeyboardInputDelegationChanged(unsigned int a1, unsigned int a2))(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028E830;
  if ( qword_1C028E830 )
  {
    result = (__int64 (*)(void))qword_1C028E830();
    if ( (int)result >= 0 )
    {
      result = (__int64 (*)(void))qword_1C028E838;
      if ( qword_1C028E838 )
      {
        return (__int64 (*)(void))qword_1C028E838(a1, a2);
      }
    }
  }
  return result;
}

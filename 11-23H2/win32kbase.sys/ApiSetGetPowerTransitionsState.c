/*
 * XREFs of ApiSetGetPowerTransitionsState
 * Callers:
 *     rimDisplayOffPolicyUpdateStateAndApply
 *     RIMGetCurrentPowerInputMode
 *     rimLidClosedPolicyUpdateStateAndApply
 * Callees:
 *     _guard_dispatch_icall_nop
 *     memset
 */

__int64 (*__fastcall ApiSetGetPowerTransitionsState(void *a1))(void)
{
  __int64 (*result)(void); // rax

  memset(a1, 0, 0x40uLL);
  result = qword_1C028E2A8;
  if ( qword_1C028E2A8 )
  {
    result = (__int64 (*)(void))qword_1C028E2A8();
    if ( (int)result >= 0 )
    {
      result = (__int64 (*)(void))qword_1C028E2B0;
      if ( qword_1C028E2B0 )
      {
        return (__int64 (*)(void))qword_1C028E2B0(a1);
      }
    }
  }
  return result;
}

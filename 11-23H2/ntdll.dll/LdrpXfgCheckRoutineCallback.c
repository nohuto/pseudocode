/*
 * XREFs of LdrpXfgCheckRoutineCallback
 * Callers:
 *     <none>
 * Callees:
 *     LdrControlFlowGuardXfgEnabled
 *     LdrpCfgCheckRoutineCallback
 */

void (__fastcall *__fastcall LdrpXfgCheckRoutineCallback(_QWORD *a1, unsigned int a2))(unsigned __int64 a1)
{
  void (__fastcall *result)(unsigned __int64); // rax

  if ( !(unsigned int)LdrControlFlowGuardXfgEnabled() || (a2 & 0x800000) == 0 )
  {
    return LdrpCfgCheckRoutineCallback((__int64)a1, a2);
  }
  result = (void (__fastcall *)(unsigned __int64))LdrpValidateUserCallTargetXFG;
  *a1 = LdrpValidateUserCallTargetXFG;
  return result;
}

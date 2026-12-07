/*
 * XREFs of LdrpXfgTableDispatchRoutineCallback
 * Callers:
 *     <none>
 * Callees:
 *     LdrControlFlowGuardXfgEnabled
 *     LdrpCfgDispatchRoutineCallback
 */

__int64 (__fastcall *__fastcall LdrpXfgTableDispatchRoutineCallback(_QWORD *a1, unsigned int a2))()
{
  __int64 (__fastcall *result)(); // rax

  if ( !(unsigned int)LdrControlFlowGuardXfgEnabled() || (a2 & 0x800000) == 0 )
  {
    return LdrpCfgDispatchRoutineCallback((__int64)a1, a2);
  }
  result = LdrpTableDispatchUserCallTargetXFG;
  *a1 = LdrpTableDispatchUserCallTargetXFG;
  return result;
}

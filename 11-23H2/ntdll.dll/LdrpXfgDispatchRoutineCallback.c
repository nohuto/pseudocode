/*
 * XREFs of LdrpXfgDispatchRoutineCallback
 * Callers:
 *     <none>
 * Callees:
 *     LdrControlFlowGuardXfgEnabled
 *     LdrpCfgDispatchRoutineCallback
 */

__int64 (__fastcall *__fastcall LdrpXfgDispatchRoutineCallback(_QWORD *a1, unsigned int a2))()
{
  __int64 (__fastcall *result)(); // rax

  if ( !(unsigned int)LdrControlFlowGuardXfgEnabled() || (a2 & 0x800000) == 0 )
  {
    return LdrpCfgDispatchRoutineCallback((__int64)a1, a2);
  }
  result = LdrpDispatchUserCallTargetXFG;
  *a1 = LdrpDispatchUserCallTargetXFG;
  return result;
}

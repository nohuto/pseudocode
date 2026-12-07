/*
 * XREFs of LdrpCfgDispatchRoutineCallback
 * Callers:
 *     LdrpXfgDispatchRoutineCallback
 *     LdrpXfgTableDispatchRoutineCallback
 * Callees:
 *     LdrControlFlowGuardEnforcedWithExportSuppression
 */

__int64 (__fastcall *__fastcall LdrpCfgDispatchRoutineCallback(__int64 a1, __int64 a2))()
{
  __int16 v2; // dx
  __int64 (__fastcall **v3)(); // r8
  __int64 (__fastcall *result)(); // rax

  if ( !(unsigned int)LdrControlFlowGuardEnforcedWithExportSuppression(a1, a2, a1)
    || (result = LdrpDispatchUserCallTargetES, (v2 & 0x4000) == 0) )
  {
    result = LdrpDispatchUserCallTarget;
  }
  *v3 = result;
  return result;
}

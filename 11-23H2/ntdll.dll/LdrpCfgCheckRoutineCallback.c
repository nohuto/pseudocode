/*
 * XREFs of LdrpCfgCheckRoutineCallback
 * Callers:
 *     LdrpXfgCheckRoutineCallback
 * Callees:
 *     LdrControlFlowGuardEnforcedWithExportSuppression
 */

void (__fastcall *__fastcall LdrpCfgCheckRoutineCallback(__int64 a1, __int64 a2))(unsigned __int64 a1)
{
  __int16 v2; // dx
  void (__fastcall **v3)(unsigned __int64); // r8
  void (__fastcall *result)(unsigned __int64); // rax

  if ( !(unsigned int)LdrControlFlowGuardEnforcedWithExportSuppression(a1, a2, a1)
    || (result = LdrpValidateUserCallTargetES, (v2 & 0x4000) == 0) )
  {
    result = LdrpValidateUserCallTarget;
  }
  *v3 = result;
  return result;
}

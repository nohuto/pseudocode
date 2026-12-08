/*
 * XREFs of LdrpCfgCheckRoutineCallback
 * Callers:
 *     LdrpXfgCheckRoutineCallback
 * Callees:
 *     LdrControlFlowGuardEnforcedWithExportSuppression
 */

void (__fastcall *LdrpCfgCheckRoutineCallback())(unsigned __int64 a1)
{
  int v0; // eax
  __int16 v1; // dx
  void (__fastcall **v2)(unsigned __int64); // r8
  void (__fastcall *result)(unsigned __int64); // rax

  LOBYTE(v0) = LdrControlFlowGuardEnforcedWithExportSuppression();
  if ( !v0 || (result = LdrpValidateUserCallTargetES, (v1 & 0x4000) == 0) )
  {
    result = LdrpValidateUserCallTarget;
  }
  *v2 = result;
  return result;
}

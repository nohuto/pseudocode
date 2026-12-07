/*
 * XREFs of MiValidateXfgUserCallTarget
 * Callers:
 *     MiCfgMarkValidEntries
 *     MiDisableXfgOnPatchedFunctions
 * Callees:
 *     CfgAddressToBitState
 *     MiIsProcessXfgEnabled
 */

_BOOL8 __fastcall MiValidateXfgUserCallTarget(unsigned __int64 a1, const signed __int64 **a2)
{
  _KPROCESS *Process; // rbx

  Process = KeGetCurrentThread()->ApcState.Process;
  return (unsigned int)CfgAddressToBitState(a1, *a2) == 2 && (unsigned int)MiIsProcessXfgEnabled((__int64)Process) != 0;
}

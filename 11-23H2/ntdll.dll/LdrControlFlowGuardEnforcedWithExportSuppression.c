/*
 * XREFs of LdrControlFlowGuardEnforcedWithExportSuppression
 * Callers:
 *     AvrfMiniLoadDll
 *     LdrGetProcedureAddressForCaller
 *     LdrpCfgCheckRoutineCallback
 *     LdrpCfgDispatchRoutineCallback
 *     LdrpDoPostSnapWork
 *     LdrpInitializeProcess
 *     LdrpWriteBackProtectedDelayLoad
 *     LdrResolveDelayLoadedAPI
 *     RtlGuardRestoreContext
 *     RtlpHandleInvalidUserCallTarget
 *     RtlValidateUserCallTarget
 * Callees:
 *     <none>
 */

bool LdrControlFlowGuardEnforcedWithExportSuppression()
{
  bool result; // al

  result = 0;
  if ( unk_18019C3C8 )
  {
    if ( (unk_18019C3AC & 1) == 0 )
    {
      return (unk_18019C3B5 & 3) == 3;
    }
  }
  return result;
}

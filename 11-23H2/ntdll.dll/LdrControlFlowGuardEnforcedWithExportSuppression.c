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
  if ( qword_18019C3C8 )
  {
    if ( (dword_18019C3AC & 1) == 0 )
    {
      return (BYTE5(qword_18019C3B0) & 3) == 3;
    }
  }
  return result;
}

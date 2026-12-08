/*
 * XREFs of LdrControlFlowGuardEnforced
 * Callers:
 *     LdrControlFlowGuardXfgEnabled
 *     LdrEnsureMrdataHeapExists
 *     LdrpCfgProcessLoadConfig
 *     LdrpInitializeExecutionOptions
 *     LdrpResolveProcedureAddress
 *     LdrpSnapModule
 *     RtlAddFunctionTable
 *     RtlAddGrowableFunctionTable
 *     RtlDeleteFunctionTable
 *     RtlDeleteGrowableFunctionTable
 *     RtlGrowFunctionTable
 *     RtlGuardCheckExceptionHandler
 *     RtlGuardCheckImageBase
 *     RtlGuardCheckLongJumpTarget
 *     RtlGuardGrantSuppressedCallAccess
 *     RtlGuardRestoreContext
 *     RtlInstallFunctionTableCallback
 *     RtlpAddVectoredHandler
 *     RtlpCallVectoredHandlers
 *     RtlpRemoveVectoredHandler
 *     RtlRemoteCall
 *     RtlSetProtectedPolicy
 * Callees:
 *     <none>
 */

ULONG LdrControlFlowGuardEnforced(void)
{
  return unk_18019C3C8 && (unk_18019C3AC & 1) == 0;
}

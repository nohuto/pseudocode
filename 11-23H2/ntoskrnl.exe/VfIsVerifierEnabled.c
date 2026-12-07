/*
 * XREFs of VfIsVerifierEnabled
 * Callers:
 *     IopLoadUnloadDriver
 *     IoShutdownSystem
 *     KdEnterDebugger
 *     KdExitDebugger
 *     KsepPatchDriverImportsTable
 *     MmAddVerifierSpecialThunks
 *     MmIsDriverSuspectForVerifier
 *     MmIsVerifierEnabled
 *     PipDmgGetDriverDmarCompatLevel
 *     PopDripsWatchdogTakeAction
 *     PopInvokeSystemStateHandler
 *     PopMarkComponentsBootPhase
 *     VfDriverUnloadImage
 *     ViThunkFindSharedExports
 *     ViThunkGetWdmThunk
 *     ViThunkHookExportAddress
 *     ViThunkReplaceIatEntryForWdmThunk
 *     ViThunkReplaceSharedExports
 * Callees:
 *     <none>
 */

__int64 VfIsVerifierEnabled()
{
  return (unsigned int)ViVerifierEnabled;
}

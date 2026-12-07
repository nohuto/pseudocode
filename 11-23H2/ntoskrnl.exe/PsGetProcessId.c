/*
 * XREFs of PsGetProcessId
 * Callers:
 *     EtwpEnableGuid
 *     EtwpNotifyGuid
 *     EtwpObjectHandleRundown
 *     EtwQueryPerformanceTraceInformation
 *     EtwTraceSystemTimeChange
 *     EtwTraceWorkingSetInSwapStoreFail
 *     EtwTraceWorkingSetSwap
 *     MiForceCrashForInvalidAccess
 *     MiLogHotPatchManagement
 *     MiLogHotPatchOperation
 *     MiLogHotPatchOperationStatus
 *     MiLogHotPatchPagesLocked
 *     MiLogHotPatchRundown
 *     PopEtAggregateKeyCopyFromProcess
 *     PsOpenProcess
 *     PspProcessDelete
 *     TtmpCloseQueueHandle
 *     TtmpCloseTerminalHandle
 *     TtmpOpenQueueHandle
 *     TtmpOpenTerminalHandle
 *     WbDispatchOperation
 *     WheaTerminateProcess
 * Callees:
 *     <none>
 */

HANDLE __stdcall PsGetProcessId(PEPROCESS Process)
{
  return Process[1].Header.WaitListHead.Flink;
}

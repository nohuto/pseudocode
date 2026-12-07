/*
 * XREFs of IopLiveDumpIsTracingEnabled
 * Callers:
 *     IoCaptureLiveDump
 *     IopLiveDumpCallRemovePagesCallbacks
 *     IopLiveDumpMarkImportantDumpData
 *     IopLiveDumpPolicyChangeWnfCallback
 *     IopLiveDumpRegisterWnfNotificationCallback
 *     IopLiveDumpTrace
 *     IopLiveDumpTraceAllocationFromVMMemoryPartitionFailure
 *     IopLiveDumpTraceBufferAllocation
 *     IopLiveDumpTraceBufferEstimation
 *     IopLiveDumpTraceCaptureGenerateIptSecondaryDataDuration
 *     IopLiveDumpTraceCaptureMemoryPages
 *     IopLiveDumpTraceCaptureProcessorContextDuration
 *     IopLiveDumpTraceCorralProcessorsDuration
 *     IopLiveDumpTraceDumpDisabledOnBoot
 *     IopLiveDumpTraceDumpFileWriteEnd
 *     IopLiveDumpTraceEstimatedAndAllocatedPageCount
 *     IopLiveDumpTraceHvlPrepareLivedumpDescriptorFailure
 *     IopLiveDumpTraceInterfaceEnd
 *     IopLiveDumpTraceInterfaceStart
 *     IopLiveDumpTraceMarkImportantDumpDataDuration
 *     IopLiveDumpTraceMarkRequiredDumpDataDuration
 *     IopLiveDumpTraceMirroringPhase0End
 *     IopLiveDumpTraceMirroringPhase1End
 *     IopLiveDumpTraceMirroringStart
 *     IopLiveDumpTraceMmDuplicateMemoryFailure
 *     IopLiveDumpTraceOpenVMMemoryPartitionFailure
 *     IopLiveDumpTracePopulateBitmapForDumpDuration
 *     IopLiveDumpTraceQueryHvlDumpSizeFailure
 *     IopLiveDumpTraceRemovePagesCallbackFailure
 *     IopLiveDumpTraceSystemQuiesceEnd
 *     IopLiveDumpTraceSystemQuiesceStart
 *     IopLiveDumpTraceUncorralProcessorsDuration
 * Callees:
 *     <none>
 */

bool IopLiveDumpIsTracingEnabled()
{
  return IopLiveDumpEtwRegHandle && IopLiveDumpEtwEnabled != 0;
}

/*
 * XREFs of VidSchIsTDRPending
 * Callers:
 *     VidSchFlushAdapter
 *     VidSchiCheckHwProgress
 *     VidSchiCompleteAllPendingCommand
 *     VidSchiDrainFlipQueue
 *     VidSchiPreemptEngineNodes
 *     VidSchiPrepareToResetEngine
 *     VidSchiResetEngines
 *     VidSchiRun_PriorityTable
 *     VidSchiSubmitPagingCommand
 *     VidSchiSubmitQueueCommand
 *     VidSchiSubmitRenderCommand
 *     VidSchiSubmitRenderVirtualCommand
 *     VidSchiSwitchFromSuspendedDevices
 *     VidSchiWaitForSchedulerEvents
 *     VidSchSubmitPagingCommand
 *     VidSchSwitchFromContext
 *     VidSchSwitchFromDevice
 *     VidSchWaitForCompletionEvent
 * Callees:
 *     <none>
 */

bool __fastcall VidSchIsTDRPending(__int64 a1)
{
  return *(_DWORD *)(a1 + 3012) != 0;
}

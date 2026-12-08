/*
 * XREFs of KeIsThreadRunning
 * Callers:
 *     AlpcpSignal
 *     CcUnpinFileDataEx
 *     EtwpCovSampCaptureQueueApc
 *     ExpCommitWakeResourceShared
 *     ExpReleaseResourceExclusiveForThreadLite
 *     ExpReleaseResourceSharedForThreadLite
 *     IopfCompleteRequest
 *     IoSetIoCompletionEx2
 *     KeDeleteMutant
 *     KeInsertHeadQueue
 *     KeInsertQueue
 *     KeInsertQueueEx
 *     KePulseEvent
 *     KeRegisterObjectNotification
 *     KeReleaseSemaphore
 *     KeReleaseSemaphoreEx
 *     KeRundownQueueCommon
 *     KeSetEvent
 *     KeSetEventBoostPriorityEx
 *     KeSetProcess
 *     KeSignalGate
 *     KeTerminateThread
 *     KeTryToInsertQueueApc
 *     KeWakeWaitChain
 *     KiExpireTimer2
 *     KiInsertQueueInternal
 *     KiResumeThread
 *     KiRundownMutants
 *     KiTimerWaitTest
 *     NtReleaseWorkerFactoryWorker
 * Callees:
 *     <none>
 */

bool __fastcall KeIsThreadRunning(_KTHREAD *a1)
{
  return a1->WaitBlockFill6[68] == 2 && a1->NextProcessor == KeGetPcr()->Prcb.Number;
}

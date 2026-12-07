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

bool __fastcall KeIsThreadRunning(__int64 a1)
{
  return *(_BYTE *)(a1 + 388) == 2 && *(_DWORD *)(a1 + 536) == KeGetPcr()->Prcb.Number;
}

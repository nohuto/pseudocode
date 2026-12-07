/*
 * XREFs of KiReleaseSpinLockInstrumented
 * Callers:
 *     ExGenRandom
 *     IoPageReadEx
 *     IopCancelIrpsInFileObjectList
 *     IopCompleteRequest
 *     IopDequeueIrpFromThread
 *     IopfCompleteRequest
 *     IopQueueIrpToFileObject
 *     IopQueueThreadIrp
 *     KasanDriverLoadImage
 *     KasanDriverUnloadImage
 *     KdPollBreakIn
 *     KeReleaseInterruptSpinLock
 *     KeReleaseSpinLock
 *     KeReleaseSpinLockFromDpcLevel
 *     KiCallInterruptServiceRoutine
 *     KiExecuteAllDpcs
 *     KiInsertQueueDpc
 *     KxReleaseSpinLock
 *     NtSetInformationFile
 *     PpmUpdatePerformanceFeedback
 *     PsGetThreadProperty
 *     ViFilterDeviceUsageNotificationCompletion
 * Callees:
 *     PerfLogSpinLockRelease
 */

__int64 __fastcall KiReleaseSpinLockInstrumented(volatile signed __int64 *a1, __int64 a2)
{
  _InterlockedAnd64(a1, 0LL);
  return PerfLogSpinLockRelease((__int64)a1, a2, __rdtsc(), a2);
}

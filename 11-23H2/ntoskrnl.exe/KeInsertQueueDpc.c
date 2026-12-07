/*
 * XREFs of KeInsertQueueDpc
 * Callers:
 *     CmFcManagerRecordFeatureUsage
 *     CmFcpManagerArmFeatureUsageProviderFlushNotification
 *     EtwInitialize
 *     EtwpStopLoggerInstance
 *     EtwpSynchronizeWithLogger
 *     IopLiveDumpCorralProcessors
 *     KdExitDebugger
 *     KeReleaseMutantEx
 *     KiCalibrateTimeAdjustment
 *     ObpProcessRemoveObjectQueue
 *     PnprQuiesceProcessors
 *     PopEndMirroring
 *     PopInvokeSystemStateHandler
 *     PspProcessDelete
 *     PspThreadDelete
 * Callees:
 *     KiInsertQueueDpc
 */

BOOLEAN __stdcall KeInsertQueueDpc(PRKDPC Dpc, PVOID SystemArgument1, PVOID SystemArgument2)
{
  return KiInsertQueueDpc((ULONG_PTR)Dpc, (__int64)SystemArgument1, (__int64)SystemArgument2, 0LL, 0);
}

/*
 * XREFs of ExfUnblockPushLock
 * Callers:
 *     AlpcpLookupMessage
 *     CmFcpFeatureUsageProviderSubscriptionWrapper
 *     CmFcpManagerOnFeatureUsageDataTransferComplete
 *     CmFcpManagerProcessUsageDataProviders
 *     CmpCallCallBacksEx
 *     CmpCommitLightWeightTransaction
 *     CmpCompleteUnloadKey
 *     CmpEnumerateCallback
 *     CmpFreeCallbackObjectContexts
 *     CmpLateUnloadHiveWorker
 *     CmpPerformUnloadKey
 *     CmpTransInitializeTransaction
 *     CmpTransSearchAddTrans
 *     EtwpObjectHandleEnumCallback
 *     ExDupHandleTable
 *     ExpDuplicateSingleHandle
 *     ExpSnapShotHandleTables
 *     ExQueryProcessHandleInformation
 *     ExUnlockHandleTableEntry
 *     IopIsFileOpenOrSection
 *     MiLockImageSection
 *     NtWriteFile
 *     ObAuditInheritedHandleProcedure
 *     ObCloseHandleTableEntry
 *     ObDuplicateObject
 *     ObInheritObjectHandle
 *     ObpAuditObjectAccess
 *     ObpCloseHandle
 *     ObpEnumFindHandleProcedure
 *     ObpProcessRemoveObjectQueue
 *     ObpReferenceObjectByHandle
 *     ObpReferenceObjectByHandleWithTag
 *     ObpReferenceProcessObjectByHandle
 *     ObpShutdownCloseHandleProcedure
 *     ObQueryObjectAuditingByHandle
 *     ObSetHandleAttributes
 *     ObWaitForMultipleObjects
 *     PnpHandleProcessWalkWorker
 *     PopBatteryWorker
 *     PspClearProcessThreadCidRefs
 *     PspReferenceCidTableEntry
 *     PsSetVmProcessorHostProcess
 *     RtlpAtomMapAtomToHandleEntry
 * Callees:
 *     ExpUnblockPushLock
 */

__int64 __fastcall ExfUnblockPushLock(__int64 a1, __int64 a2)
{
  return ExpUnblockPushLock(a1, a2, 0LL);
}

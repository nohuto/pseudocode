/*
 * XREFs of KiQueryUnbiasedInterruptTime
 * Callers:
 *     ?SmStWorker@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 *     ?StCompactionPerformEmergency@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@@Z
 *     ?StDmDeviceError@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@W4_ST_DEVICE_FAIL_TYPE@1@J@Z
 *     ?StLazyWorkMgrQueueWork@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_LAZY_WORK_MGR@1@W4_ST_LAZY_WORK_TYPE@1@KK@Z
 *     ?StLazyWorkMgrResetIdle@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_LAZY_WORK_MGR@1@@Z
 *     ?StLazyWorkMgrSetSchedule@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_LAZY_WORK_MGR@1@_K@Z
 *     ?StWorkItemProcess@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@1@@Z
 *     CmpArmLazyWriter
 *     CmpCompleteLazyWrite
 *     CmpDoFlushNextHive
 *     CmpDoReconcileNextHive
 *     CmpFlushHive
 *     CmpInitializeDelayedCloseTable
 *     CmpInitializeTransactions
 *     CmpIsHiveEligibleForLazyReconcile
 *     ExpWorkerInitialization
 *     HvMarkBaseBlockDirty
 *     HvpMarkDirty
 *     KeFreezeProcess
 *     KeRemovePriQueue
 *     KeThawMultiProcess
 *     KiCheckWaitNext
 *     KiInitializeUserApc
 *     MiAdjustModifiedPageLoad
 *     MiAllocateSlabEntry
 *     MiCheckFreeModifiedReservations
 *     MiCheckMdlSlabFragmentation
 *     MiEmptyDecayClusterTimers
 *     MiFlushAllPages
 *     MiFlushAllPagesWorker
 *     MiFreeSlabEntries
 *     MiFreeUnusedSlabPages
 *     MiGetSlabCurrentTime
 *     MiInsertSlabEntry
 *     MiLogPeriodicTelemetry
 *     MiNoPagesLastChance
 *     MiSlabUpdateRecentFailure
 *     MiStoreWriteModifiedPages
 *     MiTrimUnusedPageFileRegionsWorker
 *     ObpProcessRemoveObjectQueue
 *     PfTGenerateTrace
 *     PfTLoggingWorker
 *     PopBatteryWorker
 *     PopBlackBoxDirectAccess
 *     PopBlackBoxUpdate
 *     PopDiagInitialize
 *     PopDiagTraceIrpFinishTelemetry
 *     PopEnableIrpWatchdog
 *     PopEtEnergyTrackerCreate
 *     PopEtEnergyTrackerQuery
 *     PopEtEnergyTrackerUpdateAggregate
 *     PopRecordPoIrpBlackboxInformation
 *     PopTransitionTelemetryOsState
 *     PoQueryWatchdogTime
 *     PsFreezeProcess
 *     PsIoRateControlOverQuotaNotify
 *     PspInitPhase2
 *     PspProcessDelete
 *     PspThreadDelete
 *     PsThawMultiProcess
 *     sub_1409FBE50
 * Callees:
 *     <none>
 */

unsigned __int64 KiQueryUnbiasedInterruptTime()
{
  return *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias;
}

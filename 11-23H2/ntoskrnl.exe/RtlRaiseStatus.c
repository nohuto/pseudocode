/*
 * XREFs of RtlRaiseStatus
 * Callers:
 *     _purecall
 *     BuildQueryDirectoryIrp
 *     CcAsyncCopyRead
 *     CcCopyReadEx
 *     CcGetVacbMiss
 *     CcInitializeCacheMapInternal
 *     CcMapAndCopyFromCache
 *     CcMapAndCopyInToCache
 *     CcMapAndRead
 *     CcMdlRead
 *     CcMdlWriteComplete2
 *     CcPinFileData
 *     CcPrepareMdlWrite
 *     CcReferenceFileOffset
 *     CcSetFileSizesEx
 *     CcZeroData
 *     CcZeroDataInCache
 *     CcZeroDataOnDisk
 *     CmpInitCallbacks
 *     DifExRaiseStatusWrapper
 *     EtwpInitializeLastBranchTracing
 *     EtwpInitializeStackLookasideList
 *     ExAllocateHeapPool
 *     ExAllocatePool2
 *     ExAllocatePool3
 *     ExpAllocatePoolWithQuotaTag
 *     ExpAllocatePoolWithTagFromNode
 *     ExpWorkerFactoryInitialization
 *     ExRaiseAccessViolation
 *     ExRaiseDatatypeMisalignment
 *     FsRtlAddEntry
 *     FsRtlAllocatePool
 *     FsRtlAllocatePoolWithQuota
 *     FsRtlAllocatePoolWithQuotaTag
 *     FsRtlAllocatePoolWithTag
 *     FsRtlCancelNotify
 *     FsRtlInitializeBaseMcbEx
 *     FsRtlInitializeLargeMcb
 *     FsRtlpPostStackOverflow
 *     FsRtlPrivateInitializeFileLock
 *     FsRtlPrivateLock
 *     HalpDmaAllocateReservedMappingArray
 *     InitializeSListHead
 *     IoCreateStreamFileObjectEx2
 *     IopAllocateAndPopulateWriteIrp
 *     IopCreateFile
 *     IopReadFile
 *     IopSetEaOrQuotaInformationFile
 *     IopSetFileObjectIosbRange
 *     IopXxxControlFile
 *     KeReleaseMutantEx
 *     KeReleaseSemaphore
 *     KeReleaseSemaphoreEx
 *     KeSuspendThread
 *     KeWaitForMultipleObjects
 *     KeWaitForSingleObject
 *     KiInitializeUserApc
 *     KiWaitForAllObjects
 *     MiInitializeDecayPfns
 *     MiInitializeSystemPteTracker
 *     MiInitNucleus
 *     MiMapLockedPagesInUserSpace
 *     MiProbeAndLockPages
 *     MiZeroEngineMemory
 *     MiZeroPageCalibrate
 *     MmProbeAndLockPages
 *     MmProbeAndLockSelectedPages
 *     NtNotifyChangeDirectoryFileEx
 *     NtQueryEaFile
 *     NtQueryMultipleValueKey
 *     NtQueryQuotaInformationFile
 *     NtQueryVolumeInformationFile
 *     NtReadFileScatter
 *     NtSetEaFile
 *     NtSetInformationFile
 *     NtSetUuidSeed
 *     NtWriteFileGather
 *     ObpInitStackAndObjectTables
 *     PopEndMirroring
 *     PsChargePoolQuota
 *     RtlAreNamesEqual
 *     RtlDispatchException
 *     RtlIsNameInExpression
 *     RtlIsNameInUnUpcasedExpression
 *     RtlpIsNameInExpressionPrivate
 *     RtlpLookupPrimaryFunctionEntry
 *     RtlpUnwindOpSlots
 *     RtlpUnwindPrologue
 *     RtlpxVirtualUnwind
 *     RtlRaiseException
 *     RtlRaiseStatus
 *     RtlRunOnceExecuteOnce
 *     RtlUnwindEx
 *     VerifierExAllocatePool
 *     VerifierExAllocatePool2
 *     VerifierExAllocatePool3
 *     VerifierExAllocatePoolWithQuota
 *     VerifierExAllocatePoolWithQuotaTag
 *     VerifierExAllocatePoolWithTag
 *     VerifierExAllocatePoolWithTagPriority
 *     VerifierMmMapLockedPagesSpecifyCache
 *     VerifierMmProbeAndLockPages
 *     VerifierMmProbeAndLockProcessPages
 *     VfHandlePoolAlloc
 *     WheapInitializeEventing
 * Callees:
 *     memset
 *     RtlRaiseNoncontinuableException
 *     RtlRaiseStatus
 */

void __noreturn RtlRaiseStatus(NTSTATUS Status)
{
  char v1; // bl
  NTSTATUS v2; // eax
  EXCEPTION_RECORD ExceptionRecord; // [rsp+20h] [rbp-578h] BYREF
  _CONTEXT ContextRecord; // [rsp+C0h] [rbp-4D8h] BYREF

  ExceptionRecord.ExceptionRecord = 0LL;
  memset(&ExceptionRecord.NumberParameters, 0, 128);
  ExceptionRecord.ExceptionAddress = (void *)-1LL;
  ExceptionRecord.ExceptionCode = Status;
  v1 = 1;
  ExceptionRecord.ExceptionFlags = 129;
  do
  {
    RtlRaiseNoncontinuableException(&ExceptionRecord, &ContextRecord);
    --v1;
  }
  while ( !v1 );
  RtlRaiseStatus(v2);
}

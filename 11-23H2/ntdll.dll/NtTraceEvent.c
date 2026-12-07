/*
 * XREFs of NtTraceEvent
 * Callers:
 *     EtwEventWriteNoRegistration
 *     EtwEventWriteString
 *     EtwEventWriteTransfer
 *     EtwLogTraceEvent
 *     EtwpEventWriteFull
 *     EtwSetMark
 *     EtwTraceEventInstance
 *     EtwTraceMessageVa
 *     EtwWriteUMSecurityEvent
 *     LdrpLogDelayLoadTrigger
 *     LdrpLogDllRelocationEtwEvent
 *     LdrpLogEtwDllSearchResults
 *     LdrpLogEtwEvent
 *     LdrpLogNewDllLoadInternal
 *     LdrpTraceLoadMUIDll
 *     RtlDestroyHeap
 *     RtlInitializeCriticalSection
 *     RtlInitializeCriticalSectionAndSpinCount
 *     RtlInitializeCriticalSectionEx
 *     RtlpHeapLogRangeCreate
 *     RtlpHeapLogRangeDestroy
 *     RtlpHeapLogRangeRelease
 *     RtlpHeapLogRangeReserve
 *     RtlpHpHeapDestroy
 *     RtlpLogHeapAffinityManagerEnable
 *     RtlpLogHeapAffinitySlotAssign
 *     RtlpLogHeapAllocateEvent
 *     RtlpLogHeapCommit
 *     RtlpLogHeapContractEvent
 *     RtlpLogHeapCreateEvent
 *     RtlpLogHeapDecommit
 *     RtlpLogHeapExtendEvent
 *     RtlpLogHeapFreeEvent
 *     RtlpLogHeapLockEvent
 *     RtlpLogHeapReallocateEvent
 *     RtlpLogHeapReuseThresholdActivate
 *     RtlpLogHeapSubSegmentActivate
 *     RtlpLogHeapSubSegmentAlloc
 *     RtlpLogHeapSubSegmentAllocCached
 *     RtlpLogHeapSubSegmentFree
 *     RtlpLogHeapSubSegmentFreeCached
 *     RtlpLogHeapSubSegmentInitialize
 *     RtlpLogHeapTagUpdateEvent
 *     RtlpLogHeapUnlockEvent
 *     RtlpLogHeapValidateEvent
 *     RtlpLogHeapWalkEvent
 *     RtlpTpETWCallbackEnqueue
 *     RtlpTpETWCallbackStart
 *     RtlpTpETWCallbackStop
 *     RtlpWaitOnCriticalSection
 *     RtlpWnfETWEventCallback
 *     RtlpWnfETWEventNameSubRundown
 *     RtlpWnfETWEventPublish
 *     RtlpWnfETWEventSubscribe
 *     RtlpWnfETWEventUnsubscribe
 *     RtlSetThreadSubProcessTag
 *     RtlTpETWCallbackDequeue
 *     TppCallbackCheckThreadAfterCallback
 *     TppCleanupGroupMemberCallbackProlog
 *     TppETWCallbackCancel
 *     TppETWCallbackDequeue
 *     TppETWPoolClose
 *     TppETWPoolCreate
 *     TppETWPoolThreadMax
 *     TppETWPoolThreadMin
 *     TppETWTimerCancelled
 *     TppETWTimerCancelNtTimer
 *     TppETWTimerExpiration
 *     TppETWTimerExpirationBegin
 *     TppETWTimerSet
 *     TppETWTimerSetNtTimer
 *     TppETWWorkerNodeSwitch
 *     TppTimerQueueExpiration
 * Callees:
 *     <none>
 */

NTSTATUS NtTraceEvent(HANDLE TraceHandle, ULONG Flags, ULONG FieldSize, PVOID Fields)
{
  NTSTATUS result; // eax

  result = 94;
  if ( (SharedUserData.SystemCall & 1) != 0 )
  {
    __asm { int     2Eh; DOS 2+ internal - EXECUTE COMMAND }
  }
  else
  {
    __asm { syscall; Low latency system call }
  }
  return result;
}

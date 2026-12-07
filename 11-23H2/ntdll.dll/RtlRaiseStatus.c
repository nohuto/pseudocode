/*
 * XREFs of RtlRaiseStatus
 * Callers:
 *     _LdrpInitialize
 *     KiUserApcDispatcher
 *     KiUserCallbackDispatcher
 *     KiUserCallbackDispatcherHandler
 *     KiUserExceptionDispatcher
 *     LdrInitializeThunk
 *     LdrLockLoaderLock
 *     LdrpFatalExceptionFilter
 *     LdrpInitializeProcess
 *     LdrpInitializeThread
 *     LdrpLogFatalUserCallbackException
 *     LdrpReportError
 *     LdrUnlockLoaderLock
 *     RtlAcquireResourceExclusive
 *     RtlAcquireResourceShared
 *     RtlCompactHeap
 *     RtlConvertExclusiveToShared
 *     RtlConvertSharedToExclusive
 *     RtlConvertSRWLockExclusiveToShared
 *     RtlCreateTagHeap
 *     RtlDeactivateActivationContext
 *     RtlDebugCompactHeap
 *     RtlDebugCreateTagHeap
 *     RtlDebugFreeHeap
 *     RtlDebugGetUserInfoHeap
 *     RtlDebugQueryTagHeap
 *     RtlDebugSetUserFlagsHeap
 *     RtlDebugSetUserValueHeap
 *     RtlDebugZeroHeap
 *     RtlDecodePointer
 *     RtlDeleteGrowableFunctionTable
 *     RtlDispatchException
 *     RtlEncodePointer
 *     RtlGetUserInfoHeap
 *     RtlGrowFunctionTable
 *     RtlInitializeContext
 *     RtlInitializeResource
 *     RtlInitializeSListHead
 *     RtlIsNameInExpression
 *     RtlIsNameInUnUpcasedExpression
 *     RtlLeaveCriticalSection
 *     RtlpAddVectoredHandler
 *     RtlpCallVectoredHandlers
 *     RtlpEnumProcessHeaps
 *     RtlpFlushHeap
 *     RtlpFreeHeap
 *     RtlpInitRandomExVector
 *     RtlpIsNameInExpressionPrivate
 *     RtlpLookupPrimaryFunctionEntry
 *     RtlpNotOwnerCriticalSection
 *     RtlpPossibleDeadlock
 *     RtlpSetRequestedFrontEndHeap
 *     RtlpSubSegmentInitialize
 *     RtlpUnlockHeapManagerForCloning
 *     RtlpUnWaitCriticalSection
 *     RtlpUnWaitCriticalSectionEx
 *     RtlpUnwindOpSlots
 *     RtlpUnwindPrologue
 *     RtlpWaitOnCriticalSection
 *     RtlpxVirtualUnwind
 *     RtlQueryProcessHeapInformation
 *     RtlQueryTagHeap
 *     RtlRaiseException
 *     RtlRaiseStatus
 *     RtlReleaseResource
 *     RtlReleaseSRWLockShared
 *     RtlSetHeapDebuggingInformation
 *     RtlSetHeapInformation
 *     RtlSetUnhandledExceptionFilter
 *     RtlSetUserFlagsHeap
 *     RtlSetUserValueHeap
 *     RtlTryConvertSRWLockSharedToExclusiveOrRelease
 *     RtlUnlockHeap
 *     RtlUnwindEx
 *     RtlUserThreadStart
 *     RtlValidateHeap
 *     RtlWow64PopAllCrossProcessWorkFromWorkList
 *     RtlWow64PopCrossProcessWorkFromFreeList
 *     RtlWow64PushCrossProcessWorkOntoFreeList
 *     RtlWow64PushCrossProcessWorkOntoWorkList
 *     RtlZeroHeap
 *     TppExceptionFilter
 * Callees:
 *     RtlRaiseNoncontinuableException
 *     RtlRaiseStatus
 */

void __noreturn RtlRaiseStatus(NTSTATUS Status)
{
  char v1; // bl
  NTSTATUS v2; // eax
  EXCEPTION_RECORD ExceptionRecord; // [rsp+20h] [rbp-578h] BYREF
  struct _CONTEXT ContextRecord; // [rsp+C0h] [rbp-4D8h] BYREF

  ExceptionRecord.ExceptionRecord = 0LL;
  v1 = 1;
  ExceptionRecord.NumberParameters = 0;
  ExceptionRecord.ExceptionAddress = (void *)-1LL;
  ExceptionRecord.ExceptionCode = Status;
  ExceptionRecord.ExceptionFlags = 129;
  do
  {
    RtlRaiseNoncontinuableException(&ExceptionRecord, &ContextRecord);
    if ( NtCurrentPeb()->BeingDebugged )
    {
      break;
    }
    --v1;
  }
  while ( !v1 );
  RtlRaiseStatus(v2);
}

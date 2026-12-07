/*
 * XREFs of TppRaiseInvalidParameter
 * Callers:
 *     TpAllocCleanupGroup
 *     TpAllocIoCompletion
 *     TpAllocJobNotification
 *     TpAllocPool
 *     TpAllocTimer
 *     TpAllocWait
 *     TpAllocWork
 *     TpAlpcRegisterCompletionList
 *     TpAlpcUnregisterCompletionList
 *     TpBindFileToDirect
 *     TpCallbackDetectedUnrecoverableError
 *     TpCallbackIndependent
 *     TpCallbackLeaveCriticalSectionOnCompletion
 *     TpCallbackReleaseMutexOnCompletion
 *     TpCallbackReleaseSemaphoreOnCompletion
 *     TpCallbackSendAlpcMessageOnCompletion
 *     TpCallbackSendPendingAlpcMessage
 *     TpCallbackSetEventOnCompletion
 *     TpCallbackUnloadDllOnCompletion
 *     TpDereferenceGlobalPool
 *     TpDisassociateCallback
 *     TppAllocAlpcCompletion
 *     TppAlpcpValidateAlpc
 *     TppCallbackMayRunLongProlog
 *     TppCancelWait
 *     TppCleanupGroupMemberRelease
 *     TppIopValidateIo
 *     TppJobpValidateJob
 *     TpPostWork
 *     TppPoolpReferenceGlobalPool
 *     TppTimerpValidateTimer
 *     TppTimerQueueExpiration
 *     TppWaitpValidateWait
 *     TppWorkpValidateWork
 *     TpReleaseCleanupGroup
 *     TpReleaseCleanupGroupMembers
 *     TpReleasePool
 *     TpSetPoolMaxThreads
 *     TpSetPoolMaxThreadsSoftLimit
 *     TpSetPoolMinThreads
 *     TpSetPoolWorkerThreadIdleTimeout
 *     TpSetWaitEx
 *     TpSimpleTryPost
 *     TpStartAsyncIoOperation
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     RtlRaiseException
 *     RtlSetLastWin32Error
 *     TppReportExceptionFilter
 */

void TppRaiseInvalidParameter()
{
  EXCEPTION_RECORD ExceptionRecord; // [rsp+20h] [rbp-B8h] BYREF

  memset_thunk_772440563353939046(&ExceptionRecord.ExceptionFlags, 0, 0x94uLL);
  ExceptionRecord.ExceptionCode = -1073741811;
  RtlSetLastWin32Error(87);
  RtlRaiseException(&ExceptionRecord);
}

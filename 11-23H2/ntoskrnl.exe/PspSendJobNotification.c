/*
 * XREFs of PspSendJobNotification
 * Callers:
 *     PspAssociateCompletionPortCallback
 *     PspChangeJobMemoryUsageByProcess
 *     PspCompleteServerSiloShutdownDeferred
 *     PspEnforceLimitsJobPostCallback
 *     PspIncrementJobChainProcessCounts
 *     PspRemoveProcessFromJobChain
 *     PspSendProcessNotificationToJobChain
 *     PspValidateJobAssignmentProcessLimits
 *     PsReportProcessMemoryLimitViolation
 * Callees:
 *     IoSetIoCompletion
 */

__int64 __fastcall PspSendJobNotification(_EJOB *a1, __int64 a2, __int64 a3, char a4)
{
  __int64 result; // rax

  result = IoSetIoCompletion((__int64)a1->CompletionPort, (__int64)a1->CompletionKey, a3, 0, a2, a4);
  if ( (int)result >= 0 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)&a1->CompletionCount);
  }
  return result;
}

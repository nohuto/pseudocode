/*
 * XREFs of NtSetInformationThread
 * Callers:
 *     EtwpLogger
 *     LdrpThreadTokenSetImpersonationToken
 *     RtlAcquirePrivilege
 *     RtlClearThreadWorkOnBehalfTicket
 *     RtlDisableThreadProfiling
 *     RtlEnableThreadProfiling
 *     RtlImpersonateSelfEx
 *     RtlpTpImpersonate
 *     RtlpTpResumeImpersonation
 *     RtlpTpRevertCapture
 *     RtlpTpTimerCallback
 *     RtlpTpWaitCallback
 *     RtlpTpWorkCallback
 *     RtlReleasePrivilege
 *     RtlSetThreadIsCritical
 *     RtlSetThreadWorkOnBehalfTicket
 *     RtlWow64SetThreadContext
 *     TppCallbackCheckThreadAfterCallback
 *     TppCleanupGroupMemberCallbackProlog
 *     TppCritResetThread
 *     TppCritSetThread
 *     TppWorkerFindTask
 *     TppWorkerThread
 *     WerReportExceptionWorker
 * Callees:
 *     <none>
 */

NTSTATUS NtSetInformationThread(
        HANDLE ThreadHandle,
        THREADINFOCLASS ThreadInformationClass,
        PVOID ThreadInformation,
        ULONG ThreadInformationLength)
{
  NTSTATUS result; // eax

  result = 13;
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

/*
 * XREFs of NtQueryInformationProcess
 * Callers:
 *     LdrpFatalExceptionFilter
 *     LdrpInitializeProcess
 *     LdrpLogFatalUserCallbackException
 *     LdrpLogLoadFailureEtwEvent
 *     LdrpMapCleanModuleView
 *     LdrpQueryInformationCurrentProcess
 *     PsspCaptureHandleInformation
 *     PsspCaptureHandleTrace
 *     PsspCaptureProcessInformation
 *     PsspDumpObject_Process
 *     RtlCreateProcessReflection
 *     RtlDecodePointer
 *     RtlDecodeRemotePointer
 *     RtlEncodePointer
 *     RtlEncodeRemotePointer
 *     RtlpAddVectoredHandler
 *     RtlpCallVectoredHandlers
 *     RtlpCreateExecutionRequiredRequest
 *     RtlpGetModifiedProcessCookie
 *     RtlpHeapGenerateRandomValue32
 *     RtlpInitRandomExVector
 *     RtlpNotOwnerCriticalSection
 *     RtlpPossibleDeadlock
 *     RtlReportException
 *     RtlSetProcessIsCritical
 *     RtlSetUnhandledExceptionFilter
 *     RtlUserThreadStart
 *     RtlWow64GetSharedInfoProcess
 *     SetAssertBufferPtrinPeb
 *     TppExceptionFilter
 *     WerpGlobalFlagsForProcess
 *     WerpIsDebugPortPresent
 *     WerpProcessId
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall NtQueryInformationProcess(
        HANDLE ProcessHandle,
        PROCESSINFOCLASS ProcessInformationClass,
        PVOID ProcessInformation,
        ULONG ProcessInformationLength,
        PULONG ReturnLength)
{
  NTSTATUS result; // eax

  result = 25;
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

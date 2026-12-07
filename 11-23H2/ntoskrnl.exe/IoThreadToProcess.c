/*
 * XREFs of IoThreadToProcess
 * Callers:
 *     AlpcpCaptureWorkOnBehalfAttribute
 *     AlpcpCreateSecurityContext
 *     DbgkCaptureLiveDump
 *     DbgkQueueUserExceptionReport
 *     DbgkUserReportWorkRoutine
 *     IopXxxControlFile
 *     MiForceCrashForInvalidAccess
 *     NtAlpcImpersonateClientContainerOfPort
 *     NtQueryInformationThread
 *     NtSetContextThread
 *     NtSetInformationThread
 *     PsLookupThreadByThreadId
 *     PspSetContextThreadInternal
 *     PspWow64SetContextThread
 *     PsSyscallProviderDispatch
 * Callees:
 *     <none>
 */

PEPROCESS __stdcall IoThreadToProcess(PETHREAD Thread)
{
  return Thread->Process;
}

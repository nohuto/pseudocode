/*
 * XREFs of RtlReportException
 * Callers:
 *     LdrAppxHandleIntegrityFailure
 *     LdrpCallTlsInitializers
 *     LdrpInitializeNode
 *     LdrpInitializeProcessWrapperFilter
 *     LdrpLogIntegrityContinuityTelemetry
 *     LdrpProcessDetachNode
 *     RtlReportExceptionEx
 *     RtlReportFatalFailure
 *     RtlUnhandledExceptionFilter2
 *     TppReportExceptionFilter
 *     TppWorkerpInnerExceptionFilter
 *     TppWorkerpOuterExceptionFilter
 * Callees:
 *     NtQueryInformationProcess
 *     RtlReportExceptionHelper
 *     WerpBreakIntoDebuggerIfPresent
 */

NTSTATUS RtlReportException(PEXCEPTION_RECORD ExceptionRecord, PCONTEXT ContextRecord, ULONG Flags)
{
  int v3; // ebx
  NTSTATUS v8; // ebx
  _BYTE ProcessInformation[32]; // [rsp+30h] [rbp-48h] BYREF
  int v10; // [rsp+50h] [rbp-28h]
  __int64 v11; // [rsp+98h] [rbp+20h] BYREF

  v3 = 0;
  v11 = 0LL;
  if ( (Flags & 0xFFFFFFE0) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  WerpBreakIntoDebuggerIfPresent(ExceptionRecord, ContextRecord, Flags);
  if ( LdrpIsSecureProcess )
  {
    return 0;
  }
  if ( NtQueryInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessImageInformation, ProcessInformation, 0x40u, 0LL) >= 0
    && v10 == 1 )
  {
    v11 = -300000000LL;
    v3 = 1;
  }
  v8 = RtlReportExceptionHelper(
         (__int64)ExceptionRecord,
         ContextRecord,
         Flags,
         (LARGE_INTEGER *)((unsigned __int64)&v11 & -(__int64)(v3 != 0)));
  WerpBreakIntoDebuggerIfPresent(ExceptionRecord, ContextRecord, Flags);
  return v8;
}

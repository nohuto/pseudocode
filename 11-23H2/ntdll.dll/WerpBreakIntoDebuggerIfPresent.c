/*
 * XREFs of WerpBreakIntoDebuggerIfPresent
 * Callers:
 *     RtlReportException
 *     RtlReportExceptionEx
 * Callees:
 *     WerpIsDebugPortPresent
 *     ZwRaiseException
 *     ZwTerminateProcess
 */

void __fastcall WerpBreakIntoDebuggerIfPresent(PEXCEPTION_RECORD ExceptionRecord, PCONTEXT ContextRecord, char a3)
{
  if ( (a3 & 4) == 0 && (unsigned int)WerpIsDebugPortPresent() )
  {
    do
    {
      ZwRaiseException(ExceptionRecord, ContextRecord, 0);
    }
    while ( (unsigned int)WerpIsDebugPortPresent() );
    ZwTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ExceptionRecord->ExceptionCode);
  }
}

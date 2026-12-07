/*
 * XREFs of RtlReportCriticalFailure
 * Callers:
 *     RtlpHeapGenerateRandomValue32
 *     RtlpReportHeapFailure
 *     RtlRestoreThreadPreferredUILanguages
 *     RtlRunOnceExecuteOnce
 * Callees:
 *     __security_check_cookie
 *     DbgPrintEx
 *     RtlIsAnyDebuggerPresent
 *     RtlReportFatalFailure
 */

void __fastcall RtlReportCriticalFailure(int a1, unsigned __int64 a2, int a3)
{
  int v6; // ecx
  EXCEPTION_RECORD v7; // [rsp+30h] [rbp-B8h] BYREF

  if ( RtlIsAnyDebuggerPresent() )
  {
    DbgPrintEx(0x65u, 0, "Critical error detected %lx\n", v6);
    if ( a3 )
    {
      __debugbreak();
    }
  }
  v7.ExceptionCode = a1;
  v7.ExceptionFlags = 1;
  v7.ExceptionRecord = 0LL;
  v7.ExceptionAddress = RtlRaiseException;
  v7.NumberParameters = 1;
  v7.ExceptionInformation[0] = a2;
  RtlReportFatalFailure(&v7);
}

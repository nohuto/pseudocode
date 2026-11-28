/*
 * XREFs of __raise_securityfailure @ 0x180178F64
 * Callers:
 *     __report_gsfailure @ 0x180178FA0 (__report_gsfailure.c)
 *     __report_securityfailure @ 0x180179094 (__report_securityfailure.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall _raise_securityfailure(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  HANDLE CurrentProcess; // rax

  SetUnhandledExceptionFilter(0LL);
  UnhandledExceptionFilter(ExceptionInfo);
  CurrentProcess = GetCurrentProcess();
  return TerminateProcess(CurrentProcess, 0xC0000409);
}

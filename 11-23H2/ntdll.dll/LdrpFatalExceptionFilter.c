/*
 * XREFs of LdrpFatalExceptionFilter
 * Callers:
 *     LdrGetDllHandleByMapping
 *     LdrGetDllHandleByName
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     NtQueryInformationProcess
 *     RtlRaiseStatus
 *     RtlReportSilentProcessExit
 *     RtlUnhandledExceptionFilter2
 *     ZwTerminateProcess
 */

__int64 __fastcall LdrpFatalExceptionFilter(PEXCEPTION_POINTERS ExceptionPointers)
{
  struct _TEB *v2; // rcx
  NTSTATUS ExceptionCode; // ebp
  unsigned int v4; // eax
  __int64 v5; // rsi
  int v6; // eax
  void (__fastcall *v7)(PEXCEPTION_POINTERS); // rsi
  int ProcessInformation; // [rsp+40h] [rbp+8h] BYREF

  v2 = NtCurrentTeb();
  ExceptionCode = ExceptionPointers->ExceptionRecord->ExceptionCode;
  if ( ExceptionCode == STATUS_STACK_OVERFLOW && v2->NtTib.StackLimit > v2->DeallocationStack )
  {
    RtlReportSilentProcessExit((HANDLE)0xFFFFFFFFFFFFFFFFLL, STATUS_STACK_OVERFLOW);
  }
  else
  {
    v4 = `RtlpGetCookieValue'::`2'::CookieValue;
    v5 = RtlpUnhandledExceptionFilter;
    if ( !`RtlpGetCookieValue'::`2'::CookieValue )
    {
      v6 = NtQueryInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessCookie, &ProcessInformation, 4u, 0LL);
      if ( v6 < 0 )
      {
        RtlRaiseStatus(v6);
      }
      v4 = ProcessInformation;
      `RtlpGetCookieValue'::`2'::CookieValue = ProcessInformation;
    }
    v7 = (void (__fastcall *)(PEXCEPTION_POINTERS))(v4 ^ __ROR8__(v5, 64 - (v4 & 0x3F)));
    if ( v7 )
    {
      v7(ExceptionPointers);
    }
    else
    {
      RtlUnhandledExceptionFilter2(ExceptionPointers, (ULONG)&Flags);
    }
  }
  ZwTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ExceptionCode);
  return 0LL;
}

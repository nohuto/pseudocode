/*
 * XREFs of __report_gsfailure @ 0x1800B1E30
 * Callers:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 * Callees:
 *     NtTerminateProcess @ 0x1800B2204 (NtTerminateProcess.c)
 *     RtlCaptureContext @ 0x1800B2210 (RtlCaptureContext.c)
 *     RtlLookupFunctionEntry @ 0x1800B221C (RtlLookupFunctionEntry.c)
 *     RtlVirtualUnwind @ 0x1800B2228 (RtlVirtualUnwind.c)
 *     RtlUnhandledExceptionFilter @ 0x1800B2234 (RtlUnhandledExceptionFilter.c)
 */

void __cdecl __noreturn _report_gsfailure(uintptr_t _StackCookie)
{
  _IMAGE_RUNTIME_FUNCTION_ENTRY *FunctionEntry; // [rsp+40h] [rbp-48h]
  DWORD64 ControlPc; // [rsp+48h] [rbp-40h]
  unsigned __int64 ImageBase; // [rsp+50h] [rbp-38h] BYREF
  unsigned __int64 EstablisherFrame; // [rsp+58h] [rbp-30h] BYREF
  PVOID HandlerData[5]; // [rsp+60h] [rbp-28h] BYREF
  DWORD64 retaddr; // [rsp+88h] [rbp+0h]
  uintptr_t v7; // [rsp+90h] [rbp+8h] BYREF

  v7 = _StackCookie;
  RtlCaptureContext(&ContextRecord);
  ControlPc = ContextRecord.Rip;
  FunctionEntry = RtlLookupFunctionEntry(ContextRecord.Rip, &ImageBase, 0LL);
  if ( FunctionEntry )
  {
    RtlVirtualUnwind(0, ImageBase, ControlPc, FunctionEntry, &ContextRecord, HandlerData, &EstablisherFrame, 0LL);
  }
  else
  {
    ContextRecord.Rip = retaddr;
    ContextRecord.Rsp = (DWORD64)&v7;
  }
  qword_180381450 = ContextRecord.Rip;
  ContextRecord.Rcx = v7;
  dword_180381440 = -1073740791;
  dword_180381444 = 1;
  dword_180381458 = 1;
  unk_180381460 = 2LL;
  HandlerData[2] = (PVOID)qword_180380FF8;
  RtlUnhandledExceptionFilter((struct _EXCEPTION_POINTERS *)&ExceptionInfo);
  NtTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, -1073740791);
}

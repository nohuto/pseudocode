/*
 * XREFs of RaiseFailFastException @ 0x18010A480
 * Callers:
 *     UnhandledExceptionFilter @ 0x18010F8B0 (UnhandledExceptionFilter.c)
 *     TerminateProcessOnMemoryExhaustion @ 0x180193530 (TerminateProcessOnMemoryExhaustion.c)
 * Callees:
 *     TerminateProcess @ 0x1800FFF20 (TerminateProcess.c)
 *     SignalStartWerSvc @ 0x18010A658 (SignalStartWerSvc.c)
 *     WaitForWerSvc @ 0x18010A73C (WaitForWerSvc.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

void __stdcall RaiseFailFastException(PEXCEPTION_RECORD pExceptionRecord, PCONTEXT pContextRecord, DWORD dwFlags)
{
  char v3; // r15
  int v6; // r14d
  int v7; // eax
  ULONG Response; // [rsp+30h] [rbp-D0h] BYREF
  __int64 SystemInformation; // [rsp+38h] [rbp-C8h] BYREF
  EXCEPTION_RECORD ExceptionRecord; // [rsp+40h] [rbp-C0h] BYREF
  _CONTEXT ContextRecord; // [rsp+E0h] [rbp-20h] BYREF
  void *retaddr; // [rsp+5D8h] [rbp+4D8h]

  v3 = dwFlags;
  memset_0(&ExceptionRecord, 0, sizeof(ExceptionRecord));
  Response = 0;
  SystemInformation = 0LL;
  if ( pExceptionRecord )
  {
    pExceptionRecord->ExceptionFlags |= 1u;
    if ( (v3 & 1) != 0 )
      pExceptionRecord->ExceptionAddress = retaddr;
  }
  else
  {
    pExceptionRecord = &ExceptionRecord;
    ExceptionRecord.ExceptionAddress = retaddr;
    ExceptionRecord.ExceptionCode = -1073740286;
    ExceptionRecord.ExceptionFlags = 1;
  }
  if ( pContextRecord )
  {
    v6 = 0;
  }
  else
  {
    memset_0(&ContextRecord, 0, sizeof(ContextRecord));
    pContextRecord = &ContextRecord;
    RtlCaptureContext(&ContextRecord);
    v6 = 1;
  }
  if ( BasepIsSecureProcess )
  {
    if ( v6 )
      RtlRaiseNoncontinuableException(pExceptionRecord, pContextRecord);
    NtRaiseException(pExceptionRecord, pContextRecord, 0);
    goto LABEL_21;
  }
  if ( (int)SignalStartWerSvc() < 0
    || NtQuerySystemInformation(SystemErrorPortTimeouts, &SystemInformation, 8u, 0LL) < 0
    || (v7 = WaitForWerSvc((unsigned int)SystemInformation), v7 < 0)
    || v7 == 258 )
  {
    if ( (v3 & 2) == 0 )
      NtRaiseHardError(pExceptionRecord->ExceptionCode | 0x10000000, 0, 0, 0LL, 1u, &Response);
LABEL_21:
    TerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, pExceptionRecord->ExceptionCode);
    return;
  }
  if ( v6 )
    RtlRaiseNoncontinuableException(pExceptionRecord, pContextRecord);
  NtRaiseException(pExceptionRecord, pContextRecord, 0);
}

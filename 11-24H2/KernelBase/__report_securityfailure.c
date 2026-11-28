/*
 * XREFs of __report_securityfailure @ 0x180126AF8
 * Callers:
 *     __report_rangecheckfailure @ 0x180126ADC (__report_rangecheckfailure.c)
 * Callees:
 *     __raise_securityfailure @ 0x180126938 (__raise_securityfailure.c)
 *     RtlCaptureContext_0 @ 0x180126DB0 (RtlCaptureContext_0.c)
 */

void __fastcall __noreturn _report_securityfailure(unsigned int a1)
{
  DWORD64 retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  RtlCaptureContext_0(&ContextRecord);
  ContextRecord.Rip = retaddr;
  ContextRecord.Rsp = (DWORD64)&v2;
  qword_1803AE510 = retaddr;
  dword_1803AE500 = -1073740791;
  dword_1803AE504 = 1;
  dword_1803AE518 = 1;
  unk_1803AE520 = v2;
  _raise_securityfailure((struct _EXCEPTION_POINTERS *)&ExceptionInfo);
}

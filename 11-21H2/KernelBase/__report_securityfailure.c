/*
 * XREFs of __report_securityfailure @ 0x1800B710C
 * Callers:
 *     __report_rangecheckfailure @ 0x1800B70F0 (__report_rangecheckfailure.c)
 * Callees:
 *     __raise_securityfailure @ 0x1800B6F74 (__raise_securityfailure.c)
 *     RtlCaptureContext_0 @ 0x1800B7380 (RtlCaptureContext_0.c)
 */

void __fastcall __noreturn _report_securityfailure(unsigned int a1)
{
  DWORD64 retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  RtlCaptureContext_0(&ContextRecord);
  ContextRecord.Rip = retaddr;
  ContextRecord.Rsp = (DWORD64)&v2;
  qword_1803383D0 = retaddr;
  dword_1803383C0 = -1073740791;
  dword_1803383C4 = 1;
  dword_1803383D8 = 1;
  unk_1803383E0 = v2;
  _raise_securityfailure((struct _EXCEPTION_POINTERS *)&ExceptionInfo);
}

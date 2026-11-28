/*
 * XREFs of __report_securityfailure @ 0x1800B1E8C
 * Callers:
 *     __report_rangecheckfailure @ 0x1800B1E70 (__report_rangecheckfailure.c)
 * Callees:
 *     __raise_securityfailure @ 0x1800B1CF4 (__raise_securityfailure.c)
 *     RtlCaptureContext_0 @ 0x1800B2100 (RtlCaptureContext_0.c)
 */

void __fastcall __noreturn _report_securityfailure(unsigned int a1)
{
  DWORD64 retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  RtlCaptureContext_0(&ContextRecord);
  ContextRecord.Rip = retaddr;
  ContextRecord.Rsp = (DWORD64)&v2;
  qword_180376450 = retaddr;
  dword_180376440 = -1073740791;
  dword_180376444 = 1;
  dword_180376458 = 1;
  unk_180376460 = v2;
  _raise_securityfailure((struct _EXCEPTION_POINTERS *)&ExceptionInfo);
}

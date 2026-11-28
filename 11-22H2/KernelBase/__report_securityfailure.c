/*
 * XREFs of __report_securityfailure @ 0x1800B1F9C
 * Callers:
 *     __report_rangecheckfailure @ 0x1800B1F80 (__report_rangecheckfailure.c)
 * Callees:
 *     sub_1800B1E04 @ 0x1800B1E04 (sub_1800B1E04.c)
 *     RtlCaptureContext @ 0x1800B2210 (RtlCaptureContext.c)
 */

void __fastcall __noreturn _report_securityfailure(unsigned int a1)
{
  DWORD64 retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  RtlCaptureContext(&ContextRecord);
  ContextRecord.Rip = retaddr;
  ContextRecord.Rsp = (DWORD64)&v2;
  qword_180381450 = retaddr;
  dword_180381440 = -1073740791;
  dword_180381444 = 1;
  dword_180381458 = 1;
  unk_180381460 = v2;
  sub_1800B1E04((struct _EXCEPTION_POINTERS *)&ExceptionInfo);
}

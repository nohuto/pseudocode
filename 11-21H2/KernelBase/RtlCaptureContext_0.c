/*
 * XREFs of RtlCaptureContext_0 @ 0x1800B7380
 * Callers:
 *     __report_gsfailure @ 0x1800B6FA0 (__report_gsfailure.c)
 *     __report_securityfailure @ 0x1800B710C (__report_securityfailure.c)
 *     _invalid_parameter @ 0x1800B7250 (_invalid_parameter.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall RtlCaptureContext_0(PCONTEXT ContextRecord)
{
  RtlCaptureContext(ContextRecord);
}

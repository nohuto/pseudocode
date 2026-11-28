/*
 * XREFs of RtlCaptureContext_0 @ 0x1800B2100
 * Callers:
 *     __report_gsfailure @ 0x1800B1D20 (__report_gsfailure.c)
 *     __report_securityfailure @ 0x1800B1E8C (__report_securityfailure.c)
 *     _invalid_parameter @ 0x1800B1FD0 (_invalid_parameter.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall RtlCaptureContext_0(PCONTEXT ContextRecord)
{
  RtlCaptureContext(ContextRecord);
}

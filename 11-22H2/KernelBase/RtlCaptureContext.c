/*
 * XREFs of RtlCaptureContext @ 0x1800B2210
 * Callers:
 *     __report_gsfailure @ 0x1800B1E30 (__report_gsfailure.c)
 *     __report_securityfailure @ 0x1800B1F9C (__report_securityfailure.c)
 *     _invalid_parameter @ 0x1800B20E0 (_invalid_parameter.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall RtlCaptureContext(PCONTEXT ContextRecord)
{
  __imp_RtlCaptureContext(ContextRecord);
}

/*
 * XREFs of RtlCaptureContext_0 @ 0x180126DB0
 * Callers:
 *     __report_gsfailure @ 0x180126960 (__report_gsfailure.c)
 *     __report_securityfailure @ 0x180126AF8 (__report_securityfailure.c)
 *     _invalid_parameter @ 0x180126C40 (_invalid_parameter.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall RtlCaptureContext_0(PCONTEXT ContextRecord)
{
  RtlCaptureContext(ContextRecord);
}

/*
 * XREFs of RtlUnhandledExceptionFilter_0 @ 0x1800B2124
 * Callers:
 *     __raise_securityfailure @ 0x1800B1CF4 (__raise_securityfailure.c)
 *     __report_gsfailure @ 0x1800B1D20 (__report_gsfailure.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
LONG __stdcall RtlUnhandledExceptionFilter_0(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  return RtlUnhandledExceptionFilter(ExceptionInfo);
}

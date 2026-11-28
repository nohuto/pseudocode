/*
 * XREFs of RtlUnhandledExceptionFilter @ 0x1800B2234
 * Callers:
 *     sub_1800B1E04 @ 0x1800B1E04 (sub_1800B1E04.c)
 *     __report_gsfailure @ 0x1800B1E30 (__report_gsfailure.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
LONG __stdcall RtlUnhandledExceptionFilter(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  return __imp_RtlUnhandledExceptionFilter(ExceptionInfo);
}

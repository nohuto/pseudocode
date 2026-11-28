/*
 * XREFs of sub_1800B1E04 @ 0x1800B1E04
 * Callers:
 *     __report_securityfailure @ 0x1800B1F9C (__report_securityfailure.c)
 * Callees:
 *     RtlUnhandledExceptionFilter @ 0x1800B2234 (RtlUnhandledExceptionFilter.c)
 */

NTSTATUS __fastcall sub_1800B1E04(struct _EXCEPTION_POINTERS *a1)
{
  RtlUnhandledExceptionFilter(a1);
  return NtTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, -1073740791);
}

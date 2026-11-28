/*
 * XREFs of RegisterTraceGuidsW_0 @ 0x1801809B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG __stdcall RegisterTraceGuidsW_0(
        WMIDPREQUEST RequestAddress,
        PVOID RequestContext,
        LPCGUID ControlGuid,
        ULONG GuidCount,
        PTRACE_GUID_REGISTRATION TraceGuidReg,
        LPCWSTR MofImagePath,
        LPCWSTR MofResourceName,
        PTRACEHANDLE RegistrationHandle)
{
  RtlSetLastWin32Error(0x7Fu);
  return 127;
}

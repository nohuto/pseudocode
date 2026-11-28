/*
 * XREFs of RegisterTraceGuidsA @ 0x180180980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG __stdcall RegisterTraceGuidsA(
        WMIDPREQUEST RequestAddress,
        PVOID RequestContext,
        LPCGUID ControlGuid,
        ULONG GuidCount,
        PTRACE_GUID_REGISTRATION TraceGuidReg,
        LPCSTR MofImagePath,
        LPCSTR MofResourceName,
        PTRACEHANDLE RegistrationHandle)
{
  RtlSetLastWin32Error(0x7Fu);
  return 127;
}

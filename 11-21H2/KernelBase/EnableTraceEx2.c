/*
 * XREFs of EnableTraceEx2 @ 0x180152140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG __stdcall EnableTraceEx2(
        TRACEHANDLE TraceHandle,
        LPCGUID ProviderId,
        ULONG ControlCode,
        UCHAR Level,
        ULONGLONG MatchAnyKeyword,
        ULONGLONG MatchAllKeyword,
        ULONG Timeout,
        PENABLE_TRACE_PARAMETERS EnableParameters)
{
  RtlSetLastWin32Error(0x7Fu);
  return 127;
}

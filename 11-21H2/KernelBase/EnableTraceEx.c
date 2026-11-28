/*
 * XREFs of EnableTraceEx @ 0x180152110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG __stdcall EnableTraceEx(
        LPCGUID ProviderId,
        LPCGUID SourceId,
        TRACEHANDLE TraceHandle,
        ULONG IsEnabled,
        UCHAR Level,
        ULONGLONG MatchAnyKeyword,
        ULONGLONG MatchAllKeyword,
        ULONG EnableProperty,
        PEVENT_FILTER_DESCRIPTOR EnableFilterDesc)
{
  RtlSetLastWin32Error(0x7Fu);
  return 127;
}

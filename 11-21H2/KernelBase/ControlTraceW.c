/*
 * XREFs of ControlTraceW @ 0x1801512F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG __stdcall ControlTraceW(
        TRACEHANDLE TraceHandle,
        LPCWSTR InstanceName,
        PEVENT_TRACE_PROPERTIES Properties,
        ULONG ControlCode)
{
  RtlSetLastWin32Error(0x7Fu);
  return 1285;
}

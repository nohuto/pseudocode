/*
 * XREFs of UpdateTraceW @ 0x18017F690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG __stdcall UpdateTraceW(TRACEHANDLE TraceHandle, LPCWSTR InstanceName, PEVENT_TRACE_PROPERTIES Properties)
{
  RtlSetLastWin32Error(0x7Fu);
  return 127;
}

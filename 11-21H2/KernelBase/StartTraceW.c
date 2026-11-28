/*
 * XREFs of StartTraceW @ 0x180153CD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG __stdcall StartTraceW(PTRACEHANDLE TraceHandle, LPCWSTR InstanceName, PEVENT_TRACE_PROPERTIES Properties)
{
  RtlSetLastWin32Error(0x7Fu);
  return 127;
}

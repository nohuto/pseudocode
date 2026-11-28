/*
 * XREFs of EnableTrace @ 0x1801520E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG __stdcall EnableTrace(
        ULONG Enable,
        ULONG EnableFlag,
        ULONG EnableLevel,
        LPCGUID ControlGuid,
        TRACEHANDLE TraceHandle)
{
  RtlSetLastWin32Error(0x7Fu);
  return 127;
}

/*
 * XREFs of EnumerateTraceGuidsEx @ 0x18017F510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG __stdcall EnumerateTraceGuidsEx(
        TRACE_QUERY_INFO_CLASS TraceQueryInfoClass,
        PVOID InBuffer,
        ULONG InBufferSize,
        PVOID OutBuffer,
        ULONG OutBufferSize,
        PULONG ReturnLength)
{
  RtlSetLastWin32Error(0x7Fu);
  return 127;
}

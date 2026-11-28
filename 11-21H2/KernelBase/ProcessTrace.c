/*
 * XREFs of ProcessTrace @ 0x180153380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG __stdcall ProcessTrace(PTRACEHANDLE HandleArray, ULONG HandleCount, LPFILETIME StartTime, LPFILETIME EndTime)
{
  RtlSetLastWin32Error(0x7Fu);
  return 127;
}

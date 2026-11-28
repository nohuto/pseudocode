/*
 * XREFs of TraceMessageVa_0 @ 0x180180FD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG __stdcall TraceMessageVa_0(
        TRACEHANDLE LoggerHandle,
        ULONG MessageFlags,
        LPCGUID MessageGuid,
        USHORT MessageNumber,
        va_list MessageArgList)
{
  RtlSetLastWin32Error(0x7Fu);
  return 127;
}

/*
 * XREFs of TraceDeregisterExA @ 0x18019AF40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall TraceDeregisterExA(DWORD dwTraceID, DWORD dwFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 127;
}

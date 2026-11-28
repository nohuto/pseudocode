/*
 * XREFs of ImmGetConversionStatus @ 0x180193DB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall ImmGetConversionStatus(HIMC a1, LPDWORD lpfdwConversion, LPDWORD lpfdwSentence)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}

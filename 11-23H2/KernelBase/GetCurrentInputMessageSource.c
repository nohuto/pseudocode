/*
 * XREFs of GetCurrentInputMessageSource @ 0x1801A2880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetCurrentInputMessageSource(INPUT_MESSAGE_SOURCE *inputMessageSource)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}

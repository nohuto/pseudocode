/*
 * XREFs of GetCIMSSM @ 0x1801A2550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetCIMSSM(INPUT_MESSAGE_SOURCE *inputMessageSource)
{
  *inputMessageSource = 0LL;
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}

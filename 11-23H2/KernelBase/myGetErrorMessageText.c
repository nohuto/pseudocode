/*
 * XREFs of myGetErrorMessageText @ 0x180183050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 myGetErrorMessageText()
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}

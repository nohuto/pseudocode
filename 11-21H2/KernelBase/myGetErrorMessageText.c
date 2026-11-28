/*
 * XREFs of myGetErrorMessageText @ 0x180155C30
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

/*
 * XREFs of myLocalAlloc @ 0x1801830A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 myLocalAlloc()
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}

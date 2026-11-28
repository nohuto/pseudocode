/*
 * XREFs of SetWindowResizeFlag @ 0x18018B620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 SetWindowResizeFlag()
{
  RtlSetLastWin32Error(0x80004005);
  return 0LL;
}

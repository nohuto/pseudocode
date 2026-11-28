/*
 * XREFs of DeleteHandle @ 0x18018B860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 DeleteHandle()
{
  RtlSetLastWin32Error(0x80004005);
  return 0LL;
}

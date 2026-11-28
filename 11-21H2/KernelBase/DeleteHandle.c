/*
 * XREFs of DeleteHandle @ 0x18015E290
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

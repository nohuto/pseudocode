/*
 * XREFs of ReleaseDetachedObjects @ 0x18018BDC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 ReleaseDetachedObjects()
{
  RtlSetLastWin32Error(0x80004005);
  return 0LL;
}

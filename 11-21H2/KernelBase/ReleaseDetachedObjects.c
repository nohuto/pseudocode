/*
 * XREFs of ReleaseDetachedObjects @ 0x18015E7F0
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

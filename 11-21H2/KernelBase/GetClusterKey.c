/*
 * XREFs of GetClusterKey @ 0x180157140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HKEY __stdcall GetClusterKey(HCLUSTER hCluster, REGSAM samDesired)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}

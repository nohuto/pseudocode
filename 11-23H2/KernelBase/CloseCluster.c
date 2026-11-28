/*
 * XREFs of CloseCluster @ 0x180183CC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CloseCluster(HCLUSTER hCluster)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}

/*
 * XREFs of ClusterRegCloseBatch @ 0x180156B10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __stdcall ClusterRegCloseBatch(HREGBATCH hRegBatch, BOOL bCommit, INT *failedCommandNumber)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}

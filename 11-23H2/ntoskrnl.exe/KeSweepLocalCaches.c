/*
 * XREFs of KeSweepLocalCaches
 * Callers:
 *     HalpDpOfflineProcessorForReplace
 *     HalpFlushAndWait
 * Callees:
 *     <none>
 */

void KeSweepLocalCaches()
{
  __wbinvd();
}

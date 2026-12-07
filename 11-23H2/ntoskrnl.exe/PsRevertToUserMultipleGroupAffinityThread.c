/*
 * XREFs of PsRevertToUserMultipleGroupAffinityThread
 * Callers:
 *     <none>
 * Callees:
 *     KeRevertToUserMultipleGroupAffinityThread
 */

void PsRevertToUserMultipleGroupAffinityThread(PAFFINITY_TOKEN AffinityToken)
{
  KeRevertToUserMultipleGroupAffinityThread((__int64)AffinityToken);
}

/*
 * XREFs of PsSetSystemMultipleGroupAffinityThread
 * Callers:
 *     <none>
 * Callees:
 *     KeSetSystemMultipleGroupAffinityThread
 */

NTSTATUS PsSetSystemMultipleGroupAffinityThread(
        PGROUP_AFFINITY GroupAffinities,
        USHORT GroupCount,
        PAFFINITY_TOKEN AffinityToken)
{
  return KeSetSystemMultipleGroupAffinityThread((__int64 *)GroupAffinities, GroupCount, (__int64)AffinityToken);
}

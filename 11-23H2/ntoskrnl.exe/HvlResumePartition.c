/*
 * XREFs of HvlResumePartition
 * Callers:
 *     <none>
 * Callees:
 *     HvlSetPartitionProperty
 */

__int64 __fastcall HvlResumePartition(LONGLONG a1, __int64 a2)
{
  return HvlSetPartitionProperty(a1, a2, 0LL);
}

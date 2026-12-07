/*
 * XREFs of PopEtAggregateKeyCleanup
 * Callers:
 *     PopEtAggregateGet
 *     PopEtEnergyTrackerCleanup
 *     PopEtEnergyTrackerCleanupAggregates
 *     PopEtProcessSnapshotCreate
 *     PopEtProcessSnapshotUpdate
 * Callees:
 *     PopEtAppIdDereference
 *     RtlInternEntryDereference
 */

__int64 __fastcall PopEtAggregateKeyCleanup(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  __int64 v4; // rdx

  v2 = *a1;
  if ( v2 )
  {
    result = PopEtAppIdDereference(v2);
    *a1 = 0LL;
  }
  v4 = a1[1];
  if ( v4 )
  {
    result = RtlInternEntryDereference(PopEtGlobals + 56, v4);
    a1[1] = 0LL;
  }
  return result;
}

/*
 * XREFs of PopEtEnumEnergyTrackers
 * Callers:
 *     PoEnergyContextCleanup
 *     PopEtEnergyContextProcessStateUpdate
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     PopEtEnergyTrackerEnumSnapshotCallback
 *     PopEtGetNextEnergyTracker
 */

__int64 __fastcall PopEtEnumEnergyTrackers(__int64 a1, __int64 a2)
{
  _QWORD **i; // rcx
  _QWORD *NextEnergyTracker; // rax
  _QWORD **v5; // rbx
  int v6; // edi

  for ( i = 0LL; ; i = v5 )
  {
    NextEnergyTracker = PopEtGetNextEnergyTracker(i);
    v5 = (_QWORD **)NextEnergyTracker;
    if ( !NextEnergyTracker )
    {
      return 0;
    }
    v6 = PopEtEnergyTrackerEnumSnapshotCallback((__int64)NextEnergyTracker, a2);
    if ( v6 < 0 )
    {
      break;
    }
  }
  if ( v5 )
  {
    ObfDereferenceObjectWithTag(v5, 'tEoP');
  }
  return (unsigned int)v6;
}

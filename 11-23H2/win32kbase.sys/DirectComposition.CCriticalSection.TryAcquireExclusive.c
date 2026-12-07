/*
 * XREFs of ?TryAcquireExclusive@CCriticalSection@DirectComposition@@QEAA_NXZ
 * Callers:
 *     ?OnConnectionDisconnected@CChannelGroup@DirectComposition@@QEAAXXZ
 *     ?OnConnectionReconnected@CChannelGroup@DirectComposition@@QEAAXXZ
 * Callees:
 *     <none>
 */

char __fastcall DirectComposition::CCriticalSection::TryAcquireExclusive(PERESOURCE Resource)
{
  KeEnterCriticalRegion();
  if ( ExAcquireResourceExclusiveLite(Resource, 0) )
  {
    return 1;
  }
  KeLeaveCriticalRegion();
  return 0;
}

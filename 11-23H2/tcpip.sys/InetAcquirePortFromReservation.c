/*
 * XREFs of InetAcquirePortFromReservation
 * Callers:
 *     TcpBindEndpointRequestInspectComplete
 *     TcpCreateListenerWorkQueueRoutine
 *     TcpResolveConnectRequestToPorts
 *     TcpResolveModifiedConnectRequestToPorts
 *     UdpBindEndpointRequestInspectComplete
 * Callees:
 *     FindExclusion
 *     SelectPortFromRange
 *     TraceVailGuestPortFailure
 *     VerifyAccessToPortReservationUnderLock
 */

__int64 __fastcall InetAcquirePortFromReservation(
        PERESOURCE Resource,
        int a2,
        int a3,
        _KPROCESS *a4,
        __int64 a5,
        _WORD *a6,
        __int16 a7,
        __int64 a8,
        __int64 a9,
        char a10)
{
  __int16 v14; // si
  int v15; // ebx
  __int64 *Exclusion; // rax

  v14 = __ROR2__(*a6, 8);
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(Resource, 1u);
  v15 = VerifyAccessToPortReservationUnderLock((__int64)Resource, a2, (__int64)a4);
  if ( v15 >= 0 )
  {
    Exclusion = FindExclusion((__int64 *)Resource[1].SharedWaiters, a2);
    v15 = SelectPortFromRange(
            (__int64)Resource,
            a3,
            a4,
            a5,
            *((_WORD *)Exclusion + 4),
            *((_WORD *)Exclusion + 5),
            (volatile __int32 *)Exclusion + 5,
            a6,
            a7,
            a8,
            a9,
            a10);
  }
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  if ( TcpipIsVailGuest && v15 < 0 && v14 )
  {
    TraceVailGuestPortFailure((__int64)a4, (int)Resource[1].SystemResourcesList.Flink, v14, 1, v15, 0);
  }
  return (unsigned int)v15;
}

/*
 * XREFs of InetReleasePortReservation @ 0x1C012B684
 * Callers:
 *     InetSetAllPortExclusionGrantingParameters @ 0x1C012B720 (InetSetAllPortExclusionGrantingParameters.c)
 *     InetSetAllPortReservationGrantingParameters @ 0x1C012B9F0 (InetSetAllPortReservationGrantingParameters.c)
 *     TcpPortReservationWorkQueueRoutine @ 0x1C01428A0 (TcpPortReservationWorkQueueRoutine.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1C01455D0 (UdpPortReservationWorkQueueRoutine.c)
 * Callees:
 *     PtClientReleasePortRange @ 0x1C00D0FD2 (PtClientReleasePortRange.c)
 *     DeleteExclusionByToken @ 0x1C012CD64 (DeleteExclusionByToken.c)
 */

char __fastcall InetReleasePortReservation(PERESOURCE Resource, __int64 a2, __int64 a3)
{
  char v6; // bl
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = 0LL;
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(Resource, 1u);
  v6 = DeleteExclusionByToken(Resource, a2, a3, &v8);
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  if ( PortTrackerEnabled && v6 )
    PtClientReleasePortRange(v8);
  return v6;
}

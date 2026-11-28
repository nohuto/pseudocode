/*
 * XREFs of InetReleasePortReservation @ 0x1C013EF14
 * Callers:
 *     InetSetAllPortExclusionGrantingParameters @ 0x1C013EFB0 (InetSetAllPortExclusionGrantingParameters.c)
 *     InetSetAllPortReservationGrantingParameters @ 0x1C013F280 (InetSetAllPortReservationGrantingParameters.c)
 *     TcpPortReservationWorkQueueRoutine @ 0x1C014F9A0 (TcpPortReservationWorkQueueRoutine.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1C0157C30 (UdpPortReservationWorkQueueRoutine.c)
 * Callees:
 *     PtClientReleasePortRange @ 0x1C00E0F5A (PtClientReleasePortRange.c)
 *     DeleteExclusionByToken @ 0x1C01406A8 (DeleteExclusionByToken.c)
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

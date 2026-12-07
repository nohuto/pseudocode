/*
 * XREFs of InetVerifyAccessToPortReservation
 * Callers:
 *     TcpPortReservationWorkQueueRoutine
 *     UdpPortReservationWorkQueueRoutine
 * Callees:
 *     VerifyAccessToPortReservationUnderLock
 */

__int64 __fastcall InetVerifyAccessToPortReservation(PERESOURCE Resource, int a2, __int64 a3)
{
  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(Resource, 1u);
  LODWORD(a3) = VerifyAccessToPortReservationUnderLock((__int64)Resource, a2, a3);
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  return (unsigned int)a3;
}

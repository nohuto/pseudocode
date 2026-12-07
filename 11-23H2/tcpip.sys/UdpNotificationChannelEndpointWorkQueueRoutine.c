/*
 * XREFs of UdpNotificationChannelEndpointWorkQueueRoutine
 * Callers:
 *     <none>
 * Callees:
 *     UdpCleanupEndpointWorkQueueRoutine
 *     UdpEndpointProcessNotificationChannelSetup
 *     UdpEndpointProcessNotificationChannelTeardown
 */

void __fastcall UdpNotificationChannelEndpointWorkQueueRoutine(PVOID *P)
{
  PVOID *v2; // rdx
  PVOID v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // r8

  do
  {
    v2 = P;
    P = (PVOID *)*P;
    v3 = v2[1];
    if ( *((_BYTE *)v2 + 32) )
    {
      UdpEndpointProcessNotificationChannelTeardown((PKSPIN_LOCK)v3);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v3 + 4, 0xFFFFFFFF) == 1 )
      {
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue((__int64)&UdpCleanupEndpointWorkQueue, (__int64)v3 + 200);
        }
        else
        {
          *((_QWORD *)v3 + 25) = 0LL;
          UdpCleanupEndpointWorkQueueRoutine((_QWORD *)v3 + 25, v4, v5);
        }
      }
    }
    else
    {
      UdpEndpointProcessNotificationChannelSetup((volatile signed __int32 *)v3, v2);
    }
  }
  while ( P );
}

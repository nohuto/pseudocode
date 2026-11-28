/*
 * XREFs of UdpNotificationChannelEndpointWorkQueueRoutine @ 0x1C0145540
 * Callers:
 *     <none>
 * Callees:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0089750 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     UdpEndpointProcessNotificationChannelSetup @ 0x1C0145040 (UdpEndpointProcessNotificationChannelSetup.c)
 *     UdpEndpointProcessNotificationChannelTeardown @ 0x1C014518C (UdpEndpointProcessNotificationChannelTeardown.c)
 */

void __fastcall UdpNotificationChannelEndpointWorkQueueRoutine(PVOID *P)
{
  PVOID *v2; // rdx
  char *v3; // rbx

  do
  {
    v2 = P;
    P = (PVOID *)*P;
    v3 = (char *)v2[1];
    if ( *((_BYTE *)v2 + 32) )
    {
      UdpEndpointProcessNotificationChannelTeardown((PKSPIN_LOCK)v3);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v3 + 4, 0xFFFFFFFF) == 1 )
      {
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v3 + 200);
        }
        else
        {
          *((_QWORD *)v3 + 25) = 0LL;
          UdpCleanupEndpointWorkQueueRoutine((_QWORD *)v3 + 25);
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

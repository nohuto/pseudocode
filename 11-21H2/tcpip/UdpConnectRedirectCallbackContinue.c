/*
 * XREFs of UdpConnectRedirectCallbackContinue @ 0x1C00464FC
 * Callers:
 *     UdpConnectRedirectCallback @ 0x1C0046480 (UdpConnectRedirectCallback.c)
 * Callees:
 *     UdpSetDestinationEndpoint @ 0x1C0046590 (UdpSetDestinationEndpoint.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0089750 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

void __fastcall UdpConnectRedirectCallbackContinue(PKSPIN_LOCK *P, int a2)
{
  unsigned int v2; // eax
  PKSPIN_LOCK v4; // rdi
  PKSPIN_LOCK v5; // rcx

  v2 = a2;
  if ( a2 >= 0 )
    v2 = UdpSetDestinationEndpoint(P[3]);
  if ( *P )
    ((void (__fastcall *)(PKSPIN_LOCK, _QWORD, _QWORD))*P)(P[1], v2, 0LL);
  v4 = P[3];
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v4 + 4, 0xFFFFFFFF) == 1 )
  {
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v4 + 25);
    }
    else
    {
      v4[25] = 0LL;
      UdpCleanupEndpointWorkQueueRoutine(v4 + 25);
    }
  }
  v5 = P[2];
  if ( v5 )
    ExFreePoolWithTag(v5, 0x74727543u);
  ExFreePoolWithTag(P, 0x74727543u);
}

/*
 * XREFs of UdpConnectRedirectCallbackContinue @ 0x1C005B61C
 * Callers:
 *     UdpConnectRedirectCallback @ 0x1C005B5A0 (UdpConnectRedirectCallback.c)
 * Callees:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C004C0E0 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     UdpSetDestinationEndpoint @ 0x1C005B6B0 (UdpSetDestinationEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

void __fastcall UdpConnectRedirectCallbackContinue(PKSPIN_LOCK *P, int a2)
{
  unsigned int v2; // eax
  PKSPIN_LOCK v4; // rdi
  PKSPIN_LOCK v5; // rcx
  __int64 v6; // rdx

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
      UdpCleanupEndpointWorkQueueRoutine(v4 + 25, v6);
    }
  }
  v5 = P[2];
  if ( v5 )
    ExFreePoolWithTag(v5, 0x74727543u);
  ExFreePoolWithTag(P, 0x74727543u);
}

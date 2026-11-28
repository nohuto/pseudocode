/*
 * XREFs of UdpSetSockOptEndpointSetSessionInfoComplete @ 0x1C008C830
 * Callers:
 *     <none>
 * Callees:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0089750 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

void __fastcall UdpSetSockOptEndpointSetSessionInfoComplete(_QWORD *P, int a2)
{
  __int64 v3; // rbx

  if ( a2 >= 0 )
    *(_DWORD *)(P[1] + 20LL) = *(_DWORD *)(P[1] + 20LL) & 0xFFBFFFFF | (*((_DWORD *)P + 8) != 0 ? 0x400000 : 0);
  ((void (__fastcall *)(_QWORD))P[2])(P[3]);
  v3 = P[1];
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 16), 0xFFFFFFFF) == 1 )
  {
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v3 + 200);
    }
    else
    {
      *(_QWORD *)(v3 + 200) = 0LL;
      UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(v3 + 200));
    }
  }
  ExFreePoolWithTag(P, 0x57456455u);
}

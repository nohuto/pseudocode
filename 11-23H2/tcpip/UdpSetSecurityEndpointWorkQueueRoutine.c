/*
 * XREFs of UdpSetSecurityEndpointWorkQueueRoutine @ 0x1C0158FC0
 * Callers:
 *     UdpSetSecurityEndpoint @ 0x1C0158EFC (UdpSetSecurityEndpoint.c)
 * Callees:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C004C870 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall UdpSetSecurityEndpointWorkQueueRoutine(PVOID *P)
{
  PVOID *v2; // rdi
  struct _KSEMAPHORE *v3; // rbx
  PVOID v4; // rcx
  __int64 v5; // rbp
  char *v6; // rbx
  __int64 v7; // rdx

  do
  {
    v2 = P;
    P = (PVOID *)*P;
    v3 = (struct _KSEMAPHORE *)v2[1];
    KeWaitForSingleObject(&v3[10], Executive, 0, 0, 0LL);
    v4 = v2[4];
    v5 = *(_QWORD *)&v3[1].Limit;
    *(_QWORD *)&v3[1].Limit = v4;
    if ( v4 )
      ObReferenceSecurityDescriptor(v4, 1LL);
    KeReleaseSemaphore(v3 + 10, 0, 1, 0);
    if ( v5 )
      ObDereferenceSecurityDescriptor(v5, 1LL);
    ((void (__fastcall *)(PVOID, _QWORD, _QWORD))v2[2])(v2[3], 0LL, 0LL);
    v6 = (char *)v2[1];
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v6 + 4, 0xFFFFFFFF) == 1 )
    {
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v6 + 200);
      }
      else
      {
        *((_QWORD *)v6 + 25) = 0LL;
        UdpCleanupEndpointWorkQueueRoutine((_QWORD *)v6 + 25, v7);
      }
    }
    ExFreePoolWithTag(v2, 0x57456455u);
  }
  while ( P );
}

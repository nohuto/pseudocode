/*
 * XREFs of UdpSetSecurityEndpointWorkQueueRoutine
 * Callers:
 *     UdpSetSecurityEndpoint
 * Callees:
 *     _guard_dispatch_icall_nop
 *     UdpCleanupEndpointWorkQueueRoutine
 */

void __fastcall UdpSetSecurityEndpointWorkQueueRoutine(PVOID *P)
{
  PVOID *v2; // rdi
  char *v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rbp
  PVOID v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // r8

  do
  {
    v2 = P;
    P = (PVOID *)*P;
    v3 = (char *)v2[1];
    KeWaitForSingleObject(v3 + 320, Executive, 0, 0, 0LL);
    v4 = (__int64)v2[4];
    v5 = *((_QWORD *)v3 + 7);
    *((_QWORD *)v3 + 7) = v4;
    if ( v4 )
    {
      ObReferenceSecurityDescriptor(v4, 1LL);
    }
    KeReleaseSemaphore((PRKSEMAPHORE)v3 + 10, 0, 1, 0);
    if ( v5 )
    {
      ObDereferenceSecurityDescriptor(v5, 1LL);
    }
    ((void (__fastcall *)(PVOID, _QWORD, _QWORD))v2[2])(v2[3], 0LL, 0LL);
    v6 = v2[1];
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v6 + 4, 0xFFFFFFFF) == 1 )
    {
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue((__int64)&UdpCleanupEndpointWorkQueue, (__int64)v6 + 200);
      }
      else
      {
        *((_QWORD *)v6 + 25) = 0LL;
        UdpCleanupEndpointWorkQueueRoutine((_QWORD *)v6 + 25, v7, v8);
      }
    }
    ExFreePoolWithTag(v2, 'WEdU');
  }
  while ( P );
}

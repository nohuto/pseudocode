/*
 * XREFs of UdpQuerySecurityEndpointWorkQueueRoutine
 * Callers:
 *     UdpQuerySecurityEndpoint
 * Callees:
 *     _guard_dispatch_icall_nop
 *     UdpCleanupEndpointWorkQueueRoutine
 */

void __fastcall UdpQuerySecurityEndpointWorkQueueRoutine(PVOID *P)
{
  PVOID *v2; // rbp
  PVOID *v3; // rsi
  char *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r8

  do
  {
    v2 = P;
    v3 = P;
    P = (PVOID *)*P;
    v4 = (char *)v2[1];
    KeWaitForSingleObject(v4 + 320, Executive, 0, 0, 0LL);
    v5 = *((_QWORD *)v4 + 7);
    if ( v5 )
    {
      ObReferenceSecurityDescriptor(v5, 1LL);
      *(_QWORD *)v2[4] = *((_QWORD *)v4 + 7);
    }
    else
    {
      *(_QWORD *)v2[4] = 0LL;
    }
    KeReleaseSemaphore((PRKSEMAPHORE)v4 + 10, 0, 1, 0);
    ((void (__fastcall *)(PVOID, _QWORD, __int64))v3[2])(v3[3], 0LL, 8LL);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v4 + 4, 0xFFFFFFFF) == 1 )
    {
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue((__int64)&UdpCleanupEndpointWorkQueue, (__int64)(v4 + 200));
      }
      else
      {
        *((_QWORD *)v4 + 25) = 0LL;
        UdpCleanupEndpointWorkQueueRoutine((_QWORD *)v4 + 25, v6, v7);
      }
    }
    ExFreePoolWithTag(v3, 'WEdU');
  }
  while ( P );
}

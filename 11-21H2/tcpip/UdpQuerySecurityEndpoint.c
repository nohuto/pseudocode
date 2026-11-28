/*
 * XREFs of UdpQuerySecurityEndpoint @ 0x1C00CD396
 * Callers:
 *     UdpIoControlEndpoint @ 0x1C0056DB8 (UdpIoControlEndpoint.c)
 * Callees:
 *     UdpQuerySecurityEndpointWorkQueueRoutine @ 0x1C0145820 (UdpQuerySecurityEndpointWorkQueueRoutine.c)
 */

__int64 __fastcall UdpQuerySecurityEndpoint(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *Pool2; // rax
  _QWORD *v9; // rbx

  Pool2 = (_QWORD *)ExAllocatePool2(64LL, 88LL, 1464165461LL);
  v9 = Pool2;
  if ( !Pool2 )
    return 3221225495LL;
  Pool2[1] = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
  Pool2[2] = a2;
  Pool2[3] = a3;
  Pool2[4] = a4;
  if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue(&UdpQuerySecurityEndpointWorkQueue, v9);
  }
  else
  {
    *v9 = 0LL;
    UdpQuerySecurityEndpointWorkQueueRoutine(v9);
  }
  return 259LL;
}

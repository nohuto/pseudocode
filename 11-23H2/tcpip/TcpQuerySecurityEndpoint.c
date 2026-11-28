/*
 * XREFs of TcpQuerySecurityEndpoint @ 0x1C00DD86A
 * Callers:
 *     TcpIoControlEndpoint @ 0x1C006727C (TcpIoControlEndpoint.c)
 * Callees:
 *     TcpQuerySecurityEndpointWorkQueueRoutine @ 0x1C00DD930 (TcpQuerySecurityEndpointWorkQueueRoutine.c)
 */

__int64 __fastcall TcpQuerySecurityEndpoint(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *Pool2; // rax
  _QWORD *v9; // rbx

  Pool2 = (_QWORD *)ExAllocatePool2(64LL, 88LL, 1464165204LL);
  v9 = Pool2;
  if ( !Pool2 )
    return 3221225495LL;
  Pool2[1] = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 8));
  Pool2[2] = a2;
  Pool2[3] = a3;
  Pool2[4] = a4;
  if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue(&TcpQuerySecurityEndpointWorkQueue, v9);
  }
  else
  {
    *v9 = 0LL;
    TcpQuerySecurityEndpointWorkQueueRoutine(v9);
  }
  return 259LL;
}

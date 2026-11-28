/*
 * XREFs of TcpSetSecurityEndpoint @ 0x1C0142BD0
 * Callers:
 *     TcpIoControlEndpoint @ 0x1C005803C (TcpIoControlEndpoint.c)
 * Callees:
 *     TcpSetSecurityEndpointWorkQueueRoutine @ 0x1C0142C90 (TcpSetSecurityEndpointWorkQueueRoutine.c)
 */

__int64 __fastcall TcpSetSecurityEndpoint(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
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
  Pool2[4] = *a4;
  if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue(&TcpSetSecurityEndpointWorkQueue, v9);
  }
  else
  {
    *v9 = 0LL;
    TcpSetSecurityEndpointWorkQueueRoutine(v9);
  }
  return 259LL;
}

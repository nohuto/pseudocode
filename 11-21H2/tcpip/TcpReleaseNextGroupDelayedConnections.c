/*
 * XREFs of TcpReleaseNextGroupDelayedConnections @ 0x1C0137808
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C002F3B0 (TcpPeriodicTimeoutHandler.c)
 *     TcpCreateAndConnectTcbRateLimitCleanupRoutine @ 0x1C0135FAC (TcpCreateAndConnectTcbRateLimitCleanupRoutine.c)
 * Callees:
 *     TcpReleaseDelayedConnection @ 0x1C0137508 (TcpReleaseDelayedConnection.c)
 */

char TcpReleaseNextGroupDelayedConnections()
{
  unsigned int v1; // r8d
  _QWORD *v2; // rdx
  _QWORD *v3; // rcx
  _QWORD *v4; // rsi
  __int64 v5; // rcx
  unsigned __int64 v6; // rbp
  _QWORD *v7; // rdi
  char v8; // dl
  unsigned __int64 i; // rcx
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rcx

  if ( !DWORD2(SecurityRod) )
    return 0;
  v1 = TcpCreateAndConnectTcbRateLimitProcessIndex;
  do
  {
    v2 = (_QWORD *)(TcpCreateAndConnectTcbRateLimitProcessQueue + 16LL * v1);
    v1 = ((_BYTE)v1 + 1) & 0x3F;
    v3 = (_QWORD *)*v2;
  }
  while ( (_QWORD *)*v2 == v2 );
  v4 = (_QWORD *)*(v3 - 11);
  v5 = (__int64)(v3 - 22);
  TcpCreateAndConnectTcbRateLimitProcessIndex = v1;
  v6 = *(_QWORD *)(v5 + 24);
  v7 = *(_QWORD **)(v5 + 96);
  TcpReleaseDelayedConnection(v5, 1);
  v8 = 0;
  for ( i = v6; i; i >>= 8 )
    v8 ^= i;
  v10 = 16LL * (v8 & 0x3F);
  while ( v4 != (_QWORD *)((char *)TcpCreateAndConnectTcbRateLimitPathQueue + v10) )
  {
    v11 = (__int64)(v4 - 11);
    v4 = (_QWORD *)*v4;
    if ( *(_QWORD *)(v11 + 24) != v6 )
      break;
    TcpReleaseDelayedConnection(v11, 0);
  }
  while ( v7 != (_QWORD *)((char *)TcpCreateAndConnectTcbRateLimitPathQueue + v10) )
  {
    v12 = (__int64)(v7 - 11);
    v7 = (_QWORD *)v7[1];
    if ( *(_QWORD *)(v12 + 24) != v6 )
      break;
    TcpReleaseDelayedConnection(v12, 0);
  }
  return 1;
}

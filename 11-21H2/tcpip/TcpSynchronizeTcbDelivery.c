/*
 * XREFs of TcpSynchronizeTcbDelivery @ 0x1C013B2F0
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C004CF20 (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     TcpCreateAndAcceptTcbComplete @ 0x1C000F630 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0083694 (TcpCreateAndConnectTcbComplete.c)
 */

void __fastcall TcpSynchronizeTcbDelivery(__int64 a1, unsigned int *a2, __int64 a3)
{
  __int64 v4; // r10
  __int64 v5; // r8
  __int64 v6; // rax

  v4 = 192LL * *a2;
  ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + v4 + 16);
  v5 = *(_QWORD *)(a1 + 16);
  if ( *(_BYTE *)(v5 + 162) )
  {
    v6 = *(_QWORD *)(v5 + 128);
    if ( (*(_DWORD *)(a1 + 712) & 0x1000) != 0 )
      ++*(_DWORD *)(v4 + v6 + 128);
    else
      ++*(_DWORD *)(v4 + v6 + 132);
  }
  if ( (*(_DWORD *)(a1 + 116) & 1) != 0 )
    TcpCreateAndConnectTcbComplete((unsigned int *)a1, 0);
  else
    TcpCreateAndAcceptTcbComplete((unsigned __int8 *)a1, (__int64)a2, a3);
}

/*
 * XREFs of TcpSynchronizeTcbDelivery @ 0x1C014C430
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C00A6660 (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     TcpCreateAndConnectTcbComplete @ 0x1C0026188 (TcpCreateAndConnectTcbComplete.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C00A5DF0 (TcpCreateAndAcceptTcbComplete.c)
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
    if ( (*(_DWORD *)(a1 + 816) & 0x1000) != 0 )
      ++*(_DWORD *)(v4 + v6 + 128);
    else
      ++*(_DWORD *)(v4 + v6 + 132);
  }
  if ( (*(_DWORD *)(a1 + 116) & 1) != 0 )
    TcpCreateAndConnectTcbComplete((unsigned int *)a1, 0);
  else
    TcpCreateAndAcceptTcbComplete((_DWORD *)a1, (__int64)a2, a3);
}

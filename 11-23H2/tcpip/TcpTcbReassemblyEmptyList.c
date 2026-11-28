/*
 * XREFs of TcpTcbReassemblyEmptyList @ 0x1C0153384
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 *     TcpShutdownTcb @ 0x1C0011580 (TcpShutdownTcb.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1C002C7D0 (TcpTcbReassemblyInsertSegment.c)
 *     TcpInjectFin @ 0x1C014BE80 (TcpInjectFin.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C01534A0 (TcpTcbReassemblyRateTimeout.c)
 * Callees:
 *     TcpTcbSetReassembly @ 0x1C002D5FC (TcpTcbSetReassembly.c)
 *     TcpTcbReassemblyFreeHeader @ 0x1C00BECB4 (TcpTcbReassemblyFreeHeader.c)
 */

void __fastcall TcpTcbReassemblyEmptyList(__int64 a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rcx
  __int64 v4; // rax
  int v5; // ecx

  v2 = **(_QWORD ***)(a1 + 944);
  while ( v2 )
  {
    v3 = v2;
    v2 = (_QWORD *)*v2;
    TcpTcbReassemblyFreeHeader(v3);
  }
  **(_QWORD **)(a1 + 944) = 0LL;
  *(_QWORD *)(*(_QWORD *)(a1 + 944) + 8LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)(a1 + 944) + 16LL) = 0LL;
  *(_WORD *)(*(_QWORD *)(a1 + 944) + 32LL) = 0;
  *(_DWORD *)(*(_QWORD *)(a1 + 944) + 28LL) = 0;
  v4 = *(_QWORD *)(a1 + 944);
  v5 = -*(_DWORD *)(v4 + 24);
  *(_DWORD *)(v4 + 24) = 0;
  _InterlockedExchangeAdd64(&ReassemblySize, v5);
  if ( !*(_DWORD *)(*(_QWORD *)(a1 + 944) + 48LL) )
    TcpTcbSetReassembly(a1, 0);
}

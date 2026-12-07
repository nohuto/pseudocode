/*
 * XREFs of TcpTcbReassemblyEmptyList
 * Callers:
 *     TcpInjectFin
 *     TcpShutdownTcb
 *     TcpTcbCarefulDatagram
 *     TcpTcbReassemblyInsertSegment
 *     TcpTcbReassemblyRateTimeout
 * Callees:
 *     TcpTcbReassemblyFreeHeader
 *     TcpTcbSetReassembly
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
    TcpTcbReassemblyFreeHeader(v3, 1);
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
  {
    TcpTcbSetReassembly(a1, 0);
  }
}

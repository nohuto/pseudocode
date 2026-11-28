/*
 * XREFs of TcpTcbReassemblyEmptyList @ 0x1C01408A4
 * Callers:
 *     TcpTcbReassemblyInsertSegment @ 0x1C0073B4C (TcpTcbReassemblyInsertSegment.c)
 *     TcpShutdownTcb @ 0x1C0074510 (TcpShutdownTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 *     TcpInjectFin @ 0x1C013AD7C (TcpInjectFin.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C01409C4 (TcpTcbReassemblyRateTimeout.c)
 * Callees:
 *     TcpTcbSetReassembly @ 0x1C00743E4 (TcpTcbSetReassembly.c)
 *     TcpTcbReassemblyFreeHeader @ 0x1C00B1D1C (TcpTcbReassemblyFreeHeader.c)
 */

void __fastcall TcpTcbReassemblyEmptyList(__int64 a1)
{
  _SLIST_ENTRY **v1; // rax
  _SLIST_ENTRY *v3; // rdi
  _SLIST_ENTRY *v4; // rcx
  __int64 v5; // rax
  int v6; // ecx

  v1 = *(_SLIST_ENTRY ***)(a1 + 840);
  v3 = *v1;
  if ( *v1 )
  {
    do
    {
      v4 = v3;
      v3 = v3->Next;
      TcpTcbReassemblyFreeHeader(v4);
    }
    while ( v3 );
    v1 = *(_SLIST_ENTRY ***)(a1 + 840);
  }
  *v1 = 0LL;
  *(_QWORD *)(*(_QWORD *)(a1 + 840) + 8LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)(a1 + 840) + 16LL) = 0LL;
  *(_WORD *)(*(_QWORD *)(a1 + 840) + 32LL) = 0;
  *(_DWORD *)(*(_QWORD *)(a1 + 840) + 28LL) = 0;
  v5 = *(_QWORD *)(a1 + 840);
  v6 = -*(_DWORD *)(v5 + 24);
  *(_DWORD *)(v5 + 24) = 0;
  _InterlockedExchangeAdd64(&ReassemblySize, v6);
  if ( !*(_DWORD *)(*(_QWORD *)(a1 + 840) + 48LL) )
    TcpTcbSetReassembly(a1, 0);
}

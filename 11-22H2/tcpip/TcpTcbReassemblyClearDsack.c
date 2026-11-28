/*
 * XREFs of TcpTcbReassemblyClearDsack @ 0x1C0152BC4
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpTcbSetReassembly @ 0x1C002D5BC (TcpTcbSetReassembly.c)
 */

void __fastcall TcpTcbReassemblyClearDsack(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 120) & 0x10) != 0 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 944) + 44LL) = 0;
    *(_DWORD *)(*(_QWORD *)(a1 + 944) + 48LL) = 0;
    if ( !*(_WORD *)(*(_QWORD *)(a1 + 944) + 32LL) )
      TcpTcbSetReassembly(a1, 0);
  }
}

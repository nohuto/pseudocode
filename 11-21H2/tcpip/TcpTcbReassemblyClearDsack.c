/*
 * XREFs of TcpTcbReassemblyClearDsack @ 0x1C0140864
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpTcbSetReassembly @ 0x1C00743E4 (TcpTcbSetReassembly.c)
 */

void __fastcall TcpTcbReassemblyClearDsack(__int64 a1)
{
  if ( (*(_BYTE *)(a1 + 120) & 0x10) != 0 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 840) + 44LL) = 0;
    *(_DWORD *)(*(_QWORD *)(a1 + 840) + 48LL) = 0;
    if ( !*(_WORD *)(*(_QWORD *)(a1 + 840) + 32LL) )
      TcpTcbSetReassembly(a1, 0);
  }
}

/*
 * XREFs of TcpInspectReceiveDiscard @ 0x1C0151A6C
 * Callers:
 *     TcpValidateReceive @ 0x1C0004FC0 (TcpValidateReceive.c)
 * Callees:
 *     InetInspectReceiveDiscard @ 0x1C005DCC8 (InetInspectReceiveDiscard.c)
 *     TcpLogPacketDiscard @ 0x1C00C09D4 (TcpLogPacketDiscard.c)
 */

__int64 __fastcall TcpInspectReceiveDiscard(__int64 a1, _QWORD *a2, unsigned int a3, int a4)
{
  TcpLogPacketDiscard(a1, a2, a3, a4);
  return InetInspectReceiveDiscard(*(_WORD *)(a1 + 24), 6, 0, 0, (__int64)a2, 0, a3);
}

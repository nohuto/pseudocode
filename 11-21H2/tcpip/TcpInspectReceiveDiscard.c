/*
 * XREFs of TcpInspectReceiveDiscard @ 0x1C012ECE4
 * Callers:
 *     TcpValidateReceive @ 0x1C001DD10 (TcpValidateReceive.c)
 * Callees:
 *     InetInspectReceiveDiscard @ 0x1C001C370 (InetInspectReceiveDiscard.c)
 *     TcpLogPacketDiscard @ 0x1C008CA6C (TcpLogPacketDiscard.c)
 */

__int64 __fastcall TcpInspectReceiveDiscard(__int64 a1, _QWORD *a2, unsigned int a3, int a4)
{
  TcpLogPacketDiscard(a1, a2, a3, a4);
  return InetInspectReceiveDiscard(*(_WORD *)(a1 + 24), 6, 0, 0, (__int64)a2, 0, a3);
}

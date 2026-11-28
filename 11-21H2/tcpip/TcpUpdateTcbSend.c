/*
 * XREFs of TcpUpdateTcbSend @ 0x1C00B1954
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00AFCE0 (TcpContinueSpuriousRtoDetection.c)
 *     TcpEndProbeTcbSend @ 0x1C0134068 (TcpEndProbeTcbSend.c)
 *     TcpProbeTcbSend @ 0x1C0134290 (TcpProbeTcbSend.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1C01342FC (TcpRefreshMssAndRetransmitTcbSend.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x1C01344A0 (TcpTcbQueryIpsecMtuAndRetransmit.c)
 * Callees:
 *     TcpLocateTcbSend @ 0x1C0065B30 (TcpLocateTcbSend.c)
 *     TcpUpdateTcbSendWithLocation @ 0x1C00B199C (TcpUpdateTcbSendWithLocation.c)
 */

__int64 __fastcall TcpUpdateTcbSend(__int64 a1, int a2)
{
  _OWORD v4[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v5; // [rsp+40h] [rbp-18h]

  memset(v4, 0, sizeof(v4));
  LODWORD(v4[0]) = a2;
  v5 = 0LL;
  TcpLocateTcbSend(a1, 0LL, (__int64)v4);
  return TcpUpdateTcbSendWithLocation(a1, v4);
}

/*
 * XREFs of TcpUpdateTcbSend @ 0x1C00BCFB4
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00BCBB0 (TcpContinueSpuriousRtoDetection.c)
 *     TcpEndProbeTcbSend @ 0x1C0146A5C (TcpEndProbeTcbSend.c)
 *     TcpProbeTcbSend @ 0x1C0146D64 (TcpProbeTcbSend.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1C0147004 (TcpRefreshMssAndRetransmitTcbSend.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x1C01472B0 (TcpTcbQueryIpsecMtuAndRetransmit.c)
 * Callees:
 *     TcpLocateTcbSend @ 0x1C002A560 (TcpLocateTcbSend.c)
 *     TcpUpdateTcbSendWithLocation @ 0x1C00BCFFC (TcpUpdateTcbSendWithLocation.c)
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

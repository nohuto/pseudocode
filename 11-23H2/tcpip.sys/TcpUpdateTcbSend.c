/*
 * XREFs of TcpUpdateTcbSend
 * Callers:
 *     TcpContinueSpuriousRtoDetection
 *     TcpEndProbeTcbSend
 *     TcpProbeTcbSend
 *     TcpRefreshMssAndRetransmitTcbSend
 *     TcpTcbCarefulDatagram
 *     TcpTcbQueryIpsecMtuAndRetransmit
 * Callees:
 *     TcpLocateTcbSend
 *     TcpUpdateTcbSendWithLocation
 */

__int64 __fastcall TcpUpdateTcbSend(__int64 a1, int a2)
{
  _OWORD v4[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v5; // [rsp+40h] [rbp-18h]

  memset(v4, 0, sizeof(v4));
  LODWORD(v4[0]) = a2;
  v5 = 0LL;
  TcpLocateTcbSend(a1, 0LL, (__int64)v4);
  return TcpUpdateTcbSendWithLocation(a1, (__int64)v4);
}

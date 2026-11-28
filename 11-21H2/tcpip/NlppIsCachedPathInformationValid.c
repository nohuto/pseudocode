/*
 * XREFs of NlppIsCachedPathInformationValid @ 0x1C008B798
 * Callers:
 *     UdpSendMessages @ 0x1C002C6F0 (UdpSendMessages.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C007334C (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpLimitedTransmitTcbSend @ 0x1C008B53C (TcpLimitedTransmitTcbSend.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00AFCE0 (TcpContinueSpuriousRtoDetection.c)
 *     TcpEnterLossRecovery @ 0x1C00B026C (TcpEnterLossRecovery.c)
 *     TcpSackRetransmitTcbSend @ 0x1C00B05FC (TcpSackRetransmitTcbSend.c)
 * Callees:
 *     <none>
 */

bool __fastcall NlppIsCachedPathInformationValid(int a1, _DWORD *a2)
{
  return a2[7] == a1 && a2[6] == *(_DWORD *)(**(_QWORD **)(*(_QWORD *)a2 + 8LL) + 20LL);
}

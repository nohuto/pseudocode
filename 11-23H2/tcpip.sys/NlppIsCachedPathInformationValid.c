/*
 * XREFs of NlppIsCachedPathInformationValid
 * Callers:
 *     TcpContinueSpuriousRtoDetection
 *     TcpEnterLossRecovery
 *     TcpLimitedTransmitTcbSend
 *     TcpSackRetransmitTcbSend
 *     TcpTcbProcessCarefulCumulativeAck
 *     UdpSendMessages
 * Callees:
 *     <none>
 */

bool __fastcall NlppIsCachedPathInformationValid(int a1, _DWORD *a2)
{
  return a2[7] == a1 && a2[6] == *(_DWORD *)(**(_QWORD **)(*(_QWORD *)a2 + 8LL) + 20LL);
}

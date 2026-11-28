/*
 * XREFs of NlppIsCachedPathInformationValid @ 0x1C0029528
 * Callers:
 *     TcpLimitedTransmitTcbSend @ 0x1C0027BA0 (TcpLimitedTransmitTcbSend.c)
 *     TcpSackRetransmitTcbSend @ 0x1C0028148 (TcpSackRetransmitTcbSend.c)
 *     TcpEnterLossRecovery @ 0x1C0029208 (TcpEnterLossRecovery.c)
 *     TcpTcbProcessCarefulCumulativeAck @ 0x1C0029550 (TcpTcbProcessCarefulCumulativeAck.c)
 *     UdpSendMessages @ 0x1C0037550 (UdpSendMessages.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00BCBB0 (TcpContinueSpuriousRtoDetection.c)
 * Callees:
 *     <none>
 */

bool __fastcall NlppIsCachedPathInformationValid(int a1, _DWORD *a2)
{
  return a2[7] == a1 && a2[6] == *(_DWORD *)(**(_QWORD **)(*(_QWORD *)a2 + 8LL) + 20LL);
}

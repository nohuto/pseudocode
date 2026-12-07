/*
 * XREFs of FlpLogPacketDiscardWithType
 * Callers:
 *     Fl48pReceiveArpPackets
 *     Fl48pSendArpPacket
 *     Fl6tpTeredoShuntSendPackets
 *     FlFastSendPackets
 *     FlpAcceptPacket
 *     FlpParsePacket
 *     FlpReceiveNonPreValidatedNetBufferListChain
 *     FlpSendPacketsHelper
 *     FlReceiveNetBufferListChainCalloutRoutine
 *     IpNlpFastContinueSendDatagrams
 * Callees:
 *     FlpDiscardToPktMonDropReason
 *     McTemplateK0qqqqqq_EtwWriteTransfer
 *     PktMonClientNblDrop
 */

void __fastcall FlpLogPacketDiscardWithType(__int64 a1, __int64 a2, int a3, int a4, int a5, char a6, int a7, int a8)
{
  int v12; // eax
  int v13; // r9d

  if ( (unk_1C0222706 & 0x40) != 0 )
  {
    McTemplateK0qqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_FRAMING_PACKET_DROPS,
      &MICROSOFT_TCPIP_PROVIDER,
      a3,
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 48) + 32LL) + 92LL),
      *(_DWORD *)(a1 + 64),
      a4,
      a5,
      a6);
  }
  if ( a2 && byte_1C0222880 && (*(_DWORD *)(a1 + 168) & 2) != 0 )
  {
    v12 = FlpDiscardToPktMonDropReason(a5);
    LOBYTE(v13) = a3 != 1;
    PktMonClientNblDrop(a1 + 112, a2, a7, 0LL, a4 == 1, v13 + 1, v12, a8);
  }
}

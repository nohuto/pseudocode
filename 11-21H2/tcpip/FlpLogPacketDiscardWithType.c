/*
 * XREFs of FlpLogPacketDiscardWithType @ 0x1C00AB488
 * Callers:
 *     IpNlpFastContinueSendDatagrams @ 0x1C002B7A0 (IpNlpFastContinueSendDatagrams.c)
 *     FlpSendPacketsHelper @ 0x1C00316C0 (FlpSendPacketsHelper.c)
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1C006D880 (FlReceiveNetBufferListChainCalloutRoutine.c)
 *     FlpReceiveNonPreValidatedNetBufferListChain @ 0x1C006F890 (FlpReceiveNonPreValidatedNetBufferListChain.c)
 *     FlpParsePacket @ 0x1C006FC00 (FlpParsePacket.c)
 *     Fl48pReceiveArpPackets @ 0x1C0081550 (Fl48pReceiveArpPackets.c)
 *     Fl48pSendArpPacket @ 0x1C008AF50 (Fl48pSendArpPacket.c)
 *     FlFastSendPackets @ 0x1C01B3E20 (FlFastSendPackets.c)
 *     FlpAcceptPacket @ 0x1C01B4098 (FlpAcceptPacket.c)
 *     Fl6tpTeredoShuntSendPackets @ 0x1C01B825C (Fl6tpTeredoShuntSendPackets.c)
 * Callees:
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1C012E63C (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     FlpDiscardToPktMonDropReason @ 0x1C01B68FC (FlpDiscardToPktMonDropReason.c)
 *     PktMonClientNblDrop @ 0x1C01C3684 (PktMonClientNblDrop.c)
 */

__int64 __fastcall FlpLogPacketDiscardWithType(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        char a6,
        int a7,
        int a8)
{
  __int64 result; // rax
  int v10; // ebp
  int v13; // eax
  int v14; // r9d
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  v10 = a3;
  if ( (byte_1C0219086 & 0x40) != 0 )
    result = McTemplateK0qqqqqq_EtwWriteTransfer(
               (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
               (unsigned int)&TCPIP_FRAMING_PACKET_DROPS,
               (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
               a3,
               *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 48) + 32LL) + 92LL),
               *(_DWORD *)(a1 + 64),
               a4,
               a5,
               a6);
  if ( a2 && byte_1C02191B8 )
  {
    result = *(unsigned int *)(a1 + 164);
    if ( (result & 2) != 0 )
    {
      v13 = FlpDiscardToPktMonDropReason(a5, a2, a3, 0LL);
      LOBYTE(v14) = v10 != 1;
      return PktMonClientNblDrop((int)a1 + 112, a2, a7, 0, a4 == 1, v14 + 1, v13, a8);
    }
  }
  return result;
}

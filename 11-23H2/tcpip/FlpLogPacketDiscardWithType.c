/*
 * XREFs of FlpLogPacketDiscardWithType @ 0x1C00A3EC0
 * Callers:
 *     FlpSendPacketsHelper @ 0x1C003CB40 (FlpSendPacketsHelper.c)
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1C005A950 (FlReceiveNetBufferListChainCalloutRoutine.c)
 *     FlpReceiveNonPreValidatedNetBufferListChain @ 0x1C005B330 (FlpReceiveNonPreValidatedNetBufferListChain.c)
 *     FlpParsePacket @ 0x1C005B710 (FlpParsePacket.c)
 *     Fl48pReceiveArpPackets @ 0x1C007F420 (Fl48pReceiveArpPackets.c)
 *     Fl48pSendArpPacket @ 0x1C0086040 (Fl48pSendArpPacket.c)
 *     IpNlpFastContinueSendDatagrams @ 0x1C00AD5C0 (IpNlpFastContinueSendDatagrams.c)
 *     FlFastSendPackets @ 0x1C01BF700 (FlFastSendPackets.c)
 *     FlpAcceptPacket @ 0x1C01BF978 (FlpAcceptPacket.c)
 *     Fl6tpTeredoShuntSendPackets @ 0x1C01C3AF4 (Fl6tpTeredoShuntSendPackets.c)
 * Callees:
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1C0144734 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     FlpDiscardToPktMonDropReason @ 0x1C01C21EC (FlpDiscardToPktMonDropReason.c)
 *     PktMonClientNblDrop @ 0x1C01CCD54 (PktMonClientNblDrop.c)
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
  if ( (byte_1C0222706 & 0x40) != 0 )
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
  if ( a2 && byte_1C0222880 )
  {
    result = *(unsigned int *)(a1 + 168);
    if ( (result & 2) != 0 )
    {
      v13 = FlpDiscardToPktMonDropReason(a5, a2, a3, 0LL);
      LOBYTE(v14) = v10 != 1;
      return PktMonClientNblDrop((int)a1 + 112, a2, a7, 0, a4 == 1, v14 + 1, v13, a8);
    }
  }
  return result;
}

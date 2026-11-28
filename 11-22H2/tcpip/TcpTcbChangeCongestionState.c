/*
 * XREFs of TcpTcbChangeCongestionState @ 0x1C002A8D8
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C000CE70 (TcpDequeueTcbSend.c)
 *     TcpEnterLossRecovery @ 0x1C00291C8 (TcpEnterLossRecovery.c)
 *     TcpTcbProcessCarefulCumulativeAck @ 0x1C0029510 (TcpTcbProcessCarefulCumulativeAck.c)
 *     TcpRtoTimeout @ 0x1C0029D4C (TcpRtoTimeout.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00BC280 (TcpContinueSpuriousRtoDetection.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00DC04E (McTemplateK0pqq_EtwWriteTransfer.c)
 */

char __fastcall TcpTcbChangeCongestionState(__int64 a1, int a2)
{
  char result; // al
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF

  if ( dword_1C021A774 )
  {
    if ( !TcpipTraceFiltersExist || (result = *(_BYTE *)(a1 + 814), result < 0) )
    {
      if ( (byte_1C022174F & 4) != 0 )
        result = McTemplateK0pqq_EtwWriteTransfer(
                   (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                   (unsigned int)&TCP_CONGESTION_STATE_CHANGE,
                   (unsigned int)&v6,
                   a1,
                   (*(_DWORD *)(a1 + 120) >> 18) & 3,
                   a2,
                   a1,
                   0LL);
    }
  }
  *(_DWORD *)(a1 + 120) ^= (*(_DWORD *)(a1 + 120) ^ (a2 << 18)) & 0xC0000;
  return result;
}

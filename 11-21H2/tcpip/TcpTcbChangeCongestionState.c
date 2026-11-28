/*
 * XREFs of TcpTcbChangeCongestionState @ 0x1C00B10F0
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C0025B40 (TcpDequeueTcbSend.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C007334C (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00AFCE0 (TcpContinueSpuriousRtoDetection.c)
 *     TcpEnterLossRecovery @ 0x1C00B026C (TcpEnterLossRecovery.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C001CC9C (TcpQueryMicrosecondCount.c)
 *     NetioHistogramLog @ 0x1C007D7D0 (NetioHistogramLog.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00CCAB6 (McTemplateK0pqq_EtwWriteTransfer.c)
 */

__int16 __fastcall TcpTcbChangeCongestionState(__int64 a1, int a2, unsigned int a3)
{
  unsigned __int16 v6; // ax
  unsigned int v7; // ebx
  int MicrosecondCount; // eax
  __int16 result; // ax
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF

  if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) && (byte_1C021908F & 4) != 0 )
    McTemplateK0pqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_CONGESTION_STATE_CHANGE,
      (unsigned int)&v10,
      a1,
      *(unsigned __int16 *)(a1 + 120) >> 14,
      a2,
      a1,
      0LL);
  if ( (unsigned int)(a2 - 1) <= 1 && *(_WORD *)(a1 + 120) < 0x4000u )
    *(_DWORD *)(a1 + 1132) = TcpQueryMicrosecondCount(a3, 0);
  v6 = *(_WORD *)(a1 + 120);
  if ( (v6 >> 14 == 1 || v6 >> 14 == 2) && !a2 )
  {
    v7 = *(_DWORD *)(a1 + 616) >> 3;
    if ( !v7 )
      v7 = 1;
    MicrosecondCount = TcpQueryMicrosecondCount(a3, 0);
    NetioHistogramLog((__int64)&TcpLossEpisodeHistogram, (MicrosecondCount - *(_DWORD *)(a1 + 1132)) / v7);
    v6 = *(_WORD *)(a1 + 120);
  }
  result = ((_WORD)a2 << 14) | v6 & 0x3FFF;
  *(_WORD *)(a1 + 120) = result;
  return result;
}

/*
 * XREFs of TcpTerminateSpuriousRtoDetection @ 0x1C00B1800
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C0025B40 (TcpDequeueTcbSend.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C0072498 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00AFCE0 (TcpContinueSpuriousRtoDetection.c)
 * Callees:
 *     CcmClientSpuriousTimeout @ 0x1C00B18AC (CcmClientSpuriousTimeout.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C012DD04 (McTemplateK0pq_EtwWriteTransfer.c)
 */

char __fastcall TcpTerminateSpuriousRtoDetection(__int64 a1, int a2)
{
  unsigned int v2; // r8d
  char result; // al
  int v5; // eax
  _QWORD v6[2]; // [rsp+30h] [rbp-28h] BYREF

  v2 = *(unsigned __int16 *)(a1 + 120);
  if ( (BYTE1(v2) & 3) != 3 && a2 != 3 && ((v2 >> 8) & 3) == a2 )
    *(_WORD *)(a1 + 120) = v2 ^ (v2 ^ ((BYTE1(v2) - 1) << 8)) & 0x300;
  CcmClientSpuriousTimeout(a1);
  result = -1;
  *(_WORD *)(a1 + 120) &= 0xFCFFu;
  if ( dword_1C02117B4 )
  {
    if ( !TcpipTraceFiltersExist || (result = *(_BYTE *)(a1 + 710), result < 0) )
    {
      if ( (byte_1C0219083 & 2) != 0 )
      {
        v5 = *(_DWORD *)(a1 + 128);
        v6[1] = 0LL;
        v6[0] = a1;
        return McTemplateK0pq_EtwWriteTransfer(
                 MICROSOFT_TCPIP_PROVIDER_Context,
                 &TCP_SPURIOUS_RTO_DETECTION_END,
                 v6,
                 a1,
                 v5);
      }
    }
  }
  return result;
}

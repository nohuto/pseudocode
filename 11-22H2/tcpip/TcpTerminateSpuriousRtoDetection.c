/*
 * XREFs of TcpTerminateSpuriousRtoDetection @ 0x1C00BC710
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C000CE70 (TcpDequeueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 *     TcpTcbProcessNonCumulativeAck @ 0x1C0028850 (TcpTcbProcessNonCumulativeAck.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00BC280 (TcpContinueSpuriousRtoDetection.c)
 * Callees:
 *     CcmClientSpuriousTimeout @ 0x1C00BC780 (CcmClientSpuriousTimeout.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0144F48 (McTemplateK0pq_EtwWriteTransfer.c)
 */

char __fastcall TcpTerminateSpuriousRtoDetection(__int64 a1, int a2)
{
  unsigned int v3; // ecx
  __int64 v4; // r8
  int v5; // eax
  char result; // al
  int v7; // eax
  _QWORD v8[2]; // [rsp+30h] [rbp-28h] BYREF

  v3 = *(_DWORD *)(a1 + 120);
  v4 = v3 >> 7;
  v5 = (v3 >> 7) & 3;
  if ( v5 != 3 && a2 != 3 && v5 == a2 )
    *(_DWORD *)(a1 + 120) = v3 ^ ((unsigned __int16)v3 ^ (unsigned __int16)(((_WORD)v4 - 1) << 7)) & 0x180;
  result = CcmClientSpuriousTimeout(a1, 0LL, v4);
  *(_DWORD *)(a1 + 120) &= 0xFFFFFE7F;
  if ( dword_1C021A774 )
  {
    if ( !TcpipTraceFiltersExist || (result = *(_BYTE *)(a1 + 814), result < 0) )
    {
      if ( (byte_1C0221743 & 2) != 0 )
      {
        v7 = *(_DWORD *)(a1 + 132);
        v8[1] = 0LL;
        v8[0] = a1;
        return McTemplateK0pq_EtwWriteTransfer(
                 MICROSOFT_TCPIP_PROVIDER_Context,
                 &TCP_SPURIOUS_RTO_DETECTION_END,
                 v8,
                 a1,
                 v7);
      }
    }
  }
  return result;
}

/*
 * XREFs of TcpTcbChangeCongestionState
 * Callers:
 *     TcpContinueSpuriousRtoDetection
 *     TcpDequeueTcbSend
 *     TcpEnterLossRecovery
 *     TcpRtoTimeout
 *     TcpTcbProcessCarefulCumulativeAck
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pqq_EtwWriteTransfer
 */

char __fastcall TcpTcbChangeCongestionState(__int64 a1, int a2)
{
  int v4; // eax
  char result; // al
  int v6; // [rsp+20h] [rbp-38h]
  GUID v8; // [rsp+30h] [rbp-28h] BYREF

  if ( dword_1C021B774 )
  {
    if ( !TcpipTraceFiltersExist || (result = *(_BYTE *)(a1 + 814), result < 0) )
    {
      if ( (unk_1C022270F & 4) != 0 )
      {
        v4 = (*(_DWORD *)(a1 + 120) >> 18) & 3;
        *(_QWORD *)v8.Data4 = 0LL;
        v6 = v4;
        *(_QWORD *)&v8.Data1 = a1;
        result = McTemplateK0pqq_EtwWriteTransfer(
                   MICROSOFT_TCPIP_PROVIDER_Context,
                   &TCP_CONGESTION_STATE_CHANGE,
                   &v8,
                   a1,
                   v6,
                   a2);
      }
    }
  }
  *(_DWORD *)(a1 + 120) ^= (*(_DWORD *)(a1 + 120) ^ (a2 << 18)) & 0xC0000;
  return result;
}

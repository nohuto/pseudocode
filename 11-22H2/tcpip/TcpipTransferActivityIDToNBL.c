/*
 * XREFs of TcpipTransferActivityIDToNBL @ 0x1C01469A0
 * Callers:
 *     TcpBeginTcbSend @ 0x1C0035380 (TcpBeginTcbSend.c)
 *     UdpSegmentMessage @ 0x1C0039290 (UdpSegmentMessage.c)
 *     TcpTcbHeaderSend @ 0x1C0039710 (TcpTcbHeaderSend.c)
 *     TcpTcbKeepAliveSend @ 0x1C00B5CE0 (TcpTcbKeepAliveSend.c)
 * Callees:
 *     TcpipEtwTransferActivity @ 0x1C013BE58 (TcpipEtwTransferActivity.c)
 */

NTSTATUS __fastcall TcpipTransferActivityIDToNBL(__int64 a1, __int64 a2, int a3)
{
  NTSTATUS result; // eax
  __int64 v4; // rcx

  result = -1;
  v4 = *(_QWORD *)(a1 + 248) & 0x7FFFFFFFFFFFFFFFLL;
  if ( v4 )
  {
    result = Microsoft_Windows_Networking_CorrelationEnabled;
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      if ( a2 )
        return TcpipEtwTransferActivity(v4, a2, a3);
    }
  }
  return result;
}

/*
 * XREFs of TcpTcbAcceptDatagram
 * Callers:
 *     TcpProcessFastDatagramBatch
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pqqq_EtwWriteTransfer
 *     NlppIsReachabilityInformationCurrent
 *     TcpStartTimerTcbAndTraceInternal
 *     TcpStopTimerTcbAndTraceInternal
 *     TcpTcbDelay
 */

void __fastcall TcpTcbAcceptDatagram(__int64 a1, unsigned int a2, unsigned int a3, int a4, int a5, int a6)
{
  int v9; // r8d
  __int64 v10; // [rsp+20h] [rbp-58h]
  __int64 v12; // [rsp+28h] [rbp-50h]
  GUID v14; // [rsp+40h] [rbp-38h] BYREF

  if ( (*(_BYTE *)(a1 + 802) & 4) != 0 )
  {
    v9 = *(_DWORD *)(a1 + 772);
    *(_BYTE *)(a1 + 762) = 0;
    TcpStartTimerTcbAndTraceInternal(a1, 4, v9, a2, a3, 4);
    if ( (*(_DWORD *)(a1 + 816) & 0x20) == 0
      && !NlppIsReachabilityInformationCurrent(*(_QWORD *)(a1 + 24), *(_QWORD *)(a1 + 928)) )
    {
      *(_DWORD *)(a1 + 116) |= 0x20000u;
      TcpTcbDelay(a1, a3);
    }
  }
  else if ( (*(_DWORD *)(a1 + 816) & 0x100) != 0 )
  {
    TcpStopTimerTcbAndTraceInternal(a1, 4, 4);
  }
  *(_DWORD *)(a1 + 816) &= ~0x100u;
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (unk_1C0222703 & 1) != 0 )
  {
    *(_QWORD *)v14.Data4 = 0LL;
    LODWORD(v12) = a5;
    LODWORD(v10) = a4;
    *(_QWORD *)&v14.Data1 = a1;
    McTemplateK0pqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_DATA_TRANSFER_RECEIVE_V1,
      &v14,
      a1,
      v10,
      v12,
      a6);
  }
}

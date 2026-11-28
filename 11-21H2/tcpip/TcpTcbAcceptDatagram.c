/*
 * XREFs of TcpTcbAcceptDatagram @ 0x1C008ED5C
 * Callers:
 *     TcpProcessFastDatagramBatch @ 0x1C00C70D8 (TcpProcessFastDatagramBatch.c)
 * Callees:
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C0043F0C (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpTcbDelay @ 0x1C00657D4 (TcpTcbDelay.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C00687F4 (TcpStartTimerTcbAndTraceInternal.c)
 *     NlppIsReachabilityInformationCurrent @ 0x1C0089CA4 (NlppIsReachabilityInformationCurrent.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00CCAB6 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqq_EtwWriteTransfer @ 0x1C012DEB4 (McTemplateK0pqqq_EtwWriteTransfer.c)
 */

void __fastcall TcpTcbAcceptDatagram(__int64 a1, unsigned int a2, unsigned int a3, char a4, int a5, char a6)
{
  int v9; // r8d
  __int64 v11; // [rsp+28h] [rbp-50h]
  __int64 v12; // [rsp+40h] [rbp-38h] BYREF
  __int64 v13; // [rsp+48h] [rbp-30h]

  if ( (*(_BYTE *)(a1 + 698) & 4) != 0 )
  {
    v9 = *(_DWORD *)(a1 + 668);
    *(_BYTE *)(a1 + 658) = 0;
    TcpStartTimerTcbAndTraceInternal(a1, 4LL, v9, a2, a3, 4);
    if ( (*(_DWORD *)(a1 + 712) & 0x20) == 0
      && !NlppIsReachabilityInformationCurrent(*(_QWORD *)(a1 + 24), *(_QWORD *)(a1 + 824)) )
    {
      *(_DWORD *)(a1 + 116) |= 0x20000u;
      TcpTcbDelay(a1, a3);
    }
  }
  else if ( (*(_DWORD *)(a1 + 712) & 0x100) != 0 )
  {
    TcpStopTimerTcbAndTraceInternal(a1, 4, 4);
  }
  *(_DWORD *)(a1 + 712) &= ~0x100u;
  if ( TcpBatchOptimizationFeatureIsEnabled )
  {
    if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) && (byte_1C0219083 & 1) != 0 )
    {
      v13 = 0LL;
      v12 = a1;
      McTemplateK0pqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DATA_TRANSFER_RECEIVE_V1,
        (unsigned int)&v12,
        a1,
        a4,
        a5,
        a6);
    }
  }
  else if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) && (byte_1C0219083 & 1) != 0 )
  {
    v13 = 0LL;
    LODWORD(v11) = a5;
    v12 = a1;
    McTemplateK0pqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_DATA_TRANSFER_RECEIVE,
      (unsigned int)&v12,
      a1,
      a4,
      v11);
  }
}

/*
 * XREFs of TcpEndProbeTcbSend @ 0x1C0146A5C
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C0004514 (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpUpdateTcbSend @ 0x1C00BCFB4 (TcpUpdateTcbSend.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00DCD8E (McTemplateK0pqq_EtwWriteTransfer.c)
 */

char __fastcall TcpEndProbeTcbSend(__int64 a1)
{
  int v2; // eax
  int v3; // edx
  int v5; // [rsp+20h] [rbp-38h]
  int v6; // [rsp+28h] [rbp-30h]
  GUID v7; // [rsp+30h] [rbp-28h] BYREF

  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (byte_1C0222703 & 2) != 0 )
  {
    v2 = *(_DWORD *)(a1 + 128);
    v6 = 0;
    *(_QWORD *)v7.Data4 = 0LL;
    *(_QWORD *)&v7.Data1 = a1;
    v5 = v2;
    McTemplateK0pqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_ZERO_WINDOW_PROBING_END, &v7, a1, v5, v6);
  }
  v3 = *(_DWORD *)(a1 + 128);
  *(_DWORD *)(a1 + 120) &= ~0x20u;
  *(_DWORD *)(a1 + 116) &= ~0x80000u;
  *(_BYTE *)(a1 + 760) = 0;
  *(_DWORD *)(a1 + 756) = 0;
  TcpUpdateTcbSend(a1, v3);
  if ( *(__int16 *)(a1 + 124) >= 0 )
    *(_DWORD *)(a1 + 132) = *(_DWORD *)(a1 + 128) + 1;
  return TcpStopTimerTcbAndTraceInternal(a1, 0, 0);
}

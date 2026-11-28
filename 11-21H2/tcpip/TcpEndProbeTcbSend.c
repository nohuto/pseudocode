/*
 * XREFs of TcpEndProbeTcbSend @ 0x1C0134068
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C0043F0C (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpUpdateTcbSend @ 0x1C00B1954 (TcpUpdateTcbSend.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00CCAB6 (McTemplateK0pqq_EtwWriteTransfer.c)
 */

char __fastcall TcpEndProbeTcbSend(__int64 a1)
{
  int v2; // eax
  int v3; // edx
  int v5; // [rsp+20h] [rbp-38h]
  int v6; // [rsp+28h] [rbp-30h]
  GUID v7; // [rsp+30h] [rbp-28h] BYREF

  if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) && (byte_1C0219083 & 2) != 0 )
  {
    v2 = *(_DWORD *)(a1 + 124);
    v6 = 0;
    *(_QWORD *)v7.Data4 = 0LL;
    *(_QWORD *)&v7.Data1 = a1;
    v5 = v2;
    McTemplateK0pqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_ZERO_WINDOW_PROBING_END, &v7, a1, v5, v6);
  }
  v3 = *(_DWORD *)(a1 + 124);
  *(_WORD *)(a1 + 120) &= ~0x20u;
  *(_DWORD *)(a1 + 116) &= ~0x80000u;
  *(_BYTE *)(a1 + 656) = 0;
  *(_DWORD *)(a1 + 652) = 0;
  TcpUpdateTcbSend(a1, v3);
  if ( *(__int16 *)(a1 + 122) >= 0 )
    *(_DWORD *)(a1 + 128) = *(_DWORD *)(a1 + 124) + 1;
  return TcpStopTimerTcbAndTraceInternal(a1, 0, 0);
}

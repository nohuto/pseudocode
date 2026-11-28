/*
 * XREFs of TcpExitBHModeDuetoAckRcved @ 0x1C00B4D30
 * Callers:
 *     TcpNotifyTcbDelay @ 0x1C001E1AC (TcpNotifyTcbDelay.c)
 *     TcpDequeueTcbSend @ 0x1C0025B40 (TcpDequeueTcbSend.c)
 * Callees:
 *     ExitBHMode @ 0x1C00B4DA8 (ExitBHMode.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0pqqz_EtwWriteTransfer @ 0x1C01440F0 (McTemplateK0pqqz_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpExitBHModeDuetoAckRcved(__int64 a1)
{
  __int64 result; // rax
  int v3; // [rsp+20h] [rbp-48h]
  int v4; // [rsp+28h] [rbp-40h]
  _QWORD v5[2]; // [rsp+40h] [rbp-28h] BYREF

  *(_BYTE *)(a1 + 169) = 0;
  *(_WORD *)(a1 + 120) &= ~0x400u;
  ExitBHMode();
  if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) && byte_1C0219081 < 0 )
  {
    v5[1] = 0LL;
    v4 = *(_DWORD *)(a1 + 180);
    v3 = *(_DWORD *)(a1 + 164);
    v5[0] = a1;
    McTemplateK0pqqz_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_BLACKHOLE_DETECTION_EXIT,
      (unsigned int)v5,
      a1,
      v3,
      v4,
      (__int64)L"full ack received");
  }
  result = *(unsigned int *)(a1 + 180);
  *(_DWORD *)(a1 + 164) = result;
  return result;
}

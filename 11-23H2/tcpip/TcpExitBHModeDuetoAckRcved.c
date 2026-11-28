/*
 * XREFs of TcpExitBHModeDuetoAckRcved @ 0x1C0156ABC
 * Callers:
 *     TcpNotifyTcbDelay @ 0x1C000523C (TcpNotifyTcbDelay.c)
 *     TcpDequeueTcbSend @ 0x1C000CE70 (TcpDequeueTcbSend.c)
 * Callees:
 *     ExitBHMode @ 0x1C00C02EC (ExitBHMode.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     McTemplateK0pqqz_EtwWriteTransfer @ 0x1C01569EC (McTemplateK0pqqz_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpExitBHModeDuetoAckRcved(__int64 a1)
{
  __int64 result; // rax
  int v3; // [rsp+20h] [rbp-48h]
  int v4; // [rsp+28h] [rbp-40h]
  unsigned __int128 v5; // [rsp+40h] [rbp-28h] BYREF

  *(_DWORD *)(a1 + 120) &= ~0x200u;
  *(_BYTE *)(a1 + 173) = 0;
  ExitBHMode(a1);
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && byte_1C0222701 < 0 )
  {
    v4 = *(_DWORD *)(a1 + 188);
    v3 = *(_DWORD *)(a1 + 168);
    v5 = (unsigned __int64)a1;
    McTemplateK0pqqz_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_BLACKHOLE_DETECTION_EXIT,
      (const GUID *)&v5,
      a1,
      v3,
      v4,
      L"full ack received");
  }
  result = *(unsigned int *)(a1 + 188);
  *(_DWORD *)(a1 + 168) = result;
  return result;
}

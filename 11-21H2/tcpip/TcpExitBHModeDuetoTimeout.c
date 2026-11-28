/*
 * XREFs of TcpExitBHModeDuetoTimeout @ 0x1C0144280
 * Callers:
 *     TcpRetransmitTimeout @ 0x1C00648A4 (TcpRetransmitTimeout.c)
 * Callees:
 *     ExitBHMode @ 0x1C00B4DA8 (ExitBHMode.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0pqqz_EtwWriteTransfer @ 0x1C01440F0 (McTemplateK0pqqz_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpExitBHModeDuetoTimeout(__int64 a1)
{
  __int64 result; // rax
  int v3; // [rsp+20h] [rbp-48h]
  int v4; // [rsp+28h] [rbp-40h]
  unsigned __int128 v5; // [rsp+40h] [rbp-28h] BYREF

  ExitBHMode(a1);
  if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) && byte_1C0219081 < 0 )
  {
    v4 = *(_DWORD *)(a1 + 180);
    v3 = *(_DWORD *)(a1 + 164);
    v5 = (unsigned __int64)a1;
    McTemplateK0pqqz_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_BLACKHOLE_DETECTION_EXIT,
      (const GUID *)&v5,
      a1,
      v3,
      v4,
      L"timeout on TCB");
  }
  result = *(unsigned int *)(a1 + 180);
  *(_DWORD *)(a1 + 164) = result;
  return result;
}

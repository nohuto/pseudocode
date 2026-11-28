/*
 * XREFs of TcpExitBHModeDuetoNextHopChange @ 0x1C01441C0
 * Callers:
 *     TcpUpdatePathInfoTcb @ 0x1C004F0F0 (TcpUpdatePathInfoTcb.c)
 * Callees:
 *     ExitBHMode @ 0x1C00B4DA8 (ExitBHMode.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0pqqz_EtwWriteTransfer @ 0x1C01440F0 (McTemplateK0pqqz_EtwWriteTransfer.c)
 */

void __fastcall TcpExitBHModeDuetoNextHopChange(__int64 a1)
{
  int v2; // [rsp+20h] [rbp-48h]
  int v3; // [rsp+28h] [rbp-40h]
  unsigned __int128 v4; // [rsp+40h] [rbp-28h] BYREF

  *(_DWORD *)(a1 + 712) &= ~0x40000u;
  *(_WORD *)(a1 + 120) &= ~0x400u;
  *(_DWORD *)(a1 + 116) &= ~0x10000000u;
  *(_BYTE *)(a1 + 169) = 0;
  ExitBHMode(a1);
  if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) && byte_1C0219081 < 0 )
  {
    v3 = *(_DWORD *)(a1 + 180);
    v2 = *(_DWORD *)(a1 + 164);
    v4 = (unsigned __int64)a1;
    McTemplateK0pqqz_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_BLACKHOLE_DETECTION_EXIT,
      (const GUID *)&v4,
      a1,
      v2,
      v3,
      L"next hop change on TCB");
  }
}

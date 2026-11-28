/*
 * XREFs of TcpUnlinkNcmContext @ 0x1C013AC20
 * Callers:
 *     <none>
 * Callees:
 *     TcpDereferenceTcb @ 0x1C00461D8 (TcpDereferenceTcb.c)
 *     _InetDereferenceAf @ 0x1C0069A58 (_InetDereferenceAf.c)
 *     InetDereferenceNlInterfaceAf @ 0x1C00A52EC (InetDereferenceNlInterfaceAf.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0ppqqqqq_EtwWriteTransfer @ 0x1C0134A5C (McTemplateK0ppqqqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpUnlinkNcmContext(__int64 a1, __int64 a2)
{
  char v3; // si
  int v5; // eax
  int v7; // [rsp+40h] [rbp-38h]
  int v8; // [rsp+48h] [rbp-30h]
  GUID v9; // [rsp+50h] [rbp-28h] BYREF

  v3 = *(_BYTE *)(a2 + 32);
  if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) && (byte_1C0219088 & 2) != 0 )
  {
    v8 = 0;
    v7 = 0;
    v5 = *(_DWORD *)(a1 + 108);
    *(_QWORD *)v9.Data4 = 0LL;
    *(_QWORD *)&v9.Data1 = a1;
    McTemplateK0ppqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_UNLINK_NOTIFICATION_CHANNEL,
      &v9,
      a1,
      0,
      v5,
      0,
      0,
      v7,
      v8);
  }
  if ( (v3 & 4) != 0 )
  {
    InetDereferenceNlInterfaceAf(*(_QWORD *)(a2 + 96), *(void **)(a2 + 104));
    InetDereferenceAf(*(_QWORD *)(a2 + 96));
    *(_QWORD *)(a2 + 96) = 0LL;
    *(_QWORD *)(a2 + 104) = 0LL;
  }
  TcpDereferenceTcb(a1);
  return 0LL;
}

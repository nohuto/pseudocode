/*
 * XREFs of TcpUnlinkNcmContext @ 0x1C008BFA0
 * Callers:
 *     <none>
 * Callees:
 *     TcpDereferenceTcb @ 0x1C002B6C4 (TcpDereferenceTcb.c)
 *     _InetDereferenceAf @ 0x1C0087960 (_InetDereferenceAf.c)
 *     McTemplateK0ppqqqqq_EtwWriteTransfer @ 0x1C0094934 (McTemplateK0ppqqqqq_EtwWriteTransfer.c)
 *     InetDereferenceNlInterfaceAf @ 0x1C009CB74 (InetDereferenceNlInterfaceAf.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 */

__int64 __fastcall TcpUnlinkNcmContext(__int64 a1, __int64 a2)
{
  char v3; // si
  int v6; // [rsp+48h] [rbp-30h]
  __int64 v7; // [rsp+50h] [rbp-28h] BYREF

  v3 = *(_BYTE *)(a2 + 32);
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (byte_1C0222708 & 2) != 0 )
  {
    v6 = 0;
    McTemplateK0ppqqqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_UNLINK_NOTIFICATION_CHANNEL,
      (unsigned int)&v7,
      a1,
      0,
      *(_DWORD *)(a1 + 108),
      0,
      0,
      0,
      v6,
      a1,
      0LL);
  }
  if ( (v3 & 4) != 0 )
  {
    InetDereferenceNlInterfaceAf(*(_QWORD *)(a2 + 96), *(_QWORD *)(a2 + 104));
    InetDereferenceAf(*(_QWORD *)(a2 + 96));
    *(_QWORD *)(a2 + 96) = 0LL;
    *(_QWORD *)(a2 + 104) = 0LL;
  }
  TcpDereferenceTcb(a1);
  return 0LL;
}

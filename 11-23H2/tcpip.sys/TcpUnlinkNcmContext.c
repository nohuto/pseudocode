/*
 * XREFs of TcpUnlinkNcmContext
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _InetDereferenceAf
 *     InetDereferenceNlInterfaceAf
 *     McTemplateK0ppqqqqq_EtwWriteTransfer
 *     TcpDereferenceTcb
 */

__int64 __fastcall TcpUnlinkNcmContext(__int64 a1, __int64 a2)
{
  char v3; // si
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  int v9; // [rsp+28h] [rbp-50h]
  int v10; // [rsp+30h] [rbp-48h]
  int v11; // [rsp+38h] [rbp-40h]
  int v12; // [rsp+40h] [rbp-38h]
  int v13; // [rsp+48h] [rbp-30h]
  GUID v14; // [rsp+50h] [rbp-28h] BYREF

  v3 = *(_BYTE *)(a2 + 32);
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (unk_1C0222708 & 2) != 0 )
  {
    v13 = 0;
    v12 = 0;
    v11 = 0;
    v10 = 0;
    v6 = *(_DWORD *)(a1 + 108);
    *(_QWORD *)v14.Data4 = 0LL;
    v9 = v6;
    *(_QWORD *)&v14.Data1 = a1;
    McTemplateK0ppqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_UNLINK_NOTIFICATION_CHANNEL,
      &v14,
      a1,
      0LL,
      v9,
      v10,
      v11,
      v12,
      v13);
  }
  if ( (v3 & 4) != 0 )
  {
    InetDereferenceNlInterfaceAf(*(_QWORD *)(a2 + 96), *(void **)(a2 + 104));
    InetDereferenceAf(*(_QWORD *)(a2 + 96), v7, v8);
    *(_QWORD *)(a2 + 96) = 0LL;
    *(_QWORD *)(a2 + 104) = 0LL;
  }
  TcpDereferenceTcb(a1);
  return 0LL;
}

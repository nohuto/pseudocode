/*
 * XREFs of TcpTcbIncreaseDupAckCount
 * Callers:
 *     TcpTcbCarefulDatagram
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pqqqq_EtwWriteTransfer
 */

char __fastcall TcpTcbIncreaseDupAckCount(__int64 a1)
{
  int v1; // eax
  int v3; // ecx
  GUID v5; // [rsp+40h] [rbp-28h] BYREF

  v1 = *(_DWORD *)(a1 + 120);
  v3 = v1 ^ (v1 ^ (v1 + 1024)) & 0x3FC00;
  *(_DWORD *)(a1 + 120) = v3;
  if ( (v3 & 0x3FC00) == 0 )
  {
    *(_DWORD *)(a1 + 120) = v3 & 0xFFFC03FF | 0x1000;
  }
  ++*(_DWORD *)(a1 + 1144);
  if ( dword_1C021B774 )
  {
    if ( !TcpipTraceFiltersExist || (LOBYTE(v1) = *(_BYTE *)(a1 + 814), (v1 & 0x80u) != 0) )
    {
      if ( (unk_1C0222703 & 1) != 0 )
      {
        *(_QWORD *)v5.Data4 = 0LL;
        *(_QWORD *)&v5.Data1 = a1;
        LOBYTE(v1) = McTemplateK0pqqqq_EtwWriteTransfer(
                       MICROSOFT_TCPIP_PROVIDER_Context,
                       &TCP_DATA_TRANSFER_DUP_ACK,
                       &v5);
      }
    }
  }
  return v1;
}

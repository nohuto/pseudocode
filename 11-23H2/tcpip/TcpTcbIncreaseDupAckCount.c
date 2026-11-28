/*
 * XREFs of TcpTcbIncreaseDupAckCount @ 0x1C0087B64
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     McTemplateK0pqqqq_EtwWriteTransfer @ 0x1C0151D9C (McTemplateK0pqqqq_EtwWriteTransfer.c)
 */

char __fastcall TcpTcbIncreaseDupAckCount(__int64 a1)
{
  int v1; // eax
  unsigned int v3; // ecx
  int v5; // [rsp+38h] [rbp-30h]
  __int64 v6; // [rsp+40h] [rbp-28h] BYREF

  v1 = *(_DWORD *)(a1 + 120);
  v3 = v1 ^ (v1 ^ (v1 + 1024)) & 0x3FC00;
  *(_DWORD *)(a1 + 120) = v3;
  if ( (v3 & 0x3FC00) == 0 )
  {
    v3 = v3 & 0xFFFC03FF | 0x1000;
    *(_DWORD *)(a1 + 120) = v3;
  }
  ++*(_DWORD *)(a1 + 1144);
  if ( dword_1C021B774 )
  {
    if ( !TcpipTraceFiltersExist || (LOBYTE(v1) = *(_BYTE *)(a1 + 814), (v1 & 0x80u) != 0) )
    {
      if ( (byte_1C0222703 & 1) != 0 )
      {
        v5 = *(_DWORD *)(a1 + 128);
        LOBYTE(v1) = McTemplateK0pqqqq_EtwWriteTransfer(
                       (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                       (unsigned int)&TCP_DATA_TRANSFER_DUP_ACK,
                       (unsigned int)&v6,
                       a1,
                       *(_DWORD *)(a1 + 200),
                       *(_DWORD *)(a1 + 204),
                       v3 >> 10,
                       v5,
                       a1,
                       0LL);
      }
    }
  }
  return v1;
}

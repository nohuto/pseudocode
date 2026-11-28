/*
 * XREFs of DctcpUpdateEcnAlpha @ 0x1C0143BC0
 * Callers:
 *     DctcpCumulativeAck @ 0x1C0143A0C (DctcpCumulativeAck.c)
 *     DctcpEcnEcho @ 0x1C0143B24 (DctcpEcnEcho.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0pqqqqq_EtwWriteTransfer @ 0x1C012DFE4 (McTemplateK0pqqqqq_EtwWriteTransfer.c)
 */

char __fastcall DctcpUpdateEcnAlpha(unsigned int *a1, int a2, int a3)
{
  unsigned int v3; // edi
  unsigned int v4; // r9d
  unsigned int v6; // eax
  GUID v8; // [rsp+50h] [rbp-28h] BYREF

  v3 = a3 - a2;
  v4 = a1[2];
  v6 = v4 >> 4;
  a1[2] = v4 + (unsigned __int16)(0xFFFF * (unsigned __int64)a1[1] / *a1) - (v4 >> 4);
  if ( (byte_1C0219083 & 1) != 0 )
  {
    if ( dword_1C02117B4 )
    {
      if ( !TcpipTraceFiltersExist || (LOBYTE(v6) = *((_BYTE *)a1 + 502), (v6 & 0x80u) != 0) )
      {
        *(_QWORD *)v8.Data4 = 0LL;
        *(_QWORD *)&v8.Data1 = a1 - 52;
        LOBYTE(v6) = McTemplateK0pqqqqq_EtwWriteTransfer(
                       MICROSOFT_TCPIP_PROVIDER_Context,
                       &TCP_DATA_TRANSFER_ECN_ALPHA,
                       &v8);
      }
    }
  }
  *a1 = 0;
  a1[1] = 0;
  a1[3] = v3;
  return v6;
}

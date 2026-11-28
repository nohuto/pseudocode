/*
 * XREFs of CubicEcnEcho @ 0x1C0142E44
 * Callers:
 *     CcmClientEcnEcho @ 0x1C013F88C (CcmClientEcnEcho.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C001CC9C (TcpQueryMicrosecondCount.c)
 *     UpdateWindowMax @ 0x1C00B1368 (UpdateWindowMax.c)
 *     ChangeHystartState @ 0x1C00B1500 (ChangeHystartState.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0pqqq_EtwWriteTransfer @ 0x1C012DEB4 (McTemplateK0pqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall CubicEcnEcho(unsigned __int64 *a1, int *a2, unsigned int *a3, unsigned int a4, int a5)
{
  unsigned int v9; // edi
  GUID v11; // [rsp+40h] [rbp-48h] BYREF

  ChangeHystartState((__int64)a1, 2, *a2, *a3);
  if ( *a2 != a4 )
  {
    UpdateWindowMax((__int64)a1, *a2, a4, 0);
    v9 = a5 * a4;
    if ( v9 <= 7 * *a2 / 0xAu )
      v9 = 7 * *a2 / 0xAu;
    *a3 = v9;
    *a2 = v9;
    *a1 = (unsigned __int64)TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) >> 10;
  }
  if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)a1 + 502) < 0) && byte_1C0219082 < 0 )
  {
    *(_QWORD *)v11.Data4 = 0LL;
    *(_QWORD *)&v11.Data1 = a1 - 26;
    McTemplateK0pqqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_CUBIC_DATA_TRANSFER_ECN, &v11);
  }
  return 0LL;
}

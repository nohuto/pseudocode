/*
 * XREFs of NdkpiGetRemoteTokenFromMw @ 0x1C01BDCA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqqq_EtwWriteTransfer @ 0x1C012DEB4 (McTemplateK0pqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiGetRemoteTokenFromMw(__int64 a1)
{
  unsigned int v2; // eax
  unsigned int v3; // edi
  int v5; // [rsp+20h] [rbp-48h]
  int v6; // [rsp+28h] [rbp-40h]
  int v7; // [rsp+30h] [rbp-38h]
  GUID v8; // [rsp+40h] [rbp-28h] BYREF

  v2 = (*(__int64 (**)(void))(*(_QWORD *)(a1 + 16) + 16LL))();
  v3 = v2;
  if ( dword_1C02117B4 && (byte_1C0219087 & 0x10) != 0 )
  {
    *(_QWORD *)v8.Data4 = 0LL;
    v7 = v2;
    v6 = 1;
    v5 = 5;
    *(_QWORD *)&v8.Data1 = a1;
    McTemplateK0pqqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_GET_TOKEN, &v8, a1, v5, v6, v7);
  }
  return v3;
}

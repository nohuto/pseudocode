/*
 * XREFs of NdkpiGetSharedEndpointLocalAddress @ 0x1C01BDD40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqqq_EtwWriteTransfer @ 0x1C012DEB4 (McTemplateK0pqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqbr3_EtwWriteTransfer @ 0x1C0134CF8 (McTemplateK0pqqqbr3_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiGetSharedEndpointLocalAddress(__int64 a1, __int64 a2, int *a3)
{
  int v6; // eax
  unsigned int v7; // edi
  int v9; // [rsp+20h] [rbp-58h]
  int v10; // [rsp+20h] [rbp-58h]
  int v11; // [rsp+28h] [rbp-50h]
  int v12; // [rsp+28h] [rbp-50h]
  int v13; // [rsp+30h] [rbp-48h]
  int v14; // [rsp+30h] [rbp-48h]
  GUID v15; // [rsp+40h] [rbp-38h] BYREF

  v6 = (*(__int64 (**)(void))(*(_QWORD *)(a1 + 16) + 16LL))();
  v7 = v6;
  if ( v6 < 0 )
  {
    if ( dword_1C02117B4 && (byte_1C0219087 & 0x20) != 0 )
    {
      v14 = v6;
      v12 = 0;
      *(_QWORD *)v15.Data4 = 0LL;
      *(_QWORD *)&v15.Data1 = a1;
      v10 = 7;
      McTemplateK0pqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &NDKPI_GET_SOCKADDR_FAILURE,
        &v15,
        a1,
        v10,
        v12,
        v14);
    }
  }
  else if ( dword_1C02117B4 && (byte_1C0219087 & 0x10) != 0 )
  {
    v13 = *a3;
    v11 = 0;
    *(_QWORD *)v15.Data4 = 0LL;
    *(_QWORD *)&v15.Data1 = a1;
    v9 = 7;
    McTemplateK0pqqqbr3_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_GET_SOCKADDR,
      &v15,
      a1,
      v9,
      v11,
      v13,
      a2);
  }
  return v7;
}

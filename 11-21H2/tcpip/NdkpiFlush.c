/*
 * XREFs of NdkpiFlush @ 0x1C01BD490
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0p_EtwWriteTransfer @ 0x1C0134868 (McTemplateK0p_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiFlush(__int64 a1)
{
  GUID v3; // [rsp+20h] [rbp-28h] BYREF

  if ( dword_1C02117B4 && (byte_1C0219087 & 0x10) != 0 )
  {
    *(_QWORD *)v3.Data4 = 0LL;
    *(_QWORD *)&v3.Data1 = a1;
    McTemplateK0p_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_FLUSH, &v3, a1);
  }
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 16) + 16LL))(a1);
}

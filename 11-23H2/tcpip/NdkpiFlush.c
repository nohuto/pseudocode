/*
 * XREFs of NdkpiFlush @ 0x1C00C01F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0p_EtwWriteTransfer @ 0x1C00DD09C (McTemplateK0p_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiFlush(__int64 a1)
{
  _QWORD v3[2]; // [rsp+20h] [rbp-28h] BYREF

  if ( dword_1C021B774 && (byte_1C0222707 & 0x10) != 0 )
  {
    v3[1] = 0LL;
    v3[0] = a1;
    McTemplateK0p_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_FLUSH, v3, a1);
  }
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 16) + 16LL))(a1);
}

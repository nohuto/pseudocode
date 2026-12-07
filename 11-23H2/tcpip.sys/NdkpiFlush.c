/*
 * XREFs of NdkpiFlush
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0p_EtwWriteTransfer
 */

__int64 __fastcall NdkpiFlush(__int64 a1)
{
  GUID v3; // [rsp+20h] [rbp-28h] BYREF

  if ( dword_1C021B774 && (unk_1C0222707 & 0x10) != 0 )
  {
    *(_QWORD *)v3.Data4 = 0LL;
    *(_QWORD *)&v3.Data1 = a1;
    McTemplateK0p_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_FLUSH, &v3, a1);
  }
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 16) + 16LL))(a1);
}

/*
 * XREFs of NdkpiReleaseLAM
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0pp_EtwWriteTransfer
 */

__int64 __fastcall NdkpiReleaseLAM(__int64 a1, __int64 a2)
{
  GUID v5; // [rsp+30h] [rbp-28h] BYREF

  if ( dword_1C021B774 && (unk_1C0222707 & 0x10) != 0 )
  {
    *(_QWORD *)v5.Data4 = 0LL;
    *(_QWORD *)&v5.Data1 = a2;
    McTemplateK0pp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_RELEASE_LAM, &v5, a1, a2);
  }
  return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 16) + 64LL))(a1, a2);
}

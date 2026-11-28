/*
 * XREFs of NdkpiInvalidate @ 0x1C01C8060
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppq_EtwWriteTransfer @ 0x1C01459EC (McTemplateK0ppq_EtwWriteTransfer.c)
 *     McTemplateK0pppqq_EtwWriteTransfer @ 0x1C01C59FC (McTemplateK0pppqq_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiInvalidate(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // edi
  __int64 v12; // [rsp+28h] [rbp-60h]
  int v13; // [rsp+30h] [rbp-58h]
  GUID v15; // [rsp+40h] [rbp-48h] BYREF

  if ( dword_1C021B774 && (byte_1C0222707 & 0x10) != 0 )
  {
    v8 = *(_DWORD *)(a3 + 4);
    *(_QWORD *)v15.Data4 = 0LL;
    v13 = v8;
    *(_QWORD *)&v15.Data1 = a2;
    McTemplateK0pppqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, a2, &v15, a1, a2, a3, v13, a4);
  }
  v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)(a1 + 16) + 56LL))(a1, a2, a3, a4);
  v10 = v9;
  if ( v9 && dword_1C021B774 && (byte_1C0222707 & 0x20) != 0 )
  {
    *(_QWORD *)v15.Data4 = 0LL;
    LODWORD(v12) = v9;
    *(_QWORD *)&v15.Data1 = a2;
    McTemplateK0ppq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_WORK_REQUEST_INLINE_FAILURE,
      &v15,
      a1,
      a2,
      v12);
  }
  return v10;
}

/*
 * XREFs of NdkpiFastRegister @ 0x1C01BD330
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppq_EtwWriteTransfer @ 0x1C01478AC (McTemplateK0ppq_EtwWriteTransfer.c)
 *     McTemplateK0pppqpqxpq_EtwWriteTransfer @ 0x1C01BA050 (McTemplateK0pppqpqxpq_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiFastRegister(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int64 a8,
        int a9)
{
  unsigned int v13; // eax
  unsigned int v14; // edi
  __int64 v16; // [rsp+28h] [rbp-A0h]
  GUID v20; // [rsp+60h] [rbp-68h] BYREF

  if ( dword_1C02117B4 && (byte_1C0219087 & 0x10) != 0 )
  {
    *(_QWORD *)v20.Data4 = 0LL;
    *(_QWORD *)&v20.Data1 = a2;
    McTemplateK0pppqpqxpq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      a2,
      &v20,
      a1,
      a2,
      a3,
      a4,
      a5,
      a6,
      a7,
      a8,
      a9);
  }
  v13 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64, int, __int64, __int64, int))(*(_QWORD *)(a1 + 16) + 48LL))(
          a1,
          a2,
          a3,
          a4,
          a5,
          a6,
          a7,
          a8,
          a9);
  v14 = v13;
  if ( v13 && dword_1C02117B4 && (byte_1C0219087 & 0x20) != 0 )
  {
    *(_QWORD *)v20.Data4 = 0LL;
    LODWORD(v16) = v13;
    *(_QWORD *)&v20.Data1 = a2;
    McTemplateK0ppq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_WORK_REQUEST_INLINE_FAILURE,
      &v20,
      a1,
      a2,
      v16);
  }
  return v14;
}

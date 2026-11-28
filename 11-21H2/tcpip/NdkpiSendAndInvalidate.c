/*
 * XREFs of NdkpiSendAndInvalidate @ 0x1C01BEBB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppq_EtwWriteTransfer @ 0x1C01478AC (McTemplateK0ppq_EtwWriteTransfer.c)
 *     McTemplateK0pppqqdqdq_EtwWriteTransfer @ 0x1C01BA2B8 (McTemplateK0pppqqdqdq_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiSendAndInvalidate(__int64 a1, __int64 a2, __int64 *a3, unsigned int a4, int a5, int a6)
{
  unsigned int i; // ebx
  unsigned int v11; // eax
  unsigned int v12; // ebx
  __int64 v14; // [rsp+28h] [rbp-90h]
  __int64 v15; // [rsp+28h] [rbp-90h]
  __int64 v16; // [rsp+30h] [rbp-88h]
  __int64 v17; // [rsp+38h] [rbp-80h]
  __int64 v18; // [rsp+40h] [rbp-78h]
  __int64 v19; // [rsp+48h] [rbp-70h]
  __int64 v20; // [rsp+50h] [rbp-68h]
  __int64 v21; // [rsp+58h] [rbp-60h]
  unsigned __int128 v22; // [rsp+60h] [rbp-58h] BYREF

  if ( (byte_1C0219087 & 0x10) != 0 )
  {
    for ( i = 0; i < a4; ++i )
    {
      if ( dword_1C02117B4 )
      {
        v22 = 0LL;
        if ( (byte_1C0219087 & 0x10) != 0 )
        {
          LODWORD(v21) = a6;
          LODWORD(v20) = i + 1;
          LODWORD(v19) = a5;
          LODWORD(v18) = a4;
          LODWORD(v17) = *((_DWORD *)a3 + 3);
          LODWORD(v16) = *((_DWORD *)a3 + 2);
          v14 = *a3;
          v22 = (unsigned __int64)a2;
          McTemplateK0pppqqdqdq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            a2,
            (const GUID *)&v22,
            a1,
            a2,
            v14,
            v16,
            v17,
            v18,
            v19,
            v20,
            v21);
        }
      }
    }
  }
  v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, _QWORD, int, int))(*(_QWORD *)(a1 + 16) + 80LL))(
          a1,
          a2,
          a3,
          a4,
          a5,
          a6);
  v12 = v11;
  if ( v11 && dword_1C02117B4 && (byte_1C0219087 & 0x20) != 0 )
  {
    LODWORD(v15) = v11;
    v22 = (unsigned __int64)a2;
    McTemplateK0ppq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_WORK_REQUEST_INLINE_FAILURE,
      (const GUID *)&v22,
      a1,
      a2,
      v15);
  }
  return v12;
}

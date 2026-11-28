/*
 * XREFs of NdkpiWrite @ 0x1C01BEEE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppq_EtwWriteTransfer @ 0x1C01478AC (McTemplateK0ppq_EtwWriteTransfer.c)
 *     McTemplateK0pppqqdqdxq_EtwWriteTransfer @ 0x1C01BA3A4 (McTemplateK0pppqqdqdxq_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiWrite(
        __int64 a1,
        unsigned __int64 a2,
        __int64 *a3,
        unsigned int a4,
        __int64 a5,
        int a6,
        int a7)
{
  unsigned int i; // ebx
  unsigned int v12; // eax
  unsigned int v13; // ebx
  __int64 v15; // [rsp+28h] [rbp-B0h]
  __int64 v16; // [rsp+28h] [rbp-B0h]
  __int64 v17; // [rsp+30h] [rbp-A8h]
  __int64 v18; // [rsp+38h] [rbp-A0h]
  __int64 v19; // [rsp+40h] [rbp-98h]
  __int64 v20; // [rsp+48h] [rbp-90h]
  __int64 v21; // [rsp+50h] [rbp-88h]
  __int64 v22; // [rsp+60h] [rbp-78h]
  unsigned __int128 v23; // [rsp+70h] [rbp-68h] BYREF

  if ( (byte_1C0219087 & 0x10) != 0 )
  {
    for ( i = 0; i < a4; ++i )
    {
      if ( dword_1C02117B4 )
      {
        v23 = 0LL;
        if ( (byte_1C0219087 & 0x10) != 0 )
        {
          LODWORD(v22) = a6;
          LODWORD(v21) = i + 1;
          LODWORD(v20) = a7;
          LODWORD(v19) = a4;
          LODWORD(v18) = *((_DWORD *)a3 + 3);
          LODWORD(v17) = *((_DWORD *)a3 + 2);
          v15 = *a3;
          v23 = a2;
          McTemplateK0pppqqdqdxq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &NDKPI_WRITE,
            (const GUID *)&v23,
            a1,
            a2,
            v15,
            v17,
            v18,
            v19,
            v20,
            v21,
            a5,
            v22);
        }
      }
    }
  }
  v12 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, __int64 *, _QWORD, __int64, int, int))(*(_QWORD *)(a1 + 16) + 72LL))(
          a1,
          a2,
          a3,
          a4,
          a5,
          a6,
          a7);
  v13 = v12;
  if ( v12 && dword_1C02117B4 && (byte_1C0219087 & 0x20) != 0 )
  {
    LODWORD(v16) = v12;
    v23 = a2;
    McTemplateK0ppq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_WORK_REQUEST_INLINE_FAILURE,
      (const GUID *)&v23,
      a1,
      a2,
      v16);
  }
  return v13;
}

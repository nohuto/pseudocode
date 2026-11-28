/*
 * XREFs of NdkpiWrite @ 0x1C00B5D70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppq_EtwWriteTransfer @ 0x1C01459EC (McTemplateK0ppq_EtwWriteTransfer.c)
 *     McTemplateK0pppqqdqdxq_EtwWriteTransfer @ 0x1C01C5C64 (McTemplateK0pppqqdqdxq_EtwWriteTransfer.c)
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
  unsigned int v11; // eax
  unsigned int v12; // ebx
  unsigned int i; // ebx
  __int64 v15; // [rsp+28h] [rbp-B0h]
  __int64 v16; // [rsp+28h] [rbp-B0h]
  int v17; // [rsp+30h] [rbp-A8h]
  char v18; // [rsp+38h] [rbp-A0h]
  __int128 v19; // [rsp+70h] [rbp-68h] BYREF

  if ( (byte_1C0222707 & 0x10) != 0 )
  {
    for ( i = 0; i < a4; ++i )
    {
      if ( dword_1C021B774 )
      {
        v19 = 0LL;
        if ( (byte_1C0222707 & 0x10) != 0 )
        {
          v18 = *((_DWORD *)a3 + 3);
          v17 = *((_DWORD *)a3 + 2);
          v16 = *a3;
          v19 = a2;
          McTemplateK0pppqqdqdxq_EtwWriteTransfer(
            (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&NDKPI_WRITE,
            (unsigned int)&v19,
            a1,
            a2,
            v16,
            v17,
            v18,
            a4,
            a7,
            i + 1,
            a5,
            a6);
        }
      }
    }
  }
  v11 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, __int64 *, _QWORD, __int64, int, int))(*(_QWORD *)(a1 + 16) + 72LL))(
          a1,
          a2,
          a3,
          a4,
          a5,
          a6,
          a7);
  v12 = v11;
  if ( v11 && dword_1C021B774 && (byte_1C0222707 & 0x20) != 0 )
  {
    LODWORD(v15) = v11;
    v19 = a2;
    McTemplateK0ppq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&NDKPI_WORK_REQUEST_INLINE_FAILURE,
      (unsigned int)&v19,
      a1,
      a2,
      v15);
  }
  return v12;
}

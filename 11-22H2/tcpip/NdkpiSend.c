/*
 * XREFs of NdkpiSend @ 0x1C00B2E50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppq_EtwWriteTransfer @ 0x1C0144ECC (McTemplateK0ppq_EtwWriteTransfer.c)
 *     McTemplateK0pppqqdqd_EtwWriteTransfer @ 0x1C01C4BF4 (McTemplateK0pppqqdqd_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiSend(__int64 a1, unsigned __int64 a2, __int64 *a3, unsigned int a4, int a5)
{
  unsigned int v9; // eax
  unsigned int v10; // ebx
  unsigned int i; // ebx
  __int64 v13; // [rsp+28h] [rbp-90h]
  __int64 v14; // [rsp+28h] [rbp-90h]
  int v15; // [rsp+30h] [rbp-88h]
  char v16; // [rsp+38h] [rbp-80h]
  __int128 v17; // [rsp+60h] [rbp-58h] BYREF

  if ( (byte_1C0221747 & 0x10) != 0 )
  {
    for ( i = 0; i < a4; ++i )
    {
      if ( dword_1C021A774 )
      {
        v17 = 0LL;
        if ( (byte_1C0221747 & 0x10) != 0 )
        {
          v16 = *((_DWORD *)a3 + 3);
          v15 = *((_DWORD *)a3 + 2);
          v14 = *a3;
          v17 = a2;
          McTemplateK0pppqqdqd_EtwWriteTransfer(
            (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&NDKPI_SEND,
            (unsigned int)&v17,
            a1,
            a2,
            v14,
            v15,
            v16,
            a4,
            a5,
            i + 1);
        }
      }
    }
  }
  v9 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, __int64 *, _QWORD, int))(*(_QWORD *)(a1 + 16) + 24LL))(
         a1,
         a2,
         a3,
         a4,
         a5);
  v10 = v9;
  if ( v9 && dword_1C021A774 && (byte_1C0221747 & 0x20) != 0 )
  {
    LODWORD(v13) = v9;
    v17 = a2;
    McTemplateK0ppq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&NDKPI_WORK_REQUEST_INLINE_FAILURE,
      (unsigned int)&v17,
      a1,
      a2,
      v13);
  }
  return v10;
}

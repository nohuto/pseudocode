/*
 * XREFs of NdkpiReceive @ 0x1C00B2B50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppq_EtwWriteTransfer @ 0x1C0144ECC (McTemplateK0ppq_EtwWriteTransfer.c)
 *     McTemplateK0pppqqdqd_EtwWriteTransfer @ 0x1C01C4BF4 (McTemplateK0pppqqdqd_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiReceive(__int64 a1, unsigned __int64 a2, __int64 *a3, unsigned int a4)
{
  unsigned int v8; // eax
  unsigned int v9; // ebx
  unsigned int i; // ebx
  __int64 v12; // [rsp+28h] [rbp-80h]
  __int64 v13; // [rsp+28h] [rbp-80h]
  int v14; // [rsp+30h] [rbp-78h]
  char v15; // [rsp+38h] [rbp-70h]
  __int128 v16; // [rsp+60h] [rbp-48h] BYREF

  if ( (byte_1C0221747 & 0x10) != 0 )
  {
    for ( i = 0; i < a4; ++i )
    {
      if ( dword_1C021A774 )
      {
        v16 = 0LL;
        if ( (byte_1C0221747 & 0x10) != 0 )
        {
          v15 = *((_DWORD *)a3 + 3);
          v14 = *((_DWORD *)a3 + 2);
          v13 = *a3;
          v16 = a2;
          McTemplateK0pppqqdqd_EtwWriteTransfer(
            (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&NDKPI_RECEIVE,
            (unsigned int)&v16,
            a1,
            a2,
            v13,
            v14,
            v15,
            a4,
            0,
            i + 1);
        }
      }
    }
  }
  v8 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, __int64 *, _QWORD))(*(_QWORD *)(a1 + 16) + 32LL))(
         a1,
         a2,
         a3,
         a4);
  v9 = v8;
  if ( v8 && dword_1C021A774 && (byte_1C0221747 & 0x20) != 0 )
  {
    LODWORD(v12) = v8;
    v16 = a2;
    McTemplateK0ppq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&NDKPI_WORK_REQUEST_INLINE_FAILURE,
      (unsigned int)&v16,
      a1,
      a2,
      v12);
  }
  return v9;
}

/*
 * XREFs of NdkpiSendAndInvalidate @ 0x1C00B2FB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppq_EtwWriteTransfer @ 0x1C0144ECC (McTemplateK0ppq_EtwWriteTransfer.c)
 *     McTemplateK0pppqqdqdq_EtwWriteTransfer @ 0x1C01C4CC8 (McTemplateK0pppqqdqdq_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiSendAndInvalidate(__int64 a1, unsigned __int64 a2, __int64 a3, unsigned int a4, int a5, int a6)
{
  unsigned int v10; // eax
  unsigned int v11; // ebx
  unsigned int i; // ebx
  __int64 v14; // [rsp+28h] [rbp-90h]
  __int64 v15; // [rsp+58h] [rbp-60h]
  __int128 v16; // [rsp+60h] [rbp-58h] BYREF

  if ( (byte_1C0221747 & 0x10) != 0 )
  {
    for ( i = 0; i < a4; ++i )
    {
      if ( dword_1C021A774 )
      {
        v16 = 0LL;
        if ( (byte_1C0221747 & 0x10) != 0 )
        {
          LODWORD(v15) = a6;
          McTemplateK0pppqqdqdq_EtwWriteTransfer(
            (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
            a2,
            (unsigned int)&v16,
            a1,
            a2,
            *(_QWORD *)a3,
            *(_DWORD *)(a3 + 8),
            *(_DWORD *)(a3 + 12),
            a4,
            a5,
            i + 1,
            v15,
            a2,
            0LL);
        }
      }
    }
  }
  v10 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, __int64, _QWORD, int, int))(*(_QWORD *)(a1 + 16) + 80LL))(
          a1,
          a2,
          a3,
          a4,
          a5,
          a6);
  v11 = v10;
  if ( v10 && dword_1C021A774 && (byte_1C0221747 & 0x20) != 0 )
  {
    LODWORD(v14) = v10;
    v16 = a2;
    McTemplateK0ppq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&NDKPI_WORK_REQUEST_INLINE_FAILURE,
      (unsigned int)&v16,
      a1,
      a2,
      v14);
  }
  return v11;
}

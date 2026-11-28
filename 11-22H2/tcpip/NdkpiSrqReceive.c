/*
 * XREFs of NdkpiSrqReceive @ 0x1C01C7910
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppq_EtwWriteTransfer @ 0x1C0144ECC (McTemplateK0ppq_EtwWriteTransfer.c)
 *     McTemplateK0pppqqdqd_EtwWriteTransfer @ 0x1C01C4BF4 (McTemplateK0pppqqdqd_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiSrqReceive(__int64 a1, unsigned __int64 a2, __int64 *a3, unsigned int a4)
{
  unsigned int i; // ebx
  unsigned int v9; // eax
  unsigned int v10; // ebx
  __int64 v12; // [rsp+28h] [rbp-80h]
  __int64 v13; // [rsp+28h] [rbp-80h]
  __int64 v14; // [rsp+30h] [rbp-78h]
  __int64 v15; // [rsp+38h] [rbp-70h]
  __int64 v16; // [rsp+40h] [rbp-68h]
  __int64 v17; // [rsp+48h] [rbp-60h]
  __int64 v18; // [rsp+50h] [rbp-58h]
  unsigned __int128 v19; // [rsp+60h] [rbp-48h] BYREF

  if ( (byte_1C0221747 & 0x10) != 0 )
  {
    for ( i = 0; i < a4; ++i )
    {
      if ( dword_1C021A774 )
      {
        v19 = 0LL;
        if ( (byte_1C0221747 & 0x10) != 0 )
        {
          LODWORD(v18) = i + 1;
          LODWORD(v17) = 0;
          LODWORD(v16) = a4;
          LODWORD(v15) = *((_DWORD *)a3 + 3);
          LODWORD(v14) = *((_DWORD *)a3 + 2);
          v13 = *a3;
          v19 = a2;
          McTemplateK0pppqqdqd_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &NDKPI_SRQRECEIVE,
            (const GUID *)&v19,
            a1,
            a2,
            v13,
            v14,
            v15,
            v16,
            v17,
            v18);
        }
      }
    }
  }
  v9 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, __int64 *, _QWORD))(*(_QWORD *)(a1 + 16) + 24LL))(
         a1,
         a2,
         a3,
         a4);
  v10 = v9;
  if ( v9 && dword_1C021A774 && (byte_1C0221747 & 0x20) != 0 )
  {
    LODWORD(v12) = v9;
    v19 = a2;
    McTemplateK0ppq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_SRQ_WORK_REQUEST_INLINE_FAILURE,
      (const GUID *)&v19,
      a1,
      a2,
      v12);
  }
  return v10;
}

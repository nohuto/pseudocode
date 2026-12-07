/*
 * XREFs of NdkpiSend
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0pppqqdqd_EtwWriteTransfer
 *     McTemplateK0ppq_EtwWriteTransfer
 */

__int64 __fastcall NdkpiSend(__int64 a1, unsigned __int64 a2, __int64 *a3, unsigned int a4, int a5)
{
  unsigned int v9; // eax
  unsigned int v10; // ebx
  unsigned int i; // ebx
  __int64 v13; // [rsp+28h] [rbp-90h]
  __int64 v14; // [rsp+28h] [rbp-90h]
  __int64 v15; // [rsp+30h] [rbp-88h]
  __int64 v16; // [rsp+38h] [rbp-80h]
  __int64 v17; // [rsp+40h] [rbp-78h]
  __int64 v18; // [rsp+48h] [rbp-70h]
  __int64 v19; // [rsp+50h] [rbp-68h]
  unsigned __int128 v20; // [rsp+60h] [rbp-58h] BYREF

  if ( (unk_1C0222707 & 0x10) != 0 )
  {
    for ( i = 0; i < a4; ++i )
    {
      if ( dword_1C021B774 )
      {
        v20 = 0LL;
        if ( (unk_1C0222707 & 0x10) != 0 )
        {
          LODWORD(v19) = i + 1;
          LODWORD(v18) = a5;
          LODWORD(v17) = a4;
          LODWORD(v16) = *((_DWORD *)a3 + 3);
          LODWORD(v15) = *((_DWORD *)a3 + 2);
          v14 = *a3;
          v20 = a2;
          McTemplateK0pppqqdqd_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &NDKPI_SEND,
            (const GUID *)&v20,
            a1,
            a2,
            v14,
            v15,
            v16,
            v17,
            v18,
            v19);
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
  if ( v9 && dword_1C021B774 && (unk_1C0222707 & 0x20) != 0 )
  {
    LODWORD(v13) = v9;
    v20 = a2;
    McTemplateK0ppq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_WORK_REQUEST_INLINE_FAILURE,
      (const GUID *)&v20,
      a1,
      a2,
      v13);
  }
  return v10;
}

/*
 * XREFs of NdkpiGetCqResultsEx @ 0x1C01BD6C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqqppddqx_EtwWriteTransfer @ 0x1C01BAB08 (McTemplateK0pqqppddqx_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiGetCqResultsEx(__int64 a1, __int64 a2)
{
  unsigned int v4; // eax
  unsigned int v5; // esi
  unsigned int v6; // edi
  __int64 *v7; // rbx
  __int64 v9; // [rsp+20h] [rbp-78h]
  __int64 v10; // [rsp+28h] [rbp-70h]
  __int64 v11; // [rsp+40h] [rbp-58h]
  __int64 v12; // [rsp+48h] [rbp-50h]
  __int64 v13; // [rsp+50h] [rbp-48h]
  __int64 v14; // [rsp+58h] [rbp-40h]
  GUID v15; // [rsp+60h] [rbp-38h] BYREF

  v4 = (*(__int64 (**)(void))(*(_QWORD *)(a1 + 16) + 48LL))();
  v5 = v4;
  if ( (byte_1C0219087 & 0x10) != 0 )
  {
    v6 = 0;
    if ( v4 )
    {
      v7 = (__int64 *)(a2 + 32);
      do
      {
        if ( dword_1C02117B4 )
        {
          v15 = 0LL;
          if ( (byte_1C0219087 & 0x10) != 0 )
          {
            v14 = *v7;
            LODWORD(v13) = *((_DWORD *)v7 - 2);
            LODWORD(v12) = v5;
            LODWORD(v11) = v6 + 1;
            *(_QWORD *)&v15.Data1 = *(v7 - 2);
            LODWORD(v10) = *((_DWORD *)v7 - 7);
            LODWORD(v9) = *((_DWORD *)v7 - 8);
            McTemplateK0pqqppddqx_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              v6 + 1,
              &v15,
              a1,
              v9,
              v10,
              *(v7 - 3),
              *(_QWORD *)&v15.Data1,
              v11,
              v12,
              v13,
              v14);
          }
        }
        ++v6;
        v7 += 5;
      }
      while ( v6 < v5 );
    }
  }
  return v5;
}

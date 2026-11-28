/*
 * XREFs of NdkpiGetCqResults @ 0x1C01BD5E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqqppdd_EtwWriteTransfer @ 0x1C01BAA4C (McTemplateK0pqqppdd_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiGetCqResults(__int64 a1, __int64 a2)
{
  unsigned int v4; // eax
  __int64 v5; // rdx
  unsigned int v6; // esi
  unsigned int v7; // edi
  _QWORD *v8; // rbx
  __int64 v10; // [rsp+20h] [rbp-68h]
  __int64 v11; // [rsp+28h] [rbp-60h]
  __int64 v12; // [rsp+40h] [rbp-48h]
  __int64 v13; // [rsp+48h] [rbp-40h]
  GUID v14; // [rsp+50h] [rbp-38h] BYREF

  v4 = (*(__int64 (**)(void))(*(_QWORD *)(a1 + 16) + 32LL))();
  v6 = v4;
  if ( (byte_1C0219087 & 0x10) != 0 )
  {
    v7 = 0;
    if ( v4 )
    {
      v8 = (_QWORD *)(a2 + 8);
      do
      {
        if ( dword_1C02117B4 )
        {
          v14 = 0LL;
          if ( (byte_1C0219087 & 0x10) != 0 )
          {
            LODWORD(v13) = v6;
            LODWORD(v12) = v7 + 1;
            *(_QWORD *)&v14.Data1 = v8[1];
            LODWORD(v11) = *((_DWORD *)v8 - 1);
            LODWORD(v10) = *((_DWORD *)v8 - 2);
            McTemplateK0pqqppdd_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              v5,
              &v14,
              a1,
              v10,
              v11,
              *v8,
              *(_QWORD *)&v14.Data1,
              v12,
              v13);
          }
        }
        ++v7;
        v8 += 3;
      }
      while ( v7 < v6 );
    }
  }
  return v6;
}

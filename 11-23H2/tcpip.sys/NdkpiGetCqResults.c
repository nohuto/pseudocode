/*
 * XREFs of NdkpiGetCqResults
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0pqqppdd_EtwWriteTransfer
 */

__int64 __fastcall NdkpiGetCqResults(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  unsigned int v5; // esi
  unsigned int v7; // edi
  _QWORD *v8; // rbx
  __int64 v9; // [rsp+20h] [rbp-68h]
  __int64 v10; // [rsp+28h] [rbp-60h]
  __int64 v11; // [rsp+40h] [rbp-48h]
  __int64 v12; // [rsp+48h] [rbp-40h]
  GUID v13; // [rsp+50h] [rbp-38h] BYREF

  v5 = (*(__int64 (**)(void))(*(_QWORD *)(a1 + 16) + 32LL))();
  if ( (unk_1C0222707 & 0x10) != 0 )
  {
    v7 = 0;
    if ( v5 )
    {
      v8 = (_QWORD *)(a2 + 8);
      do
      {
        if ( dword_1C021B774 )
        {
          v13 = 0LL;
          if ( (unk_1C0222707 & 0x10) != 0 )
          {
            LODWORD(v12) = v5;
            LODWORD(v11) = v7 + 1;
            *(_QWORD *)&v13.Data1 = v8[1];
            LODWORD(v10) = *((_DWORD *)v8 - 1);
            LODWORD(v9) = *((_DWORD *)v8 - 2);
            McTemplateK0pqqppdd_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              v4,
              &v13,
              a1,
              v9,
              v10,
              *v8,
              *(_QWORD *)&v13.Data1,
              v11,
              v12);
          }
        }
        ++v7;
        v8 += 3;
      }
      while ( v7 < v5 );
    }
  }
  return v5;
}

/*
 * XREFs of NdkpiGetCqResultsEx @ 0x1C00B33B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqqppddqx_EtwWriteTransfer @ 0x1C01C63C8 (McTemplateK0pqqppddqx_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiGetCqResultsEx(__int64 a1, __int64 a2)
{
  int v3; // ebp
  unsigned int v4; // esi
  unsigned int v6; // edi
  _QWORD *v7; // rbx
  __int128 v8; // [rsp+60h] [rbp-38h] BYREF

  v3 = a1;
  v4 = (*(__int64 (**)(void))(*(_QWORD *)(a1 + 16) + 48LL))();
  if ( (byte_1C0222707 & 0x10) != 0 )
  {
    v6 = 0;
    if ( v4 )
    {
      v7 = (_QWORD *)(a2 + 32);
      do
      {
        if ( dword_1C021B774 )
        {
          v8 = 0LL;
          if ( (byte_1C0222707 & 0x10) != 0 )
            McTemplateK0pqqppddqx_EtwWriteTransfer(
              (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
              v6 + 1,
              (unsigned int)&v8,
              v3,
              *((_DWORD *)v7 - 8),
              *((_DWORD *)v7 - 7),
              *(v7 - 3),
              *(v7 - 2),
              v6 + 1,
              v4,
              *((_DWORD *)v7 - 2),
              *v7,
              *(v7 - 2),
              *((_QWORD *)&v8 + 1));
        }
        ++v6;
        v7 += 5;
      }
      while ( v6 < v4 );
    }
  }
  return v4;
}

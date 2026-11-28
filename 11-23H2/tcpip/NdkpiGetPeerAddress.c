/*
 * XREFs of NdkpiGetPeerAddress @ 0x1C00BFDF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqqqbr3_EtwWriteTransfer @ 0x1C00DD0F8 (McTemplateK0pqqqbr3_EtwWriteTransfer.c)
 *     McTemplateK0pqqq_EtwWriteTransfer @ 0x1C0147960 (McTemplateK0pqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiGetPeerAddress(__int64 a1, __int64 a2, int *a3)
{
  int v6; // eax
  unsigned int v7; // edi
  int v9; // [rsp+30h] [rbp-48h]
  __int64 v10; // [rsp+40h] [rbp-38h] BYREF
  __int64 v11; // [rsp+48h] [rbp-30h]

  v6 = (*(__int64 (**)(void))(*(_QWORD *)(a1 + 16) + 72LL))();
  v7 = v6;
  if ( v6 < 0 )
  {
    if ( dword_1C021B774 && (byte_1C0222707 & 0x20) != 0 )
    {
      v11 = 0LL;
      v10 = a1;
      McTemplateK0pqqq_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&NDKPI_GET_SOCKADDR_FAILURE,
        (unsigned int)&v10,
        a1,
        8,
        1,
        v6);
    }
  }
  else if ( dword_1C021B774 && (byte_1C0222707 & 0x10) != 0 )
  {
    v9 = *a3;
    v11 = 0LL;
    v10 = a1;
    McTemplateK0pqqqbr3_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&NDKPI_GET_SOCKADDR,
      (unsigned int)&v10,
      a1,
      8,
      1,
      v9,
      a2);
  }
  return v7;
}

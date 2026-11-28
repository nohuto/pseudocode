/*
 * XREFs of NdkpiGetPrivilegedMemoryRegionToken @ 0x1C00BF860
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqqq_EtwWriteTransfer @ 0x1C0146E40 (McTemplateK0pqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiGetPrivilegedMemoryRegionToken(__int64 a1, int *a2)
{
  __int64 result; // rax
  int v5; // eax
  _QWORD v6[2]; // [rsp+40h] [rbp-28h] BYREF

  result = (*(__int64 (**)(void))(*(_QWORD *)(a1 + 16) + 56LL))();
  if ( dword_1C021A774 )
  {
    if ( (byte_1C0221747 & 0x10) != 0 )
    {
      v5 = *a2;
      v6[1] = 0LL;
      v6[0] = a1;
      return McTemplateK0pqqq_EtwWriteTransfer(
               (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
               (unsigned int)&NDKPI_GET_TOKEN,
               (unsigned int)v6,
               a1,
               6,
               2,
               v5);
    }
  }
  return result;
}

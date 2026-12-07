/*
 * XREFs of NdkpiGetPrivilegedMemoryRegionToken
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0pqqq_EtwWriteTransfer
 */

NTSTATUS __fastcall NdkpiGetPrivilegedMemoryRegionToken(__int64 a1, int *a2)
{
  NTSTATUS result; // eax
  int v5; // eax
  int v6; // [rsp+20h] [rbp-48h]
  int v7; // [rsp+28h] [rbp-40h]
  int v8; // [rsp+30h] [rbp-38h]
  GUID v9; // [rsp+40h] [rbp-28h] BYREF

  result = (*(__int64 (**)(void))(*(_QWORD *)(a1 + 16) + 56LL))();
  if ( dword_1C021B774 )
  {
    if ( (unk_1C0222707 & 0x10) != 0 )
    {
      v5 = *a2;
      *(_QWORD *)v9.Data4 = 0LL;
      v8 = v5;
      v7 = 2;
      v6 = 6;
      *(_QWORD *)&v9.Data1 = a1;
      return McTemplateK0pqqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_GET_TOKEN, &v9, a1, v6, v7, v8);
    }
  }
  return result;
}

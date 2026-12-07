/*
 * XREFs of NdkpiGetLocalTokenFromMr
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0pqqq_EtwWriteTransfer
 */

__int64 __fastcall NdkpiGetLocalTokenFromMr(__int64 a1)
{
  unsigned int v2; // edi
  int v4; // [rsp+20h] [rbp-48h]
  int v5; // [rsp+28h] [rbp-40h]
  int v6; // [rsp+30h] [rbp-38h]
  GUID v7; // [rsp+40h] [rbp-28h] BYREF

  v2 = (*(__int64 (**)(void))(*(_QWORD *)(a1 + 16) + 48LL))();
  if ( dword_1C021B774 && (unk_1C0222707 & 0x10) != 0 )
  {
    v6 = v2;
    v5 = 0;
    v4 = 4;
    *(_QWORD *)v7.Data4 = 0LL;
    *(_QWORD *)&v7.Data1 = a1;
    McTemplateK0pqqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_GET_TOKEN, &v7, a1, v4, v5, v6);
  }
  return v2;
}

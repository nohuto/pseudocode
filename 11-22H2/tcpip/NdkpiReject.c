/*
 * XREFs of NdkpiReject @ 0x1C01C76F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00DC04E (McTemplateK0pqq_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiReject(__int64 a1, __int64 a2, int a3)
{
  unsigned int v5; // eax
  unsigned int v6; // edi
  int v8; // [rsp+20h] [rbp-48h]
  int v9; // [rsp+28h] [rbp-40h]
  GUID v10; // [rsp+30h] [rbp-38h] BYREF

  v5 = (*(__int64 (**)(void))(*(_QWORD *)(a1 + 16) + 48LL))();
  v6 = v5;
  if ( dword_1C021A774 && (byte_1C0221747 & 0x10) != 0 )
  {
    *(_QWORD *)v10.Data4 = 0LL;
    v9 = v5;
    v8 = a3;
    *(_QWORD *)&v10.Data1 = a1;
    McTemplateK0pqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_REJECT, &v10, a1, v8, v9);
  }
  return v6;
}

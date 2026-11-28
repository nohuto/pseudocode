/*
 * XREFs of NdkpiCloseCq @ 0x1C01BB2E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqp_EtwWriteTransfer @ 0x1C012DE38 (McTemplateK0pqp_EtwWriteTransfer.c)
 *     ndkpiCloseCompletionCore @ 0x1C01BF058 (ndkpiCloseCompletionCore.c)
 */

__int64 __fastcall NdkpiCloseCq(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  unsigned int v7; // edi
  int v9; // [rsp+20h] [rbp-48h]
  GUID v10; // [rsp+30h] [rbp-38h] BYREF

  v4 = *(_QWORD *)(a1 + 8);
  if ( dword_1C02117B4 && (byte_1C0219087 & 0x10) != 0 )
  {
    *(_QWORD *)v10.Data4 = 0LL;
    *(_QWORD *)&v10.Data1 = a3;
    v9 = 3;
    McTemplateK0pqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_CLOSE_OBJ, &v10, a1, v9, a3);
  }
  *(_QWORD *)(v4 + 8) = a2;
  *(_QWORD *)(v4 + 16) = a3;
  v7 = (**(__int64 (__fastcall ***)(__int64, __int64 (__fastcall *)(_SLIST_ENTRY *), __int64))(a1 + 16))(
         a1,
         NdkpiCloseCompletion,
         v4);
  if ( v7 != 259 )
    ndkpiCloseCompletionCore((PSLIST_ENTRY)v4);
  return v7;
}

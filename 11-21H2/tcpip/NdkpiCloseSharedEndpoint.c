/*
 * XREFs of NdkpiCloseSharedEndpoint @ 0x1C01BB770
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqp_EtwWriteTransfer @ 0x1C012DE38 (McTemplateK0pqp_EtwWriteTransfer.c)
 *     ndkpiCloseCompletionCore @ 0x1C01BF058 (ndkpiCloseCompletionCore.c)
 */

__int64 __fastcall NdkpiCloseSharedEndpoint(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  unsigned int v5; // edi
  int v7; // [rsp+20h] [rbp-38h]
  GUID v8; // [rsp+30h] [rbp-28h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(v3 + 8) = a2;
  *(_QWORD *)(v3 + 16) = a3;
  if ( dword_1C02117B4 && (byte_1C0219087 & 0x10) != 0 )
  {
    *(_QWORD *)v8.Data4 = 0LL;
    *(_QWORD *)&v8.Data1 = a3;
    v7 = 7;
    McTemplateK0pqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_CLOSE_OBJ, &v8, a1, v7, a3);
  }
  v5 = (**(__int64 (__fastcall ***)(__int64, __int64 (__fastcall *)(_SLIST_ENTRY *), __int64))(a1 + 16))(
         a1,
         NdkpiCloseCompletion,
         v3);
  if ( v5 != 259 )
    ndkpiCloseCompletionCore((PSLIST_ENTRY)v3);
  return v5;
}

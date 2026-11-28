/*
 * XREFs of NdkpiCloseConnector @ 0x1C00BF180
 * Callers:
 *     <none>
 * Callees:
 *     ndkpiCloseCompletionCore @ 0x1C00BD448 (ndkpiCloseCompletionCore.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqp_EtwWriteTransfer @ 0x1C014507C (McTemplateK0pqp_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiCloseConnector(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rbx
  unsigned int v5; // edi
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF

  v3 = *(_QWORD **)(a1 + 8);
  v3[1] = a2;
  v3[2] = a3;
  if ( dword_1C021A774 && (byte_1C0221747 & 0x10) != 0 )
    McTemplateK0pqp_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&NDKPI_CLOSE_OBJ,
      (unsigned int)&v7,
      a1,
      8,
      a3,
      a3,
      0LL);
  v5 = (**(__int64 (__fastcall ***)(__int64, __int64 (__fastcall *)(void *), _QWORD *))(a1 + 16))(
         a1,
         NdkpiCloseCompletion,
         v3);
  if ( v5 != 259 )
    ndkpiCloseCompletionCore(v3, 1u);
  return v5;
}

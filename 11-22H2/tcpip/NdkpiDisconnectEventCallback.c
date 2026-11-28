/*
 * XREFs of NdkpiDisconnectEventCallback @ 0x1C00BFB80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0p_EtwWriteTransfer @ 0x1C00DC35C (McTemplateK0p_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiDisconnectEventCallback(__int64 a1)
{
  __int64 v3; // r9
  _QWORD v4[2]; // [rsp+20h] [rbp-28h] BYREF

  if ( dword_1C021A774 && (byte_1C0221747 & 0x10) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 32);
    v4[1] = 0LL;
    v4[0] = v3;
    McTemplateK0p_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_DISCONNECT_EVENT_CALLBACK, v4, v3);
  }
  return (*(__int64 (__fastcall **)(_QWORD))(a1 + 24))(*(_QWORD *)(a1 + 32));
}

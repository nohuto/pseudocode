/*
 * XREFs of NdkpiDisconnectEventCallback @ 0x1C01BD2B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0p_EtwWriteTransfer @ 0x1C0134868 (McTemplateK0p_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiDisconnectEventCallback(__int64 a1)
{
  __int64 v2; // r9
  GUID v4; // [rsp+20h] [rbp-28h] BYREF

  if ( dword_1C02117B4 && (byte_1C0219087 & 0x10) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 32);
    *(_QWORD *)v4.Data4 = 0LL;
    *(_QWORD *)&v4.Data1 = v2;
    McTemplateK0p_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_DISCONNECT_EVENT_CALLBACK, &v4);
  }
  return (*(__int64 (__fastcall **)(_QWORD))(a1 + 24))(*(_QWORD *)(a1 + 32));
}

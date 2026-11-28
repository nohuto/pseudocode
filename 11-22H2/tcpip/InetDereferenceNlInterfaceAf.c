/*
 * XREFs of InetDereferenceNlInterfaceAf @ 0x1C009C3F4
 * Callers:
 *     TcpUnlinkNcmContext @ 0x1C008B820 (TcpUnlinkNcmContext.c)
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C0095BFC (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     OlmDereferenceAfInfo @ 0x1C009C3C8 (OlmDereferenceAfInfo.c)
 *     TcpTcbProcessNotificationChannelSetup @ 0x1C00A299C (TcpTcbProcessNotificationChannelSetup.c)
 *     InetHandleSockOptSioWakeIf @ 0x1C01D2F40 (InetHandleSockOptSioWakeIf.c)
 * Callees:
 *     IppDereferenceNlClient @ 0x1C004B4F0 (IppDereferenceNlClient.c)
 *     IppDereferenceInterface @ 0x1C004CEB4 (IppDereferenceInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetDereferenceNlInterfaceAf(__int64 a1, void *a2)
{
  _QWORD *v3; // rdx
  __int64 (__fastcall *v4)(__int64); // rax
  _QWORD *v6; // [rsp+20h] [rbp-38h] BYREF
  __int128 v7; // [rsp+28h] [rbp-30h]
  void *v8; // [rsp+38h] [rbp-20h]
  __int64 v9; // [rsp+40h] [rbp-18h]

  v9 = 0LL;
  v3 = *(_QWORD **)(a1 + 40);
  v6 = v3;
  v7 = 0LL;
  v8 = a2;
  v4 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 48) + 208LL);
  if ( v4 != IpNlpDereferenceInterface )
    return v4((__int64)&v6);
  IppDereferenceNlClient(v3);
  return IppDereferenceInterface(a2);
}

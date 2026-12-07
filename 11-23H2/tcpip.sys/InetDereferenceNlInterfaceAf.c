/*
 * XREFs of InetDereferenceNlInterfaceAf
 * Callers:
 *     InetHandleSockOptSioWakeIf
 *     OlmDereferenceAfInfo
 *     TcpTcbProcessNotificationChannelSetup
 *     TcpTcbProcessNotificationChannelSetupRequest
 *     TcpUnlinkNcmContext
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IppDereferenceInterface
 *     IppDereferenceNlClient
 */

__int64 __fastcall InetDereferenceNlInterfaceAf(__int64 a1, void *a2)
{
  __int64 v3; // rdx
  __int64 (__fastcall *v4)(); // rax
  __int64 v6; // [rsp+20h] [rbp-38h] BYREF
  __int128 v7; // [rsp+28h] [rbp-30h]
  void *v8; // [rsp+38h] [rbp-20h]
  __int64 v9; // [rsp+40h] [rbp-18h]

  v9 = 0LL;
  v3 = *(_QWORD *)(a1 + 40);
  v6 = v3;
  v7 = 0LL;
  v8 = a2;
  v4 = *(__int64 (__fastcall **)())(*(_QWORD *)(a1 + 48) + 208LL);
  if ( v4 != IpNlpDereferenceInterface )
  {
    return ((__int64 (__fastcall *)(__int64 *))v4)(&v6);
  }
  IppDereferenceNlClient(v3);
  return IppDereferenceInterface(a2);
}

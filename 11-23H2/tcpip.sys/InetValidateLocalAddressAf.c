/*
 * XREFs of InetValidateLocalAddressAf
 * Callers:
 *     RawSendMessages
 *     RawSetDestinationEndpoint
 *     UdpSetDestinationEndpoint
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IpNlpValidateLocalAddress
 */

__int64 __fastcall InetValidateLocalAddressAf(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  char (__fastcall *v3)(__int64 *); // rax
  char v4; // al
  __int64 v6; // [rsp+20h] [rbp-38h] BYREF
  __int128 v7; // [rsp+28h] [rbp-30h]
  __int64 v8; // [rsp+38h] [rbp-20h]
  __int128 v9; // [rsp+40h] [rbp-18h]

  v6 = *(_QWORD *)(a1 + 40);
  v2 = *(_QWORD *)(a1 + 48);
  v7 = 0LL;
  v8 = a2;
  v9 = 0LL;
  v3 = *(char (__fastcall **)(__int64 *))(v2 + 160);
  if ( v3 == IpNlpValidateLocalAddress )
  {
    v4 = IpNlpValidateLocalAddress(&v6);
  }
  else
  {
    v4 = v3(&v6);
  }
  return v8 & -(__int64)(v4 != 0);
}

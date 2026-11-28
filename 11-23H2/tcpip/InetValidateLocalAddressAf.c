/*
 * XREFs of InetValidateLocalAddressAf @ 0x1C00D08A0
 * Callers:
 *     UdpSetDestinationEndpoint @ 0x1C005BE30 (UdpSetDestinationEndpoint.c)
 *     RawSendMessages @ 0x1C00A03A8 (RawSendMessages.c)
 *     RawSetDestinationEndpoint @ 0x1C015A41C (RawSetDestinationEndpoint.c)
 * Callees:
 *     IpNlpValidateLocalAddress @ 0x1C00D0910 (IpNlpValidateLocalAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetValidateLocalAddressAf(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 (__fastcall *v3)(__int64 *); // rax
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
  v3 = *(__int64 (__fastcall **)(__int64 *))(v2 + 160);
  if ( (char *)v3 == (char *)IpNlpValidateLocalAddress )
    v4 = IpNlpValidateLocalAddress(&v6);
  else
    v4 = v3(&v6);
  return v8 & -(__int64)(v4 != 0);
}

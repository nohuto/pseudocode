/*
 * XREFs of InetQueryInterfaceAf @ 0x1C01418B0
 * Callers:
 *     UdpQueryOffloadSupport @ 0x1C015977C (UdpQueryOffloadSupport.c)
 * Callees:
 *     IpNlpQueryInterface @ 0x1C008E080 (IpNlpQueryInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetQueryInterfaceAf(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64); // rax
  __int64 v7; // [rsp+20h] [rbp-38h] BYREF
  __int128 v8; // [rsp+28h] [rbp-30h]
  __int64 v9; // [rsp+38h] [rbp-20h]
  __int64 v10; // [rsp+40h] [rbp-18h]

  v3 = *(_QWORD *)(a1 + 40);
  v8 = 0LL;
  v10 = 0LL;
  v7 = v3;
  v4 = *(_QWORD *)(a1 + 48);
  v9 = a2;
  v5 = *(__int64 (__fastcall **)(__int64, __int64))(v4 + 168);
  if ( v5 == IpNlpQueryInterface )
    return IpNlpQueryInterface((__int64)&v7, a3);
  else
    return v5((__int64)&v7, a3);
}

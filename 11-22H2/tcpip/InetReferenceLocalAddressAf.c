/*
 * XREFs of InetReferenceLocalAddressAf @ 0x1C004AF70
 * Callers:
 *     TcpCreateTimeWaitTcb @ 0x1C004AA84 (TcpCreateTimeWaitTcb.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0057FA0 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpCreateSynTcb @ 0x1C0098ADC (TcpCreateSynTcb.c)
 * Callees:
 *     IpNlpReferenceLocalAddress @ 0x1C004AFD0 (IpNlpReferenceLocalAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetReferenceLocalAddressAf(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 (__fastcall *v3)(__int64 *); // rax
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  __int128 v6; // [rsp+28h] [rbp-30h]
  __int64 v7; // [rsp+38h] [rbp-20h]
  __int128 v8; // [rsp+40h] [rbp-18h]

  v5 = *(_QWORD *)(a1 + 40);
  v2 = *(_QWORD *)(a1 + 48);
  v6 = 0LL;
  v7 = a2;
  v8 = 0LL;
  v3 = *(__int64 (__fastcall **)(__int64 *))(v2 + 144);
  if ( (char *)v3 == (char *)IpNlpReferenceLocalAddress )
    return IpNlpReferenceLocalAddress(&v5);
  else
    return v3(&v5);
}

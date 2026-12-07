/*
 * XREFs of InetReferenceLocalAddressAf
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine
 *     TcpCreateSynTcb
 *     TcpCreateTimeWaitTcb
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IpNlpReferenceLocalAddress
 */

__int64 __fastcall InetReferenceLocalAddressAf(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 (__fastcall *v3)(__int64, __int64); // rax
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  __int128 v6; // [rsp+28h] [rbp-30h]
  __int64 v7; // [rsp+38h] [rbp-20h]
  __int128 v8; // [rsp+40h] [rbp-18h]

  v5 = *(_QWORD *)(a1 + 40);
  v2 = *(_QWORD *)(a1 + 48);
  v6 = 0LL;
  v7 = a2;
  v8 = 0LL;
  v3 = *(__int64 (__fastcall **)(__int64, __int64))(v2 + 144);
  if ( v3 == IpNlpReferenceLocalAddress )
  {
    return IpNlpReferenceLocalAddress((__int64)&v5, a2);
  }
  else
  {
    return ((__int64 (__fastcall *)(__int64 *))v3)(&v5);
  }
}

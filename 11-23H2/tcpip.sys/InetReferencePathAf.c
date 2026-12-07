/*
 * XREFs of InetReferencePathAf
 * Callers:
 *     RawDeliverDatagrams
 *     RawSendMessages
 *     UdpDeliverDatagrams
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IpNlpJoinPath
 *     memset
 */

__int64 __fastcall InetReferencePathAf(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 *v5; // rcx
  __int64 (__fastcall *v6)(__int64 *, __int64); // rax
  _QWORD v8[21]; // [rsp+20h] [rbp-A8h] BYREF

  memset(v8, 0, 0x98uLL);
  v4 = *(_QWORD *)(a1 + 48);
  v5 = *(__int64 **)(a1 + 40);
  v8[15] = a2;
  v6 = *(__int64 (__fastcall **)(__int64 *, __int64))(v4 + 64);
  if ( v6 == IpNlpJoinPath )
  {
    IpNlpJoinPath(v5, (__int64)v8);
  }
  else
  {
    v6(v5, (__int64)v8);
  }
  return v8[15];
}

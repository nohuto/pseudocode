/*
 * XREFs of InetReferencePathAf @ 0x1C00C5C1C
 * Callers:
 *     UdpDeliverDatagrams @ 0x1C001A340 (UdpDeliverDatagrams.c)
 *     RawDeliverDatagrams @ 0x1C00A5DA0 (RawDeliverDatagrams.c)
 *     RawSendMessages @ 0x1C00A7808 (RawSendMessages.c)
 * Callees:
 *     IpNlpJoinPath @ 0x1C00A7EF0 (IpNlpJoinPath.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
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
    IpNlpJoinPath(v5, (__int64)v8);
  else
    v6(v5, (__int64)v8);
  return v8[15];
}

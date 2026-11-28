/*
 * XREFs of InetReferencePathAf @ 0x1C00D253C
 * Callers:
 *     UdpDeliverDatagrams @ 0x1C0060D50 (UdpDeliverDatagrams.c)
 *     RawDeliverDatagrams @ 0x1C009DA3C (RawDeliverDatagrams.c)
 *     RawSendMessages @ 0x1C00A03A8 (RawSendMessages.c)
 * Callees:
 *     IpNlpJoinPath @ 0x1C005C630 (IpNlpJoinPath.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D5140 (memset.c)
 */

__int64 __fastcall InetReferencePathAf(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  _QWORD *v5; // rcx
  __int64 (__fastcall *v6)(_QWORD *, __int64); // rax
  _QWORD v8[21]; // [rsp+20h] [rbp-A8h] BYREF

  memset(v8, 0, 0x98uLL);
  v4 = *(_QWORD *)(a1 + 48);
  v5 = *(_QWORD **)(a1 + 40);
  v8[15] = a2;
  v6 = *(__int64 (__fastcall **)(_QWORD *, __int64))(v4 + 64);
  if ( v6 == IpNlpJoinPath )
    IpNlpJoinPath(v5, (__int64)v8);
  else
    v6(v5, (__int64)v8);
  return v8[15];
}

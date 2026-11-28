/*
 * XREFs of RawSegmentUro @ 0x1C015AAB4
 * Callers:
 *     RawCreateMessageIndications @ 0x1C009DD5C (RawCreateMessageIndications.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0017A00 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0017D10 (NetioRetreatNetBuffer.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     IpNlpSegmentUro @ 0x1C018EAF0 (IpNlpSegmentUro.c)
 */

__int64 __fastcall RawSegmentUro(__int64 a1, __int64 a2, ULONG a3)
{
  __int64 v3; // r14
  struct _NET_BUFFER **v4; // rdi
  __int64 v8; // rcx
  __int64 (__fastcall *v9)(__int64, __int64); // rax
  __int64 v10; // rax
  __int64 v11; // rbx

  LODWORD(v3) = HIDWORD(KeGetPcr()[1].LockArray);
  v4 = (struct _NET_BUFFER **)(a2 + 8);
  if ( *(_WORD *)(a1 + 24) == 23 )
    NetioRetreatNetBuffer(*v4, a3, 0);
  v8 = *(_QWORD *)(a1 + 40);
  v9 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 48) + 328LL);
  if ( v9 == IpNlpSegmentUro )
    v10 = IpNlpSegmentUro(v8, a2);
  else
    v10 = v9(v8, a2);
  v11 = v10;
  if ( *(_WORD *)(a1 + 24) != 23 )
  {
    if ( v10 )
      goto LABEL_10;
LABEL_11:
    ++*((_QWORD *)TcpipGlobalCounters + 40 * v3 + 30);
    return v11;
  }
  NetioAdvanceNetBuffer(*v4, a3);
  if ( !v11 )
    goto LABEL_11;
  NetioAdvanceNetBufferList(v11, a3);
LABEL_10:
  ++*((_QWORD *)TcpipGlobalCounters + 40 * v3 + 29);
  return v11;
}

/*
 * XREFs of RawSegmentUro @ 0x1C0147A2C
 * Callers:
 *     RawCreateMessageIndications @ 0x1C00A6000 (RawCreateMessageIndications.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0041520 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1C0045004 (NetioAdvanceNetBuffer.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     IpNlpSegmentUro @ 0x1C01801C0 (IpNlpSegmentUro.c)
 */

__int64 __fastcall RawSegmentUro(__int64 a1, __int64 a2, ULONG a3)
{
  __int64 v3; // r14
  __int64 v7; // rcx
  __int64 (__fastcall *v8)(__int64, __int64); // rax
  __int64 v9; // rax
  __int64 v10; // rbx

  LODWORD(v3) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( *(_WORD *)(a1 + 24) == 23 )
    NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(a2 + 8), a3, 0);
  v7 = *(_QWORD *)(a1 + 40);
  v8 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 48) + 328LL);
  if ( v8 == IpNlpSegmentUro )
    v9 = IpNlpSegmentUro(v7, a2);
  else
    v9 = v8(v7, a2);
  v10 = v9;
  if ( *(_WORD *)(a1 + 24) != 23 )
  {
    if ( v9 )
      goto LABEL_10;
LABEL_11:
    ++*((_QWORD *)TcpipGlobalCounters + 40 * v3 + 30);
    return v10;
  }
  NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(a2 + 8), a3);
  if ( !v10 )
    goto LABEL_11;
  NetioAdvanceNetBufferList(v10, a3);
LABEL_10:
  ++*((_QWORD *)TcpipGlobalCounters + 40 * v3 + 29);
  return v10;
}

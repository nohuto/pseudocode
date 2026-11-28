/*
 * XREFs of TcpTimeWaitTcbSend @ 0x1C00B3208
 * Callers:
 *     TcpTimeWaitTcbReceive @ 0x1C00B3074 (TcpTimeWaitTcbReceive.c)
 * Callees:
 *     InetSendDatagramsAf @ 0x1C008A8A8 (InetSendDatagramsAf.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C00B3380 (TcpDereferenceTimeWaitTcb.c)
 */

void __fastcall TcpTimeWaitTcbSend(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rsi
  __int64 v5; // r8
  __int64 v6; // rbx
  __int64 v7; // rcx
  char *v8; // rax
  char *v9; // rbx
  __int64 v10; // rax
  int v11; // [rsp+40h] [rbp-48h]
  __int64 v12; // [rsp+68h] [rbp-20h]

  v4 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
         TcpSendNetBufferListPool,
         260LL,
         20LL,
         8LL,
         TcpSendDatagramsComplete,
         0LL);
  if ( v4 )
  {
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v3, v2, v5) )
      *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(v4 + 16) + 10LL) + *(_QWORD *)(v4 + 16) + 16LL) = 0LL;
    v6 = *(_QWORD *)(v4 + 8);
    v7 = *(_QWORD *)(v6 + 8);
    if ( (*(_BYTE *)(v7 + 10) & 5) != 0 )
      v8 = *(char **)(v7 + 24);
    else
      v8 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v7, 0, MmCached, 0LL, 0, 0x40000000u);
    v9 = &v8[*(unsigned int *)(v6 + 16)];
    *(_WORD *)v9 = *(_WORD *)(a1 + 74);
    *((_WORD *)v9 + 1) = *(_WORD *)(a1 + 76);
    *((_DWORD *)v9 + 1) = _byteswap_ulong(*(_DWORD *)(a1 + 116));
    v10 = _byteswap_ulong(*(_DWORD *)(a1 + 112));
    *((_DWORD *)v9 + 2) = v10;
    *(_QWORD *)(v9 + 12) = 4176LL;
    LODWORD(v10) = HIDWORD(KeGetPcr()[1].LockArray);
    ++*(_QWORD *)(192 * v10 + *(_QWORD *)(*(_QWORD *)(a1 + 48) + 128LL) + 48);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 64));
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 56), 2u);
    InetSendDatagramsAf(
      *(_QWORD *)(a1 + 48),
      v4,
      a1 + 88,
      *(_QWORD *)(a1 + 80),
      0LL,
      *(_QWORD *)(a1 + 80),
      a1 + 88,
      *(_DWORD *)(a1 + 108),
      v11,
      0LL,
      **(_QWORD **)(*(_QWORD *)(a1 + 80) + 8LL),
      a1 + 74,
      4 * ((unsigned __int8)v9[12] >> 4),
      v12,
      0,
      *(_DWORD *)(a1 + 104));
    TcpDereferenceTimeWaitTcb(a1);
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 56), 2u);
  }
}

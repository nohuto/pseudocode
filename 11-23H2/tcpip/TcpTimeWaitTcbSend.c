/*
 * XREFs of TcpTimeWaitTcbSend @ 0x1C00BE104
 * Callers:
 *     TcpTimeWaitTcbReceive @ 0x1C00BDF70 (TcpTimeWaitTcbReceive.c)
 * Callees:
 *     InetSendDatagramsAf @ 0x1C00289EC (InetSendDatagramsAf.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C00AC75C (TcpDereferenceTimeWaitTcb.c)
 */

void __fastcall TcpTimeWaitTcbSend(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rsi
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rbx
  __int64 v8; // rcx
  char *v9; // rax
  char *v10; // rbx
  __int64 v11; // rax
  int v12; // [rsp+40h] [rbp-48h]
  __int64 v13; // [rsp+68h] [rbp-20h]

  v4 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(TcpSendNetBufferListPool, 260LL, 20LL);
  if ( v4 )
  {
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v3, v2, v5, v6) )
      *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(v4 + 16) + 10LL) + *(_QWORD *)(v4 + 16) + 16LL) = 0LL;
    v7 = *(_QWORD *)(v4 + 8);
    v8 = *(_QWORD *)(v7 + 8);
    if ( (*(_BYTE *)(v8 + 10) & 5) != 0 )
      v9 = *(char **)(v8 + 24);
    else
      v9 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v8, 0, MmCached, 0LL, 0, 0x40000000u);
    v10 = &v9[*(unsigned int *)(v7 + 16)];
    *(_WORD *)v10 = *(_WORD *)(a1 + 74);
    *((_WORD *)v10 + 1) = *(_WORD *)(a1 + 76);
    *((_DWORD *)v10 + 1) = _byteswap_ulong(*(_DWORD *)(a1 + 116));
    v11 = _byteswap_ulong(*(_DWORD *)(a1 + 112));
    *((_DWORD *)v10 + 2) = v11;
    *(_QWORD *)(v10 + 12) = 4176LL;
    LODWORD(v11) = HIDWORD(KeGetPcr()[1].LockArray);
    ++*(_QWORD *)(192 * v11 + *(_QWORD *)(*(_QWORD *)(a1 + 48) + 128LL) + 48);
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
      v12,
      0LL,
      **(_QWORD **)(*(_QWORD *)(a1 + 80) + 8LL),
      a1 + 74,
      4 * ((unsigned __int8)v10[12] >> 4),
      v13,
      0,
      *(_DWORD *)(a1 + 104));
    TcpDereferenceTimeWaitTcb((volatile signed __int32 *)a1);
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 56), 2u);
  }
}

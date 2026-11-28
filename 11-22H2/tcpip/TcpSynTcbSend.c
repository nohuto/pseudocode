/*
 * XREFs of TcpSynTcbSend @ 0x1C008CEC4
 * Callers:
 *     TcpCompleteAcceptSynTcb @ 0x1C008DDC0 (TcpCompleteAcceptSynTcb.c)
 *     TcpCloseSynTcb @ 0x1C014E9A0 (TcpCloseSynTcb.c)
 *     TcpRetransmitSynTcbSend @ 0x1C014EB98 (TcpRetransmitSynTcbSend.c)
 * Callees:
 *     InetSendDatagramsAf @ 0x1C00289AC (InetSendDatagramsAf.c)
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     TcpDereferenceSynTcb @ 0x1C008D678 (TcpDereferenceSynTcb.c)
 *     TcpHeaderSizeForSynSend @ 0x1C008D6AC (TcpHeaderSizeForSynSend.c)
 *     TcpOptionsForSynSend @ 0x1C008D720 (TcpOptionsForSynSend.c)
 *     TcpStartTimerSynTcb @ 0x1C008DC9C (TcpStartTimerSynTcb.c)
 */

void __fastcall TcpSynTcbSend(unsigned __int16 *SpinLock, __int64 a2, KIRQL a3)
{
  char v3; // si
  char v6; // bp
  int v7; // r9d
  int v8; // r8d
  int v9; // ecx
  int v10; // edx
  unsigned __int8 v11; // r15
  char v12; // r11
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // r13
  __int64 v18; // rbp
  __int64 v19; // rcx
  char *v20; // rax
  char *v21; // r14
  unsigned __int64 MicrosecondCount; // rax
  char v23; // r9
  char v24; // cl
  char v25; // r10
  unsigned __int64 v26; // rsi
  int v27; // r9d
  __int16 v28; // si
  KSPIN_LOCK v29; // rax
  KSPIN_LOCK v30; // rdx
  __int64 v31; // rbp
  __int64 v32; // rdx
  __int64 v33; // rcx
  int v34; // [rsp+40h] [rbp-78h]
  __int64 v35; // [rsp+68h] [rbp-50h]
  unsigned __int8 v36; // [rsp+C8h] [rbp+10h]

  v3 = a2;
  v6 = a2;
  if ( (a2 & 2) != 0 )
  {
    TcpStartTimerSynTcb(SpinLock, a2, SpinLock[86] << *((_BYTE *)SpinLock + 137));
    LOBYTE(v7) = (SpinLock[69] & 0x20) != 0;
    LOBYTE(v8) = (SpinLock[69] & 0x10) != 0;
    LOBYTE(v9) = *(_BYTE *)(*((_QWORD *)SpinLock + 9) + 156LL);
    v36 = v9;
    LOBYTE(v10) = (SpinLock[69] & 0x40) != 0;
    v11 = TcpHeaderSizeForSynSend(v9, v10, v8, v7, 0LL);
    v3 |= 0x40u;
    if ( v12 >= 0 )
      v3 = v6;
  }
  else
  {
    v11 = 20;
    v36 = 1;
  }
  v17 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(TcpSendNetBufferListPool, 260LL, v11);
  if ( v17 )
  {
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v14, v13, v15, v16) )
      *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(v17 + 16) + 10LL) + *(_QWORD *)(v17 + 16) + 16LL) = 0LL;
    v18 = *(_QWORD *)(v17 + 8);
    if ( (v3 & 2) != 0 && *((char *)SpinLock + 138) < 0 )
      *(_DWORD *)(v18 + 92) = *(_DWORD *)(v18 + 92) & 0xFFFFFFEC | 2;
    v19 = *(_QWORD *)(v18 + 8);
    if ( (*(_BYTE *)(v19 + 10) & 5) != 0 )
      v20 = *(char **)(v19 + 24);
    else
      v20 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v19, 0, MmCached, 0LL, 0, 0x40000000u);
    v21 = &v20[*(unsigned int *)(v18 + 16)];
    *(_WORD *)v21 = SpinLock[66];
    *((_WORD *)v21 + 1) = SpinLock[67];
    *((_DWORD *)v21 + 1) = _byteswap_ulong(*((_DWORD *)SpinLock + 35));
    *((_DWORD *)v21 + 2) = _byteswap_ulong(*((_DWORD *)SpinLock + 36));
    v21[13] = v3 | 0x10;
    *(_DWORD *)(v21 + 14) = 32;
    v21[12] = 4 * (v11 & 0xFC);
    *((_WORD *)v21 + 9) = 0;
    if ( (v3 & 2) != 0 )
    {
      ++*((_DWORD *)SpinLock + 35);
      if ( v11 == 20 )
      {
        v28 = 0;
      }
      else
      {
        MicrosecondCount = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0);
        v23 = *((_BYTE *)SpinLock + 138);
        v24 = (v23 & 0x10) != 0;
        v25 = (v23 & 0x20) != 0;
        v26 = MicrosecondCount / 0x3E8;
        LOBYTE(v27) = (v23 & 0x40) != 0;
        TcpOptionsForSynSend(
          *((_QWORD *)SpinLock + 9),
          (_DWORD)v21,
          v36,
          v27,
          v24,
          v25,
          0,
          *(_QWORD *)(*((_QWORD *)SpinLock + 10) + 8LL),
          0LL,
          *((_BYTE *)SpinLock + 170),
          MicrosecondCount / 0x3E8,
          *((_DWORD *)SpinLock + 38),
          0LL);
        if ( (SpinLock[69] & 0x20) != 0 )
          *((_DWORD *)SpinLock + 40) = v26;
        v28 = 1;
      }
    }
    else
    {
      v28 = 0;
    }
    v29 = *((_QWORD *)SpinLock + 11);
    v30 = *((_QWORD *)SpinLock + 9);
    if ( *(_QWORD *)(v29 + 40) == v30 )
    {
      v31 = *(_QWORD *)(v29 + 272);
    }
    else if ( v30 == *(_QWORD *)(v29 + 296) )
    {
      v31 = *(_QWORD *)(v29 + 288);
    }
    else
    {
      v31 = 0LL;
    }
    LODWORD(v29) = HIDWORD(KeGetPcr()[1].LockArray);
    v32 = *(_QWORD *)(v30 + 128);
    v33 = 192 * v29;
    if ( *((_BYTE *)SpinLock + 137) )
      ++*(_DWORD *)(v33 + v32 + 56);
    else
      ++*(_QWORD *)(v33 + v32 + 48);
    _InterlockedAdd((volatile signed __int32 *)SpinLock + 2, 1u);
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a3);
    InetSendDatagramsAf(
      *((_QWORD *)SpinLock + 9),
      v17,
      (__int64)(SpinLock + 56),
      *((_QWORD *)SpinLock + 10),
      v31,
      *((_QWORD *)SpinLock + 10),
      (__int64)(SpinLock + 56),
      *((_DWORD *)SpinLock + 32),
      v34,
      *((_QWORD *)SpinLock + 12),
      **(_QWORD **)(*((_QWORD *)SpinLock + 10) + 8LL),
      (__int64)(SpinLock + 66),
      4 * ((unsigned __int8)v21[12] >> 4),
      v35,
      v28,
      *((_DWORD *)SpinLock + 41));
    TcpDereferenceSynTcb(SpinLock);
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a3);
  }
}

/*
 * XREFs of TcpSynTcbSend @ 0x1C009698C
 * Callers:
 *     TcpCompleteAcceptSynTcb @ 0x1C0096850 (TcpCompleteAcceptSynTcb.c)
 *     TcpRetransmitSynTcbSend @ 0x1C012EFA8 (TcpRetransmitSynTcbSend.c)
 *     TcpCloseSynTcb @ 0x1C013EFC0 (TcpCloseSynTcb.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C001CC9C (TcpQueryMicrosecondCount.c)
 *     InetSendDatagramsAf @ 0x1C008A8A8 (InetSendDatagramsAf.c)
 *     TcpDereferenceSynTcb @ 0x1C0097098 (TcpDereferenceSynTcb.c)
 *     TcpOptionsForSynSend @ 0x1C0097258 (TcpOptionsForSynSend.c)
 *     TcpHeaderSizeForSynSend @ 0x1C0097520 (TcpHeaderSizeForSynSend.c)
 *     TcpStartTimerSynTcb @ 0x1C0097594 (TcpStartTimerSynTcb.c)
 */

void __fastcall TcpSynTcbSend(unsigned __int16 *SpinLock, __int64 a2, KIRQL a3)
{
  char v3; // bp
  int v6; // r9d
  int v7; // r8d
  int v8; // ecx
  int v9; // edx
  unsigned __int8 v10; // r14
  char v11; // dl
  char v12; // r11
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r15
  __int64 v17; // rsi
  __int64 v18; // rcx
  char *v19; // rax
  char *v20; // rsi
  unsigned __int64 MicrosecondCount; // rax
  char v22; // r9
  int v23; // r8d
  char v24; // cl
  int v25; // r9d
  unsigned __int64 v26; // rbp
  __int16 v27; // bp
  KSPIN_LOCK v28; // rax
  KSPIN_LOCK v29; // rdx
  __int64 v30; // r14
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rcx
  int v34; // [rsp+40h] [rbp-68h]
  __int64 v35; // [rsp+68h] [rbp-40h]
  char v36; // [rsp+B8h] [rbp+10h]

  v3 = a2;
  if ( (a2 & 2) != 0 )
  {
    TcpStartTimerSynTcb(SpinLock, a2, SpinLock[86] << *((_BYTE *)SpinLock + 137));
    LOBYTE(v6) = (SpinLock[69] & 0x20) != 0;
    LOBYTE(v7) = (SpinLock[69] & 0x10) != 0;
    LOBYTE(v8) = *(_BYTE *)(*((_QWORD *)SpinLock + 9) + 156LL);
    v36 = v8;
    LOBYTE(v9) = (SpinLock[69] & 0x40) != 0;
    v10 = TcpHeaderSizeForSynSend(v8, v9, v7, v6, 0LL);
    v11 = v3 | 0x40;
    if ( v12 >= 0 )
      v11 = v3;
    v3 = v11;
  }
  else
  {
    v10 = 20;
    v36 = 1;
  }
  v16 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
          TcpSendNetBufferListPool,
          260LL,
          v10,
          8LL,
          TcpSendDatagramsComplete,
          0LL);
  if ( v16 )
  {
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v14, v13, v15) )
      *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(v16 + 16) + 10LL) + *(_QWORD *)(v16 + 16) + 16LL) = 0LL;
    v17 = *(_QWORD *)(v16 + 8);
    if ( (v3 & 2) != 0 && *((char *)SpinLock + 138) < 0 )
      *(_DWORD *)(v17 + 92) = *(_DWORD *)(v17 + 92) & 0xFFFFFFEC | 2;
    v18 = *(_QWORD *)(v17 + 8);
    if ( (*(_BYTE *)(v18 + 10) & 5) != 0 )
      v19 = *(char **)(v18 + 24);
    else
      v19 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v18, 0, MmCached, 0LL, 0, 0x40000000u);
    v20 = &v19[*(unsigned int *)(v17 + 16)];
    *(_WORD *)v20 = SpinLock[66];
    *((_WORD *)v20 + 1) = SpinLock[67];
    *((_DWORD *)v20 + 1) = _byteswap_ulong(*((_DWORD *)SpinLock + 35));
    *((_DWORD *)v20 + 2) = _byteswap_ulong(*((_DWORD *)SpinLock + 36));
    v20[13] = v3 | 0x10;
    *(_DWORD *)(v20 + 14) = 32;
    v20[12] = 4 * (v10 & 0xFC);
    *((_WORD *)v20 + 9) = 0;
    if ( (v3 & 2) != 0 )
    {
      ++*((_DWORD *)SpinLock + 35);
      if ( v10 == 20 )
      {
        v27 = 0;
      }
      else
      {
        MicrosecondCount = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0);
        v22 = *((_BYTE *)SpinLock + 138);
        LOBYTE(v23) = v36;
        v24 = (v22 & 0x10) != 0;
        LOBYTE(v25) = (v22 & 0x40) != 0;
        v26 = MicrosecondCount / 0x3E8;
        TcpOptionsForSynSend(
          *((_QWORD *)SpinLock + 9),
          (_DWORD)v20,
          v23,
          v25,
          v24,
          (SpinLock[69] & 0x20) != 0,
          0,
          *(_QWORD *)(*((_QWORD *)SpinLock + 10) + 8LL),
          0LL,
          *((_BYTE *)SpinLock + 170),
          MicrosecondCount / 0x3E8,
          *((_DWORD *)SpinLock + 38),
          0LL);
        if ( (SpinLock[69] & 0x20) != 0 )
          *((_DWORD *)SpinLock + 40) = v26;
        v27 = 1;
      }
    }
    else
    {
      v27 = 0;
    }
    v28 = *((_QWORD *)SpinLock + 11);
    v29 = *((_QWORD *)SpinLock + 9);
    if ( *(_QWORD *)(v28 + 40) == v29 )
    {
      v30 = *(_QWORD *)(v28 + 272);
    }
    else if ( v29 == *(_QWORD *)(v28 + 296) )
    {
      v30 = *(_QWORD *)(v28 + 288);
    }
    else
    {
      v30 = 0LL;
    }
    LODWORD(v28) = HIDWORD(KeGetPcr()[1].LockArray);
    v31 = 3 * v28;
    v32 = *(_QWORD *)(v29 + 128);
    v33 = v31 << 6;
    if ( *((_BYTE *)SpinLock + 137) )
      ++*(_DWORD *)(v33 + v32 + 56);
    else
      ++*(_QWORD *)(v33 + v32 + 48);
    _InterlockedAdd((volatile signed __int32 *)SpinLock + 2, 1u);
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a3);
    InetSendDatagramsAf(
      *((_QWORD *)SpinLock + 9),
      v16,
      (__int64)(SpinLock + 56),
      *((_QWORD *)SpinLock + 10),
      v30,
      *((_QWORD *)SpinLock + 10),
      (__int64)(SpinLock + 56),
      *((_DWORD *)SpinLock + 32),
      v34,
      *((_QWORD *)SpinLock + 12),
      **(_QWORD **)(*((_QWORD *)SpinLock + 10) + 8LL),
      (__int64)(SpinLock + 66),
      4 * ((unsigned __int8)v20[12] >> 4),
      v35,
      v27,
      *((_DWORD *)SpinLock + 41));
    TcpDereferenceSynTcb(SpinLock);
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a3);
  }
}

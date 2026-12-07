/*
 * XREFs of TcpSynTcbSend
 * Callers:
 *     TcpCloseSynTcb
 *     TcpCompleteAcceptSynTcb
 *     TcpRetransmitSynTcbSend
 * Callees:
 *     InetSendDatagramsAf
 *     TcpDereferenceSynTcb
 *     TcpHeaderSizeForSynSend
 *     TcpOptionsForSynSend
 *     TcpQueryMicrosecondCount
 *     TcpStartTimerSynTcb
 */

void __fastcall TcpSynTcbSend(unsigned __int16 *SpinLock, __int64 a2, KIRQL a3)
{
  char v3; // si
  char v6; // bp
  unsigned __int8 v7; // r15
  char v8; // r11
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // r13
  __int64 v14; // rbp
  __int64 v15; // rcx
  PVOID v16; // rax
  __int64 v17; // r14
  unsigned __int64 v18; // rsi
  __int16 v19; // si
  KSPIN_LOCK v20; // rax
  KSPIN_LOCK v21; // rdx
  __int64 v22; // rbp
  __int64 v23; // rdx
  __int64 v24; // rcx
  int v25; // [rsp+40h] [rbp-78h]
  int v26; // [rsp+68h] [rbp-50h]
  char v27; // [rsp+C8h] [rbp+10h]

  v3 = a2;
  v6 = a2;
  if ( (a2 & 2) != 0 )
  {
    TcpStartTimerSynTcb((__int64)SpinLock, a2, SpinLock[86] << *((_BYTE *)SpinLock + 137));
    v27 = *(_BYTE *)(*((_QWORD *)SpinLock + 9) + 156LL);
    v7 = TcpHeaderSizeForSynSend(
           v27,
           (SpinLock[69] & 0x40) != 0,
           (SpinLock[69] & 0x10) != 0,
           (SpinLock[69] & 0x20) != 0,
           0LL);
    v3 |= 0x40u;
    if ( v8 >= 0 )
    {
      v3 = v6;
    }
  }
  else
  {
    v7 = 20;
    v27 = 1;
  }
  v13 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
          TcpSendNetBufferListPool,
          260LL,
          v7,
          8LL,
          (__int64)TcpSendDatagramsComplete,
          0LL);
  if ( v13 )
  {
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v10, v9, v11, v12) )
    {
      *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(v13 + 16) + 10LL) + *(_QWORD *)(v13 + 16) + 16LL) = 0LL;
    }
    v14 = *(_QWORD *)(v13 + 8);
    if ( (v3 & 2) != 0 && *((char *)SpinLock + 138) < 0 )
    {
      *(_DWORD *)(v14 + 92) = *(_DWORD *)(v14 + 92) & 0xFFFFFFEC | 2;
    }
    v15 = *(_QWORD *)(v14 + 8);
    if ( (*(_BYTE *)(v15 + 10) & 5) != 0 )
    {
      v16 = *(PVOID *)(v15 + 24);
    }
    else
    {
      v16 = MmMapLockedPagesSpecifyCache((PMDL)v15, 0, MmCached, 0LL, 0, 0x40000000u);
    }
    v17 = (__int64)v16 + *(unsigned int *)(v14 + 16);
    *(_WORD *)v17 = SpinLock[66];
    *(_WORD *)(v17 + 2) = SpinLock[67];
    *(_DWORD *)(v17 + 4) = _byteswap_ulong(*((_DWORD *)SpinLock + 35));
    *(_DWORD *)(v17 + 8) = _byteswap_ulong(*((_DWORD *)SpinLock + 36));
    *(_BYTE *)(v17 + 13) = v3 | 0x10;
    *(_DWORD *)(v17 + 14) = 32;
    *(_BYTE *)(v17 + 12) = 4 * (v7 & 0xFC);
    *(_WORD *)(v17 + 18) = 0;
    if ( (v3 & 2) != 0 )
    {
      ++*((_DWORD *)SpinLock + 35);
      if ( v7 == 20 )
      {
        v19 = 0;
      }
      else
      {
        v18 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8;
        TcpOptionsForSynSend(
          *((_QWORD *)SpinLock + 9),
          v17,
          v27,
          (SpinLock[69] & 0x40) != 0,
          (SpinLock[69] & 0x10) != 0,
          (SpinLock[69] & 0x20) != 0,
          0,
          *(_QWORD *)(*((_QWORD *)SpinLock + 10) + 8LL),
          0LL,
          *((_BYTE *)SpinLock + 170),
          v18,
          *((_DWORD *)SpinLock + 38),
          0LL);
        if ( (SpinLock[69] & 0x20) != 0 )
        {
          *((_DWORD *)SpinLock + 40) = v18;
        }
        v19 = 1;
      }
    }
    else
    {
      v19 = 0;
    }
    v20 = *((_QWORD *)SpinLock + 11);
    v21 = *((_QWORD *)SpinLock + 9);
    if ( *(_QWORD *)(v20 + 40) == v21 )
    {
      v22 = *(_QWORD *)(v20 + 272);
    }
    else if ( v21 == *(_QWORD *)(v20 + 296) )
    {
      v22 = *(_QWORD *)(v20 + 288);
    }
    else
    {
      v22 = 0LL;
    }
    LODWORD(v20) = HIDWORD(KeGetPcr()[1].LockArray);
    v23 = *(_QWORD *)(v21 + 128);
    v24 = 192 * v20;
    if ( *((_BYTE *)SpinLock + 137) )
    {
      ++*(_DWORD *)(v24 + v23 + 56);
    }
    else
    {
      ++*(_QWORD *)(v24 + v23 + 48);
    }
    _InterlockedAdd((volatile signed __int32 *)SpinLock + 2, 1u);
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a3);
    InetSendDatagramsAf(
      *((_QWORD *)SpinLock + 9),
      v13,
      (__int64)(SpinLock + 56),
      *((_QWORD *)SpinLock + 10),
      v22,
      *((_QWORD *)SpinLock + 10),
      (__int64)(SpinLock + 56),
      *((_DWORD *)SpinLock + 32),
      v25,
      *((_QWORD *)SpinLock + 12),
      **(_QWORD **)(*((_QWORD *)SpinLock + 10) + 8LL),
      (__int64)(SpinLock + 66),
      4 * (*(unsigned __int8 *)(v17 + 12) >> 4),
      v26,
      v19,
      *((_DWORD *)SpinLock + 41));
    TcpDereferenceSynTcb((volatile signed __int32 *)SpinLock);
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a3);
  }
}

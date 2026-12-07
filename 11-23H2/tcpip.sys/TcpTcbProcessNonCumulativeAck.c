/*
 * XREFs of TcpTcbProcessNonCumulativeAck
 * Callers:
 *     TcpTcbCarefulDatagram
 * Callees:
 *     Bbr2GenerateRateSample
 *     Bbr2OnAck
 *     TcpComputeRtoTcbSend
 *     TcpContinueSpuriousRtoDetection
 *     TcpEnterLossRecovery
 *     TcpLimitedTransmitTcbSend
 *     TcpQueryMicrosecondCount
 *     TcpSackRetransmitTcbSend
 *     TcpStartTimerTcbAndTraceInternal
 *     TcpTcbDelay
 *     TcpTerminateSpuriousRtoDetection
 */

void __fastcall TcpTcbProcessNonCumulativeAck(__int64 SpinLock, char a2, unsigned int a3, unsigned int *a4, _DWORD *a5)
{
  unsigned int v5; // ebp
  unsigned int v7; // ecx
  unsigned int v9; // r15d
  int v11; // ebx
  unsigned int v12; // ecx
  PKSPIN_LOCK v13; // rcx
  int v14; // ebx
  unsigned __int64 MicrosecondCount; // rax
  unsigned int LockArray_high; // edx
  int v17; // eax
  __int64 v18; // rdx

  v5 = *a4;
  v7 = *(_DWORD *)(SpinLock + 120);
  v9 = a4[1];
  v11 = (v7 >> 7) & 3;
  if ( !v11 )
  {
    goto LABEL_2;
  }
  if ( (*(_BYTE *)(SpinLock + 801) & 1) == 0 )
  {
    v13 = (PKSPIN_LOCK)SpinLock;
    goto LABEL_30;
  }
  if ( (v7 & 0x180) == 0x180 || !a2 )
  {
    goto LABEL_2;
  }
  v13 = (PKSPIN_LOCK)SpinLock;
  if ( (*(_DWORD *)(SpinLock + 816) & 0x8000000) != 0 )
  {
LABEL_30:
    TcpTerminateSpuriousRtoDetection((__int64)v13, v11);
    goto LABEL_2;
  }
  if ( TcpContinueSpuriousRtoDetection((PKSPIN_LOCK)SpinLock, 0) )
  {
    return;
  }
LABEL_2:
  v12 = *(_DWORD *)(SpinLock + 120);
  if ( ((v12 >> 18) & 3) != 0 )
  {
    if ( ((*(_DWORD *)(SpinLock + 120) >> 18) & 3) == 1 )
    {
      if ( a2 && (*(_BYTE *)(SpinLock + 124) & 0x60) == 0 )
      {
        v17 = TcpComputeRtoTcbSend(SpinLock);
        *(_DWORD *)(SpinLock + 756) = v17;
        TcpStartTimerTcbAndTraceInternal(SpinLock, 0, v17, v9, v5, 0);
      }
      if ( (*(_BYTE *)(SpinLock + 801) & 1) != 0 )
      {
        TcpSackRetransmitTcbSend((PKSPIN_LOCK)SpinLock, 0LL, a3);
        goto LABEL_10;
      }
      if ( (*(_DWORD *)(SpinLock + 120) & 0x3FC00u) > 0xC00
        && _bittest16((const signed __int16 *)(SpinLock + 814), 9u)
        && ((*(_BYTE *)(SpinLock + 800) & 7) == 1
         || (*(_BYTE *)(SpinLock + 800) & 7) == 2
         || (*(_BYTE *)(SpinLock + 800) & 7) == 3
         || (*(_BYTE *)(SpinLock + 800) & 7u) - 4 <= 1) )
      {
        *(_DWORD *)(SpinLock + 200) += *(_DWORD *)(SpinLock + 168);
      }
      *(_DWORD *)(SpinLock + 116) |= 0x4000u;
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    }
    else
    {
      if ( ((*(_DWORD *)(SpinLock + 120) >> 18) & 3) != 2 )
      {
        goto LABEL_10;
      }
      if ( (v12 & 0x180) != 0 || v11 != 2 )
      {
        goto LABEL_9;
      }
      v14 = TcpComputeRtoTcbSend(SpinLock);
      MicrosecondCount = TcpQueryMicrosecondCount(v5, 0);
      TcpStartTimerTcbAndTraceInternal(SpinLock, 0, v14, MicrosecondCount / 0x3E8, v5, 0);
      *(_DWORD *)(SpinLock + 116) |= 0x4000u;
      LockArray_high = v5;
    }
    TcpTcbDelay(SpinLock, LockArray_high);
LABEL_9:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    goto LABEL_10;
  }
  if ( (*(_DWORD *)(SpinLock + 816) & 0x10000000) != 0
    || (*(_BYTE *)(SpinLock + 1008) & 8) == 0 && (v12 & 0x3FC00) == 0xC00 )
  {
    TcpEnterLossRecovery((PKSPIN_LOCK)SpinLock, v5, v9, a3);
  }
  else
  {
    if ( (v12 & 0x3FC00) >= 0xC00 || (*(_BYTE *)(SpinLock + 801) & 1) != 0 && !a2 )
    {
      goto LABEL_9;
    }
    TcpLimitedTransmitTcbSend((PKSPIN_LOCK)SpinLock);
  }
LABEL_10:
  if ( (*(_BYTE *)(SpinLock + 800) & 7) == 6 )
  {
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    Bbr2GenerateRateSample(SpinLock, v18, a5);
    Bbr2OnAck(SpinLock, (__int64)a5, a5[9]);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}

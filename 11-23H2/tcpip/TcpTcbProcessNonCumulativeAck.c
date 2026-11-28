/*
 * XREFs of TcpTcbProcessNonCumulativeAck @ 0x1C0028890
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C000492C (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpLimitedTransmitTcbSend @ 0x1C0027BA0 (TcpLimitedTransmitTcbSend.c)
 *     TcpSackRetransmitTcbSend @ 0x1C0028148 (TcpSackRetransmitTcbSend.c)
 *     TcpEnterLossRecovery @ 0x1C0029208 (TcpEnterLossRecovery.c)
 *     TcpComputeRtoTcbSend @ 0x1C00293A4 (TcpComputeRtoTcbSend.c)
 *     TcpTcbDelay @ 0x1C002A2DC (TcpTcbDelay.c)
 *     TcpQueryMicrosecondCount @ 0x1C002DD70 (TcpQueryMicrosecondCount.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00BCBB0 (TcpContinueSpuriousRtoDetection.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C00BD040 (TcpTerminateSpuriousRtoDetection.c)
 *     Bbr2GenerateRateSample @ 0x1C01548DC (Bbr2GenerateRateSample.c)
 *     Bbr2OnAck @ 0x1C0154D10 (Bbr2OnAck.c)
 */

void __fastcall TcpTcbProcessNonCumulativeAck(__int64 SpinLock, char a2, unsigned int a3, unsigned int *a4, __int64 a5)
{
  unsigned int v5; // ebp
  unsigned int v7; // ecx
  unsigned int v9; // r15d
  int v11; // ebx
  unsigned int v12; // ecx
  __int64 v13; // rcx
  int v14; // ebx
  unsigned __int64 MicrosecondCount; // rax
  __int64 v16; // rdx
  int v17; // eax
  __int64 v18; // rdx

  v5 = *a4;
  v7 = *(_DWORD *)(SpinLock + 120);
  v9 = a4[1];
  v11 = (v7 >> 7) & 3;
  if ( !v11 )
    goto LABEL_2;
  if ( (*(_BYTE *)(SpinLock + 801) & 1) == 0 )
  {
    v13 = SpinLock;
    goto LABEL_30;
  }
  if ( (v7 & 0x180) == 0x180 || !a2 )
    goto LABEL_2;
  v13 = SpinLock;
  if ( (*(_DWORD *)(SpinLock + 816) & 0x8000000) != 0 )
  {
LABEL_30:
    TcpTerminateSpuriousRtoDetection(v13);
    goto LABEL_2;
  }
  if ( (unsigned __int8)TcpContinueSpuriousRtoDetection((PKSPIN_LOCK)SpinLock) )
    return;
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
        TcpSackRetransmitTcbSend((unsigned int *)SpinLock, 0LL, a3);
        goto LABEL_10;
      }
      HIDWORD(v16) = 0;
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
      LODWORD(v16) = HIDWORD(KeGetPcr()[1].LockArray);
    }
    else
    {
      if ( ((*(_DWORD *)(SpinLock + 120) >> 18) & 3) != 2 )
        goto LABEL_10;
      if ( (v12 & 0x180) != 0 || v11 != 2 )
        goto LABEL_9;
      v14 = TcpComputeRtoTcbSend(SpinLock);
      MicrosecondCount = TcpQueryMicrosecondCount(v5, 0LL);
      TcpStartTimerTcbAndTraceInternal(SpinLock, 0, v14, MicrosecondCount / 0x3E8, v5, 0);
      *(_DWORD *)(SpinLock + 116) |= 0x4000u;
      v16 = v5;
    }
    TcpTcbDelay(SpinLock, v16);
LABEL_9:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    goto LABEL_10;
  }
  if ( (*(_DWORD *)(SpinLock + 816) & 0x10000000) != 0
    || (*(_BYTE *)(SpinLock + 1008) & 8) == 0 && (v12 & 0x3FC00) == 0xC00 )
  {
    TcpEnterLossRecovery((PKSPIN_LOCK)SpinLock);
  }
  else
  {
    if ( (v12 & 0x3FC00) >= 0xC00 || (*(_BYTE *)(SpinLock + 801) & 1) != 0 && !a2 )
      goto LABEL_9;
    TcpLimitedTransmitTcbSend((unsigned int *)SpinLock);
  }
LABEL_10:
  if ( (*(_BYTE *)(SpinLock + 800) & 7) == 6 )
  {
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    Bbr2GenerateRateSample(SpinLock, v18, a5);
    Bbr2OnAck(SpinLock, a5, *(unsigned int *)(a5 + 36));
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}

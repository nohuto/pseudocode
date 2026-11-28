/*
 * XREFs of TcpTcbDelay @ 0x1C00657D4
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x1C000F630 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpTcbFastDatagram @ 0x1C0022450 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C0025B40 (TcpDequeueTcbSend.c)
 *     TcpKeepAliveTimeout @ 0x1C00643B0 (TcpKeepAliveTimeout.c)
 *     TcpAcceptFin @ 0x1C00646E8 (TcpAcceptFin.c)
 *     TcpRtoTimeout @ 0x1C00652CC (TcpRtoTimeout.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C0072498 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpReceiveSack @ 0x1C0072D40 (TcpReceiveSack.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C007334C (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0083694 (TcpCreateAndConnectTcbComplete.c)
 *     TcpTryToIncreaseTcbRcvWnd @ 0x1C008C4F8 (TcpTryToIncreaseTcbRcvWnd.c)
 *     TcpTcbAcceptDatagram @ 0x1C008ED5C (TcpTcbAcceptDatagram.c)
 *     TcpUpdateBacklogTcbSend @ 0x1C00B3A64 (TcpUpdateBacklogTcbSend.c)
 *     TcpDelayOrScheduleAck @ 0x1C012E970 (TcpDelayOrScheduleAck.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C012F3F0 (TcpTryToStartSynOrRstValidation.c)
 *     TcpProbeTcbSend @ 0x1C0134290 (TcpProbeTcbSend.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1C01342FC (TcpRefreshMssAndRetransmitTcbSend.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x1C01344A0 (TcpTcbQueryIpsecMtuAndRetransmit.c)
 *     TcpPacingTimeout @ 0x1C0136F94 (TcpPacingTimeout.c)
 *     TcpSwsTimeout @ 0x1C0138E48 (TcpSwsTimeout.c)
 *     TcpTryToIncreaseBacklogTcbSend @ 0x1C013FA98 (TcpTryToIncreaseBacklogTcbSend.c)
 *     TcpEnqueueTcbSack @ 0x1C0140D7C (TcpEnqueueTcbSack.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C001CFB8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C00658D4 (TcpTimerUpdateNextExpirationTick.c)
 */

void __fastcall TcpTcbDelay(__int64 a1, unsigned int a2)
{
  _QWORD *v2; // r8
  __int64 v3; // rsi
  __int64 v4; // rcx
  char *v5; // rdx
  __int64 v6; // rcx
  KSPIN_LOCK v7; // rbx
  KSPIN_LOCK *v8; // rdi

  if ( (*(_DWORD *)(a1 + 116) & 0x800000) == 0 )
  {
    _InterlockedAdd((volatile signed __int32 *)(a1 + 104), 1u);
    *(_DWORD *)(a1 + 116) |= 0x800000u;
    v2 = (_QWORD *)(a1 + 608);
    v3 = a2;
    v4 = a2;
    v5 = (char *)qword_1C0219AC8;
    v6 = v4 << 6;
    *v2 = 0LL;
    if ( *(_QWORD *)&v5[v6 + 8] )
      **(_QWORD **)&v5[v6 + 16] = v2;
    else
      *(_QWORD *)&v5[v6 + 8] = v2;
    *(_QWORD *)&v5[v6 + 16] = v2;
    if ( !*(_DWORD *)&v5[v6] )
    {
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v7 = MEMORY[0xFFFFF78000000008];
        v8 = &TimerTable[51 * v3];
        if ( MEMORY[0xFFFFF78000000008] != v8[3] )
        {
          v8[2] = TcpConvertPerformanceCounterToMicroseconds((__int64)&TimerTable[51 * v3], MEMORY[0xFFFFF78000000008]);
          v8[3] = v7;
        }
      }
      else
      {
        TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      }
      TcpTimerUpdateNextExpirationTick(&TimerTable[51 * v3]);
    }
  }
}

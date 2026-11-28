/*
 * XREFs of TcpConvertPerformanceCounterToMicroseconds @ 0x1C002DDA8
 * Callers:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C0004C5C (TcpTimerUpdateNextExpirationTick.c)
 *     TcpSatisfyReceiveRequests @ 0x1C00058D0 (TcpSatisfyReceiveRequests.c)
 *     TcpReceive @ 0x1C0005DC0 (TcpReceive.c)
 *     TcpDeliverDataToClient @ 0x1C0007C60 (TcpDeliverDataToClient.c)
 *     TcpTcbFastDatagram @ 0x1C000A080 (TcpTcbFastDatagram.c)
 *     CubicCumulativeAck @ 0x1C000C940 (CubicCumulativeAck.c)
 *     TcpDequeueTcbSend @ 0x1C000CE70 (TcpDequeueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 *     TcpShutdownTcb @ 0x1C0011580 (TcpShutdownTcb.c)
 *     TcpTcbDelay @ 0x1C002A29C (TcpTcbDelay.c)
 *     TcpReceiveSack @ 0x1C002BF28 (TcpReceiveSack.c)
 *     TcpOptionsForTcbAckSend @ 0x1C002D3C0 (TcpOptionsForTcbAckSend.c)
 *     TcpBwInitializeBandwidthBlock @ 0x1C002D6E0 (TcpBwInitializeBandwidthBlock.c)
 *     RLedbatDataReceive @ 0x1C002D800 (RLedbatDataReceive.c)
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C002DEAC (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpInsertTcb @ 0x1C002EA00 (TcpInsertTcb.c)
 *     TcpDisconnectTcb @ 0x1C002FAE8 (TcpDisconnectTcb.c)
 *     TcpDeliverInput @ 0x1C0032030 (TcpDeliverInput.c)
 *     TcpEnqueueTcbSend @ 0x1C0032CA0 (TcpEnqueueTcbSend.c)
 *     TcpTcbSend @ 0x1C0033AD0 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C0035380 (TcpBeginTcbSend.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C003A190 (TcpPeriodicTimeoutHandler.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C003C040 (TcpProcessExpiredTcbTimers.c)
 *     TcpStartTimerTimeWaitTcb @ 0x1C004B1AC (TcpStartTimerTimeWaitTcb.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00A5EE0 (TcpCreateAndAcceptTcb.c)
 *     TcpPtoTimeout @ 0x1C00B4E24 (TcpPtoTimeout.c)
 *     TcpTcbKeepAliveSend @ 0x1C00B5CE0 (TcpTcbKeepAliveSend.c)
 *     TcpTimerInitializeTimer @ 0x1C00CCB60 (TcpTimerInitializeTimer.c)
 *     Bbr2GenerateRateSample @ 0x1C015415C (Bbr2GenerateRateSample.c)
 *     Bbr2Init @ 0x1C015423C (Bbr2Init.c)
 *     Bbr2OnCWndEvent @ 0x1C0154F5C (Bbr2OnCWndEvent.c)
 *     bbr2_has_elapsed_in_phase @ 0x1C0155534 (bbr2_has_elapsed_in_phase.c)
 *     bbr2_start_bw_probe_down @ 0x1C0155744 (bbr2_start_bw_probe_down.c)
 *     bbr2_start_bw_probe_up @ 0x1C01558DC (bbr2_start_bw_probe_up.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall TcpConvertPerformanceCounterToMicroseconds(__int64 a1, __int64 a2)
{
  LARGE_INTEGER v4; // rax
  LARGE_INTEGER v5; // r10
  LARGE_INTEGER v6; // r9
  unsigned __int64 v7; // rcx
  __int64 v8; // r8
  unsigned __int16 v9; // ax
  LARGE_INTEGER v11; // [rsp+30h] [rbp+8h] BYREF

  v11.QuadPart = 0LL;
  v4 = KeQueryPerformanceCounter(&v11);
  v5 = v11;
  v6 = v4;
  v7 = ((1000000 * HIDWORD(v4.QuadPart) / (unsigned __int64)v11.QuadPart) << 32)
     + (1000000LL * v4.LowPart + ((1000000 * HIDWORD(v4.QuadPart) % (unsigned __int64)v11.QuadPart) << 32))
     / v11.QuadPart;
  if ( a1 )
  {
    v8 = *(unsigned __int16 *)(a1 + 32);
    v9 = 2;
    if ( (_WORD)v8 )
      v9 = v8 - 1;
    if ( *(_QWORD *)(a1 + 8LL * v9 + 40) - v6.QuadPart > 0 )
      v6 = *(LARGE_INTEGER *)(a1 + 8LL * v9 + 40);
    *(LARGE_INTEGER *)(a1 + 8 * v8 + 40) = v6;
    if ( (__int64)(*(_QWORD *)(a1 + 8LL * v9 + 88) - v7) > 0 )
    {
      *(_QWORD *)(a1 + 8 * v8 + 88) = *(_QWORD *)(a1 + 8LL * v9 + 88);
      v7 = *(_QWORD *)(a1 + 8LL * v9 + 88);
    }
    else
    {
      *(_QWORD *)(a1 + 8 * v8 + 88) = v7;
    }
    *(LARGE_INTEGER *)(a1 + 8 * v8 + 64) = v5;
    *(_QWORD *)(a1 + 8 * v8 + 112) = a2;
    *(_WORD *)(a1 + 32) = (unsigned __int16)(*(_WORD *)(a1 + 32) + 1) % 3u;
  }
  return v7;
}

/*
 * XREFs of TcpConvertPerformanceCounterToMicroseconds
 * Callers:
 *     bbr2_has_elapsed_in_phase
 *     bbr2_start_bw_probe_down
 *     bbr2_start_bw_probe_up
 *     Bbr2GenerateRateSample
 *     Bbr2Init
 *     Bbr2OnCWndEvent
 *     CubicCumulativeAck
 *     RLedbatDataReceive
 *     TcpBeginTcbSend
 *     TcpBwInitializeBandwidthBlock
 *     TcpCreateAndAcceptTcb
 *     TcpCreateAndConnectTcbRateLimitComplete
 *     TcpDeliverDataToClient
 *     TcpDeliverInput
 *     TcpDequeueTcbSend
 *     TcpDisconnectTcb
 *     TcpEnqueueTcbSend
 *     TcpInsertTcb
 *     TcpOptionsForTcbAckSend
 *     TcpPeriodicTimeoutHandler
 *     TcpProcessExpiredTcbTimers
 *     TcpPtoTimeout
 *     TcpQueryMicrosecondCount
 *     TcpReceive
 *     TcpReceiveSack
 *     TcpSatisfyReceiveRequests
 *     TcpShutdownTcb
 *     TcpStartTimerTimeWaitTcb
 *     TcpTcbCarefulDatagram
 *     TcpTcbDelay
 *     TcpTcbFastDatagram
 *     TcpTcbKeepAliveSend
 *     TcpTcbSend
 *     TcpTimerInitializeTimer
 *     TcpTimerUpdateNextExpirationTick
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
    {
      v9 = v8 - 1;
    }
    if ( *(_QWORD *)(a1 + 8LL * v9 + 40) - v6.QuadPart > 0 )
    {
      v6 = *(LARGE_INTEGER *)(a1 + 8LL * v9 + 40);
    }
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

/*
 * XREFs of TcpQueryMicrosecondCount
 * Callers:
 *     Bbr2Init
 *     bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt
 *     bbr_check_probe_rtt_done
 *     CubicCumulativeAck
 *     CubicEcnEcho
 *     CubicSpuriousTimeout
 *     RLedbatInitialize
 *     TcpApplySynOptionsToSynTcb
 *     TcpApplySynOptionsToTcb
 *     TcpBeginProbeTcbSend
 *     TcpBwNotifyReceive
 *     TcpCheckAndThrottleInitialCwndTcb
 *     TcpCompleteAcceptSynTcb
 *     TcpContinueProbeTcbSend
 *     TcpContinueSpuriousRtoDetection
 *     TcpControlReceive
 *     TcpCovetNetBufferList
 *     TcpCovetNetBufferListAndEnqueueInput
 *     TcpCreateAndConnectTcbInspectConnectComplete
 *     TcpCreateAndConnectTcbTimeWaitCollision
 *     TcpDequeueTcbSend
 *     TcpDisconnectTimeout
 *     TcpFastRetransmitTcbSend
 *     TcpFlushTcbInput
 *     TcpGetTcbConnectionObject
 *     TcpIndicateData
 *     TcpInitializeTimerTcb
 *     TcpInjectFin
 *     TcpInjectReceive
 *     TcpLeaveTcbDelivery
 *     TcpLimitedTransmitTcbSend
 *     TcpOutputTcbDelay
 *     TcpPaceSend
 *     TcpPartitionStartOrContinueMppEvaluation
 *     TcpPowerStateChangeHandler
 *     TcpQueryTickCount
 *     TcpRackTimeout
 *     TcpRepartitionTimerWheels
 *     TcpResetSend
 *     TcpRestartTimer
 *     TcpSackRetransmitTcbSend
 *     TcpScheduleFlushDelay
 *     TcpStartPartitionModule
 *     TcpStartTcbModule
 *     TcpStartTimerSynTcb
 *     TcpSynTcbSend
 *     TcpTcbCarefulDatagram
 *     TcpTcbFastDatagram
 *     TcpTcbProcessNonCumulativeAck
 *     TcpTcbReassemblyRateTimeout
 *     TcpTcbReceive
 *     TcpTcbSetReassembly
 *     TcpTimerMppTimeoutHandler
 *     TcpTimerPowerStateChangeHandler
 *     TcpUpdateRateLimitingSetting
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds
 */

unsigned __int64 __fastcall TcpQueryMicrosecondCount(unsigned int a1, char a2)
{
  KSPIN_LOCK *v2; // rdi

  if ( (TcpStartedModules & 0x100) == 0 )
  {
    return TcpConvertPerformanceCounterToMicroseconds(0LL, *(__int64 *)&SharedUserData.InterruptTime.LowPart);
  }
  v2 = &TimerTable[51 * a1];
  if ( a2 || *(_QWORD *)&SharedUserData.InterruptTime.LowPart != v2[3] )
  {
    v2[2] = TcpConvertPerformanceCounterToMicroseconds(
              (__int64)&TimerTable[51 * a1],
              *(__int64 *)&SharedUserData.InterruptTime.LowPart);
    v2[3] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
  return v2[2];
}

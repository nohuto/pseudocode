/*
 * XREFs of TcpQueryMicrosecondCount @ 0x1C002DD30
 * Callers:
 *     TcpControlReceive @ 0x1C0001968 (TcpControlReceive.c)
 *     RLedbatInitialize @ 0x1C0002150 (RLedbatInitialize.c)
 *     TcpIndicateData @ 0x1C0008C10 (TcpIndicateData.c)
 *     TcpLeaveTcbDelivery @ 0x1C0008ED0 (TcpLeaveTcbDelivery.c)
 *     TcpTcbReceive @ 0x1C00095A0 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C000A080 (TcpTcbFastDatagram.c)
 *     CubicCumulativeAck @ 0x1C000C940 (CubicCumulativeAck.c)
 *     TcpDequeueTcbSend @ 0x1C000CE70 (TcpDequeueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 *     TcpLimitedTransmitTcbSend @ 0x1C0027B60 (TcpLimitedTransmitTcbSend.c)
 *     TcpResetSend @ 0x1C0027D74 (TcpResetSend.c)
 *     TcpSackRetransmitTcbSend @ 0x1C0028108 (TcpSackRetransmitTcbSend.c)
 *     TcpTcbProcessNonCumulativeAck @ 0x1C0028850 (TcpTcbProcessNonCumulativeAck.c)
 *     TcpFastRetransmitTcbSend @ 0x1C0028C28 (TcpFastRetransmitTcbSend.c)
 *     TcpCheckAndThrottleInitialCwndTcb @ 0x1C002A9E4 (TcpCheckAndThrottleInitialCwndTcb.c)
 *     TcpCovetNetBufferList @ 0x1C002B7A0 (TcpCovetNetBufferList.c)
 *     TcpTcbSetReassembly @ 0x1C002D5BC (TcpTcbSetReassembly.c)
 *     TcpApplySynOptionsToTcb @ 0x1C003099C (TcpApplySynOptionsToTcb.c)
 *     TcpTimerMppTimeoutHandler @ 0x1C003C760 (TcpTimerMppTimeoutHandler.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C006B490 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1C0080C60 (TcpCovetNetBufferListAndEnqueueInput.c)
 *     TcpPowerStateChangeHandler @ 0x1C008AA1C (TcpPowerStateChangeHandler.c)
 *     TcpTimerPowerStateChangeHandler @ 0x1C008AA64 (TcpTimerPowerStateChangeHandler.c)
 *     TcpBeginProbeTcbSend @ 0x1C008ACA8 (TcpBeginProbeTcbSend.c)
 *     TcpInitializeTimerTcb @ 0x1C008CCC8 (TcpInitializeTimerTcb.c)
 *     TcpSynTcbSend @ 0x1C008CEC4 (TcpSynTcbSend.c)
 *     TcpStartTimerSynTcb @ 0x1C008DC9C (TcpStartTimerSynTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C008DDC0 (TcpCompleteAcceptSynTcb.c)
 *     TcpApplySynOptionsToSynTcb @ 0x1C0098E2C (TcpApplySynOptionsToSynTcb.c)
 *     TcpGetTcbConnectionObject @ 0x1C00B1AF4 (TcpGetTcbConnectionObject.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00BC280 (TcpContinueSpuriousRtoDetection.c)
 *     CubicSpuriousTimeout @ 0x1C00BC82C (CubicSpuriousTimeout.c)
 *     TcpScheduleFlushDelay @ 0x1C00BEC40 (TcpScheduleFlushDelay.c)
 *     TcpStartTcbModule @ 0x1C00C3FC0 (TcpStartTcbModule.c)
 *     TcpStartPartitionModule @ 0x1C00C5A30 (TcpStartPartitionModule.c)
 *     TcpUpdateRateLimitingSetting @ 0x1C00CE930 (TcpUpdateRateLimitingSetting.c)
 *     TcpInjectReceive @ 0x1C00DC664 (TcpInjectReceive.c)
 *     TcpQueryTickCount @ 0x1C014157C (TcpQueryTickCount.c)
 *     TcpContinueProbeTcbSend @ 0x1C0145E50 (TcpContinueProbeTcbSend.c)
 *     TcpPaceSend @ 0x1C014608C (TcpPaceSend.c)
 *     TcpRackTimeout @ 0x1C01462B4 (TcpRackTimeout.c)
 *     TcpCreateAndConnectTcbTimeWaitCollision @ 0x1C01483C4 (TcpCreateAndConnectTcbTimeWaitCollision.c)
 *     TcpDisconnectTimeout @ 0x1C0148658 (TcpDisconnectTimeout.c)
 *     TcpInjectFin @ 0x1C014B7A4 (TcpInjectFin.c)
 *     TcpRestartTimer @ 0x1C014C9B4 (TcpRestartTimer.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C014D4BC (TcpPartitionStartOrContinueMppEvaluation.c)
 *     TcpRepartitionTimerWheels @ 0x1C014DC28 (TcpRepartitionTimerWheels.c)
 *     TcpBwNotifyReceive @ 0x1C014E63C (TcpBwNotifyReceive.c)
 *     CubicEcnEcho @ 0x1C0152144 (CubicEcnEcho.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C0152D20 (TcpTcbReassemblyRateTimeout.c)
 *     TcpOutputTcbDelay @ 0x1C0153308 (TcpOutputTcbDelay.c)
 *     TcpFlushTcbInput @ 0x1C0153460 (TcpFlushTcbInput.c)
 *     Bbr2Init @ 0x1C015423C (Bbr2Init.c)
 *     bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt @ 0x1C01559FC (bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt.c)
 *     bbr_check_probe_rtt_done @ 0x1C0155F68 (bbr_check_probe_rtt_done.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C002DDA8 (TcpConvertPerformanceCounterToMicroseconds.c)
 */

__int64 __fastcall TcpQueryMicrosecondCount(unsigned int a1, char a2)
{
  KSPIN_LOCK v2; // rbx
  KSPIN_LOCK *v3; // rdi

  if ( (TcpStartedModules & 0x100) == 0 )
    return TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  v2 = MEMORY[0xFFFFF78000000008];
  v3 = &TimerTable[51 * a1];
  if ( a2 || MEMORY[0xFFFFF78000000008] != v3[3] )
  {
    v3[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * a1], MEMORY[0xFFFFF78000000008]);
    v3[3] = v2;
  }
  return v3[2];
}

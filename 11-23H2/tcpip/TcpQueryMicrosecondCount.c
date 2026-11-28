/*
 * XREFs of TcpQueryMicrosecondCount @ 0x1C002DD70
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
 *     TcpLimitedTransmitTcbSend @ 0x1C0027BA0 (TcpLimitedTransmitTcbSend.c)
 *     TcpResetSend @ 0x1C0027DB4 (TcpResetSend.c)
 *     TcpSackRetransmitTcbSend @ 0x1C0028148 (TcpSackRetransmitTcbSend.c)
 *     TcpTcbProcessNonCumulativeAck @ 0x1C0028890 (TcpTcbProcessNonCumulativeAck.c)
 *     TcpFastRetransmitTcbSend @ 0x1C0028C68 (TcpFastRetransmitTcbSend.c)
 *     TcpCheckAndThrottleInitialCwndTcb @ 0x1C002AA24 (TcpCheckAndThrottleInitialCwndTcb.c)
 *     TcpCovetNetBufferList @ 0x1C002B7E0 (TcpCovetNetBufferList.c)
 *     TcpTcbSetReassembly @ 0x1C002D5FC (TcpTcbSetReassembly.c)
 *     TcpApplySynOptionsToTcb @ 0x1C00309DC (TcpApplySynOptionsToTcb.c)
 *     TcpTimerMppTimeoutHandler @ 0x1C003C7A0 (TcpTimerMppTimeoutHandler.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C006BD10 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1C0081600 (TcpCovetNetBufferListAndEnqueueInput.c)
 *     TcpPowerStateChangeHandler @ 0x1C008B19C (TcpPowerStateChangeHandler.c)
 *     TcpTimerPowerStateChangeHandler @ 0x1C008B1E4 (TcpTimerPowerStateChangeHandler.c)
 *     TcpBeginProbeTcbSend @ 0x1C008B428 (TcpBeginProbeTcbSend.c)
 *     TcpInitializeTimerTcb @ 0x1C008D448 (TcpInitializeTimerTcb.c)
 *     TcpSynTcbSend @ 0x1C008D644 (TcpSynTcbSend.c)
 *     TcpStartTimerSynTcb @ 0x1C008E41C (TcpStartTimerSynTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C008E540 (TcpCompleteAcceptSynTcb.c)
 *     TcpApplySynOptionsToSynTcb @ 0x1C00995AC (TcpApplySynOptionsToSynTcb.c)
 *     TcpGetTcbConnectionObject @ 0x1C00B2424 (TcpGetTcbConnectionObject.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00BCBB0 (TcpContinueSpuriousRtoDetection.c)
 *     CubicSpuriousTimeout @ 0x1C00BD15C (CubicSpuriousTimeout.c)
 *     TcpScheduleFlushDelay @ 0x1C00BF570 (TcpScheduleFlushDelay.c)
 *     TcpStartTcbModule @ 0x1C00C48F0 (TcpStartTcbModule.c)
 *     TcpStartPartitionModule @ 0x1C00C6360 (TcpStartPartitionModule.c)
 *     TcpUpdateRateLimitingSetting @ 0x1C00CF260 (TcpUpdateRateLimitingSetting.c)
 *     TcpInjectReceive @ 0x1C00DD3A4 (TcpInjectReceive.c)
 *     TcpQueryTickCount @ 0x1C014209C (TcpQueryTickCount.c)
 *     TcpContinueProbeTcbSend @ 0x1C0146970 (TcpContinueProbeTcbSend.c)
 *     TcpPaceSend @ 0x1C0146BAC (TcpPaceSend.c)
 *     TcpRackTimeout @ 0x1C0146DD4 (TcpRackTimeout.c)
 *     TcpCreateAndConnectTcbTimeWaitCollision @ 0x1C0148EE4 (TcpCreateAndConnectTcbTimeWaitCollision.c)
 *     TcpDisconnectTimeout @ 0x1C0149178 (TcpDisconnectTimeout.c)
 *     TcpInjectFin @ 0x1C014BE80 (TcpInjectFin.c)
 *     TcpRestartTimer @ 0x1C014D094 (TcpRestartTimer.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C014DB9C (TcpPartitionStartOrContinueMppEvaluation.c)
 *     TcpRepartitionTimerWheels @ 0x1C014E308 (TcpRepartitionTimerWheels.c)
 *     TcpBwNotifyReceive @ 0x1C014ED1C (TcpBwNotifyReceive.c)
 *     CubicEcnEcho @ 0x1C01528C8 (CubicEcnEcho.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C01534A0 (TcpTcbReassemblyRateTimeout.c)
 *     TcpOutputTcbDelay @ 0x1C0153A88 (TcpOutputTcbDelay.c)
 *     TcpFlushTcbInput @ 0x1C0153BE0 (TcpFlushTcbInput.c)
 *     Bbr2Init @ 0x1C01549BC (Bbr2Init.c)
 *     bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt @ 0x1C015617C (bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt.c)
 *     bbr_check_probe_rtt_done @ 0x1C01566E8 (bbr_check_probe_rtt_done.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C002DDE8 (TcpConvertPerformanceCounterToMicroseconds.c)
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

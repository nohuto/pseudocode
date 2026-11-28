/*
 * XREFs of TcpQueryMicrosecondCount @ 0x1C001CC9C
 * Callers:
 *     RLedbatDataReceive @ 0x1C0001464 (RLedbatDataReceive.c)
 *     RLedbatInitialize @ 0x1C00023D0 (RLedbatInitialize.c)
 *     TcpSatisfyReceiveRequests @ 0x1C001E850 (TcpSatisfyReceiveRequests.c)
 *     TcpIndicateData @ 0x1C0021610 (TcpIndicateData.c)
 *     TcpLeaveTcbDelivery @ 0x1C0021920 (TcpLeaveTcbDelivery.c)
 *     TcpTcbReceive @ 0x1C0021AA0 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0022450 (TcpTcbFastDatagram.c)
 *     CubicCumulativeAck @ 0x1C0025100 (CubicCumulativeAck.c)
 *     TcpDequeueTcbSend @ 0x1C0025B40 (TcpDequeueTcbSend.c)
 *     TcpTcbSend @ 0x1C0027F10 (TcpTcbSend.c)
 *     TcpTimerMppTimeoutHandler @ 0x1C00313C0 (TcpTimerMppTimeoutHandler.c)
 *     TcpSetSockOptTcb @ 0x1C00429C0 (TcpSetSockOptTcb.c)
 *     TcpScheduleFlushDelay @ 0x1C0044ABC (TcpScheduleFlushDelay.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C004A920 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpApplySynOptionsToTcb @ 0x1C004EE30 (TcpApplySynOptionsToTcb.c)
 *     TcpGetTcbConnectionObject @ 0x1C0053880 (TcpGetTcbConnectionObject.c)
 *     TcpPtoTimeout @ 0x1C0064A24 (TcpPtoTimeout.c)
 *     TcpRtoTimeout @ 0x1C00652CC (TcpRtoTimeout.c)
 *     TcpTcbKeepAliveSend @ 0x1C00680DC (TcpTcbKeepAliveSend.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C0072498 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpOptionsForTcbAckSend @ 0x1C0074214 (TcpOptionsForTcbAckSend.c)
 *     TcpTcbSetReassembly @ 0x1C00743E4 (TcpTcbSetReassembly.c)
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 *     TcpResetSend @ 0x1C008A690 (TcpResetSend.c)
 *     TcpLimitedTransmitTcbSend @ 0x1C008B53C (TcpLimitedTransmitTcbSend.c)
 *     TcpPowerStateChangeHandler @ 0x1C00927E4 (TcpPowerStateChangeHandler.c)
 *     TcpTimerPowerStateChangeHandler @ 0x1C009282C (TcpTimerPowerStateChangeHandler.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C0096850 (TcpCompleteAcceptSynTcb.c)
 *     TcpSynTcbSend @ 0x1C009698C (TcpSynTcbSend.c)
 *     TcpInitializeTimerTcb @ 0x1C0096E6C (TcpInitializeTimerTcb.c)
 *     TcpStartTimerSynTcb @ 0x1C0097594 (TcpStartTimerSynTcb.c)
 *     TcpApplySynOptionsToSynTcb @ 0x1C00A0CB8 (TcpApplySynOptionsToSynTcb.c)
 *     OlmRssUpdateTimers @ 0x1C00A4A88 (OlmRssUpdateTimers.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00AFCE0 (TcpContinueSpuriousRtoDetection.c)
 *     TcpRackTimeout @ 0x1C00B00BC (TcpRackTimeout.c)
 *     TcpFastRetransmitTcbSend @ 0x1C00B03DC (TcpFastRetransmitTcbSend.c)
 *     TcpSackRetransmitTcbSend @ 0x1C00B05FC (TcpSackRetransmitTcbSend.c)
 *     TcpCheckAndThrottleInitialCwndTcb @ 0x1C00B0E38 (TcpCheckAndThrottleInitialCwndTcb.c)
 *     TcpTcbChangeCongestionState @ 0x1C00B10F0 (TcpTcbChangeCongestionState.c)
 *     CcmClientSpuriousTimeout @ 0x1C00B18AC (CcmClientSpuriousTimeout.c)
 *     TcpFlushTcbInput @ 0x1C00B4B24 (TcpFlushTcbInput.c)
 *     TcpStartTcbModule @ 0x1C00B7E30 (TcpStartTcbModule.c)
 *     TcpStartPartitionModule @ 0x1C00B9B70 (TcpStartPartitionModule.c)
 *     TcpUpdateRateLimitingSetting @ 0x1C00C2CD4 (TcpUpdateRateLimitingSetting.c)
 *     TcpInjectReceive @ 0x1C00CCCFC (TcpInjectReceive.c)
 *     TcpControlReceive @ 0x1C012E880 (TcpControlReceive.c)
 *     TcpBeginProbeTcbSend @ 0x1C0133D48 (TcpBeginProbeTcbSend.c)
 *     TcpContinueProbeTcbSend @ 0x1C0133F7C (TcpContinueProbeTcbSend.c)
 *     TcpCreateAndConnectTcbTimeWaitCollision @ 0x1C0136204 (TcpCreateAndConnectTcbTimeWaitCollision.c)
 *     TcpDisconnectTimeout @ 0x1C0136498 (TcpDisconnectTimeout.c)
 *     TcpPacingTimeout @ 0x1C0136F94 (TcpPacingTimeout.c)
 *     TcpInjectFin @ 0x1C013AD7C (TcpInjectFin.c)
 *     TcpOutputTcbDelay @ 0x1C013BE6C (TcpOutputTcbDelay.c)
 *     TcpRestartTimer @ 0x1C013C188 (TcpRestartTimer.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C013DDF0 (TcpPartitionStartOrContinueMppEvaluation.c)
 *     TcpRepartitionTimerWheels @ 0x1C013E560 (TcpRepartitionTimerWheels.c)
 *     TcpBwInitializeBandwidthBlock @ 0x1C013FF84 (TcpBwInitializeBandwidthBlock.c)
 *     TcpBwNotifyReceive @ 0x1C0140270 (TcpBwNotifyReceive.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C01409C4 (TcpTcbReassemblyRateTimeout.c)
 *     TcpEnqueueTcbSack @ 0x1C0140D7C (TcpEnqueueTcbSack.c)
 *     CubicEcnEcho @ 0x1C0142E44 (CubicEcnEcho.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C001CFB8 (TcpConvertPerformanceCounterToMicroseconds.c)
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

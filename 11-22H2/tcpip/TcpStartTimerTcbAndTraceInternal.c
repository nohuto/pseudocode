/*
 * XREFs of TcpStartTimerTcbAndTraceInternal @ 0x1C000492C
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0002540 (TcpSetSockOptTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 *     TcpTcbProcessNonCumulativeAck @ 0x1C0028850 (TcpTcbProcessNonCumulativeAck.c)
 *     TcpEnterLossRecovery @ 0x1C00291C8 (TcpEnterLossRecovery.c)
 *     TcpReceiveSack @ 0x1C002BF28 (TcpReceiveSack.c)
 *     TcpTcbSetReassembly @ 0x1C002D5BC (TcpTcbSetReassembly.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C002DEAC (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpTcbSend @ 0x1C0033AD0 (TcpTcbSend.c)
 *     TcpBeginProbeTcbSend @ 0x1C008ACA8 (TcpBeginProbeTcbSend.c)
 *     TcpDelayOrScheduleAck @ 0x1C00DC556 (TcpDelayOrScheduleAck.c)
 *     TcpContinueProbeTcbSend @ 0x1C0145E50 (TcpContinueProbeTcbSend.c)
 *     TcpPaceSend @ 0x1C014608C (TcpPaceSend.c)
 *     TcpRackTimeout @ 0x1C01462B4 (TcpRackTimeout.c)
 *     TcpDisconnectTimeout @ 0x1C0148658 (TcpDisconnectTimeout.c)
 *     TcpTcbAcceptDatagram @ 0x1C0151BA0 (TcpTcbAcceptDatagram.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C0151F30 (TcpTryToStartSynOrRstValidation.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C0152D20 (TcpTcbReassemblyRateTimeout.c)
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C0004A58 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0004BA8 (TcpPartitionUpdateNextExpirationTick.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     McTemplateK0pqqqxxii_EtwWriteTransfer @ 0x1C0145A5C (McTemplateK0pqqqxxii_EtwWriteTransfer.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C01CB6C4 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 */

void __fastcall TcpStartTimerTcbAndTraceInternal(
        __int64 a1,
        char a2,
        int a3,
        unsigned int a4,
        unsigned int a5,
        char a6)
{
  __int64 v6; // rbp
  int v7; // eax
  int v12; // eax
  __int64 v13; // rdx
  int v14; // edx
  __int64 v15; // rdi
  __int64 v16; // r9
  __int16 v17; // ax
  unsigned __int16 v18; // dx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-68h] BYREF
  _QWORD v20[2]; // [rsp+78h] [rbp-50h] BYREF

  v6 = *(_QWORD *)(a1 + 56);
  v7 = *(_DWORD *)(a1 + 116);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (v7 & 8) == 0 )
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  v12 = a4 + a3;
  v13 = a2 & 0x7F;
  if ( a4 + a3 != *(_DWORD *)(a1 + 4 * v13 + 1188) )
  {
    if ( !v12 )
      v12 = 1;
    *(_DWORD *)(a1 + 1168 + 4 * v13 + 20) = v12;
    v14 = *(_DWORD *)(a1 + 1184);
    if ( !v14 || v12 - v14 < 0 )
    {
      v15 = TcpGetAndWriteLockPartitionAtDpcLevel(v6, &LockHandle);
      if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v15 + 64)) )
        RtlResumeTimerWheel(*(_QWORD *)(v15 + 64), a4);
      if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v15 + 64), a1 + 1168) )
        TcpPartitionUpdateNextExpirationTick(v15, *(unsigned int *)(a1 + 1184));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
  }
  if ( (byte_1C0221742 & 8) != 0 )
  {
    v16 = 51LL * a5;
    v17 = TimerTable[v16 + 4];
    if ( v17 )
      v18 = v17 - 1;
    else
      v18 = 2;
    if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) )
    {
      v20[1] = 0LL;
      v20[0] = a1;
      McTemplateK0pqqqxxii_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        51 * a5 + v18,
        (unsigned int)v20,
        a1,
        a6,
        a3,
        a5,
        TimerTable[v16 + 3],
        TimerTable[v16 + 2],
        TimerTable[51 * a5 + 5 + v18],
        TimerTable[51 * a5 + 8 + v18]);
    }
  }
}

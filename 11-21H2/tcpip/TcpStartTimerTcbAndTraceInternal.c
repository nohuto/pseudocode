/*
 * XREFs of TcpStartTimerTcbAndTraceInternal @ 0x1C00687F4
 * Callers:
 *     TcpDeliverDataToClient @ 0x1C0020E60 (TcpDeliverDataToClient.c)
 *     TcpTcbSend @ 0x1C0027F10 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C0029690 (TcpBeginTcbSend.c)
 *     TcpSetSockOptTcb @ 0x1C00429C0 (TcpSetSockOptTcb.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C004A9B8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpTcbKeepAliveSend @ 0x1C00680DC (TcpTcbKeepAliveSend.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C0072498 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpReceiveSack @ 0x1C0072D40 (TcpReceiveSack.c)
 *     TcpTcbSetReassembly @ 0x1C00743E4 (TcpTcbSetReassembly.c)
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 *     TcpTcbAcceptDatagram @ 0x1C008ED5C (TcpTcbAcceptDatagram.c)
 *     TcpRackTimeout @ 0x1C00B00BC (TcpRackTimeout.c)
 *     TcpEnterLossRecovery @ 0x1C00B026C (TcpEnterLossRecovery.c)
 *     TcpDelayOrScheduleAck @ 0x1C012E970 (TcpDelayOrScheduleAck.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C012F3F0 (TcpTryToStartSynOrRstValidation.c)
 *     TcpBeginProbeTcbSend @ 0x1C0133D48 (TcpBeginProbeTcbSend.c)
 *     TcpContinueProbeTcbSend @ 0x1C0133F7C (TcpContinueProbeTcbSend.c)
 *     TcpDisconnectTimeout @ 0x1C0136498 (TcpDisconnectTimeout.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C01409C4 (TcpTcbReassemblyRateTimeout.c)
 *     TcpEnqueueTcbSack @ 0x1C0140D7C (TcpEnqueueTcbSack.c)
 * Callees:
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0064820 (TcpPartitionUpdateNextExpirationTick.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0pqqqxxii_EtwWriteTransfer @ 0x1C012E330 (McTemplateK0pqqqxxii_EtwWriteTransfer.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C01C2EA0 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 */

void __fastcall TcpStartTimerTcbAndTraceInternal(
        __int64 a1,
        __int64 a2,
        int a3,
        unsigned int a4,
        unsigned int a5,
        char a6)
{
  unsigned __int64 v6; // r12
  int v7; // eax
  char v9; // bl
  int v12; // eax
  __int64 v13; // rcx
  int v14; // ecx
  __int16 v15; // bp
  char *v16; // rbx
  PKSPIN_LOCK v17; // rsi
  PKSPIN_LOCK v18; // rsi
  __int64 v19; // r9
  __int16 v20; // ax
  unsigned __int16 v21; // dx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-68h] BYREF
  _QWORD v23[2]; // [rsp+78h] [rbp-50h] BYREF

  v6 = *(_QWORD *)(a1 + 56);
  v7 = *(_DWORD *)(a1 + 116);
  v9 = a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (v7 & 8) == 0 )
    MicrosoftTelemetryAssertTriggeredNoArgsKM(a1, a2);
  v12 = a4 + a3;
  v13 = v9 & 0x7F;
  if ( a4 + a3 != *(_DWORD *)(a1 + 4 * v13 + 1164) )
  {
    if ( !v12 )
      v12 = 1;
    *(_DWORD *)(a1 + 1144 + 4 * v13 + 20) = v12;
    v14 = *(_DWORD *)(a1 + 1160);
    if ( !v14 || v12 - v14 < 0 )
    {
      v15 = PartitionCount;
      v16 = (char *)PartitionTable + 192 * (v6 % (unsigned __int16)PartitionCount);
      v17 = *(PKSPIN_LOCK *)v16;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v16, &LockHandle);
      while ( *((_DWORD *)v17 + 2) )
        ;
      while ( v15 != PartitionCount )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v15 = PartitionCount;
        v16 = (char *)PartitionTable + 192 * (v6 % (unsigned __int16)PartitionCount);
        v18 = *(PKSPIN_LOCK *)v16;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v16, &LockHandle);
        while ( *((_DWORD *)v18 + 2) )
          ;
      }
      if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v16 + 8)) )
        RtlResumeTimerWheel(*((_QWORD *)v16 + 8), a4);
      if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v16 + 8), a1 + 1144) )
        TcpPartitionUpdateNextExpirationTick((__int64)v16, *(_DWORD *)(a1 + 1160));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
  }
  if ( (byte_1C0219082 & 8) != 0 )
  {
    v19 = 51LL * a5;
    v20 = TimerTable[v19 + 4];
    if ( v20 )
      v21 = v20 - 1;
    else
      v21 = 2;
    if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) )
    {
      v23[1] = 0LL;
      v23[0] = a1;
      McTemplateK0pqqqxxii_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        51 * a5 + v21,
        (unsigned int)v23,
        a1,
        a6,
        a3,
        a5,
        TimerTable[v19 + 3],
        TimerTable[v19 + 2],
        TimerTable[51 * a5 + 5 + v21],
        TimerTable[51 * a5 + 8 + v21]);
    }
  }
}

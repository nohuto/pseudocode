/*
 * XREFs of TcpStartTimerTcbAndTraceInternal
 * Callers:
 *     TcpBeginProbeTcbSend
 *     TcpContinueProbeTcbSend
 *     TcpCreateAndConnectTcbRateLimitComplete
 *     TcpDelayOrScheduleAck
 *     TcpDisconnectTimeout
 *     TcpEnterLossRecovery
 *     TcpPaceSend
 *     TcpRackTimeout
 *     TcpReceiveSack
 *     TcpSetSockOptTcb
 *     TcpTcbAcceptDatagram
 *     TcpTcbCarefulDatagram
 *     TcpTcbProcessNonCumulativeAck
 *     TcpTcbReassemblyRateTimeout
 *     TcpTcbSend
 *     TcpTcbSetReassembly
 *     TcpTryToStartSynOrRstValidation
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pqqqxxii_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     TcpGetAndWriteLockPartitionAtDpcLevel
 *     TcpPartitionUpdateNextExpirationTick
 */

void __fastcall TcpStartTimerTcbAndTraceInternal(__int64 a1, char a2, int a3, unsigned int a4, unsigned int a5, int a6)
{
  unsigned __int64 v6; // rbp
  int v7; // eax
  int v12; // eax
  __int64 v13; // rdx
  int v14; // edx
  PKSPIN_LOCK *v15; // rdi
  __int64 v16; // r9
  __int16 v17; // ax
  unsigned __int16 v18; // dx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-68h] BYREF
  GUID v20; // [rsp+78h] [rbp-50h] BYREF

  v6 = *(_QWORD *)(a1 + 56);
  v7 = *(_DWORD *)(a1 + 116);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (v7 & 8) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v12 = a4 + a3;
  v13 = a2 & 0x7F;
  if ( a4 + a3 != *(_DWORD *)(a1 + 4 * v13 + 1188) )
  {
    if ( !v12 )
    {
      v12 = 1;
    }
    *(_DWORD *)(a1 + 1168 + 4 * v13 + 20) = v12;
    v14 = *(_DWORD *)(a1 + 1184);
    if ( !v14 || v12 - v14 < 0 )
    {
      v15 = TcpGetAndWriteLockPartitionAtDpcLevel(v6, &LockHandle);
      if ( (unsigned __int8)RtlIsTimerWheelSuspended((__int64)v15[8]) )
      {
        RtlResumeTimerWheel((__int64)v15[8], a4);
      }
      if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart((__int64)v15[8], a1 + 1168) )
      {
        TcpPartitionUpdateNextExpirationTick((__int64)v15, *(_DWORD *)(a1 + 1184));
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
  }
  if ( (unk_1C0222702 & 8) != 0 )
  {
    v16 = 51LL * a5;
    v17 = TimerTable[v16 + 4];
    if ( v17 )
    {
      v18 = v17 - 1;
    }
    else
    {
      v18 = 2;
    }
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) )
    {
      *(_QWORD *)v20.Data4 = 0LL;
      *(_QWORD *)&v20.Data1 = a1;
      McTemplateK0pqqqxxii_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        51LL * a5 + v18,
        &v20,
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

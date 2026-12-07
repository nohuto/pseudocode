/*
 * XREFs of TcpEnterLossRecovery
 * Callers:
 *     TcpRackTimeout
 *     TcpTcbProcessNonCumulativeAck
 * Callees:
 *     __security_check_cookie
 *     Bbr2SetCongestionState
 *     CcmClientEnterLossRecovery
 *     McTemplateK0pqq_EtwWriteTransfer
 *     NlppIsCachedPathInformationValid
 *     TcpCheckAndThrottleInitialCwndTcb
 *     TcpComputeRtoTcbSend
 *     TcpFastRetransmitTcbSend
 *     TcpQueryTimerTcb
 *     TcpStartTimerTcbAndTraceInternal
 *     TcpTcbChangeCongestionState
 *     TcpUpdatePathInfoTcb
 */

void __fastcall TcpEnterLossRecovery(PKSPIN_LOCK SpinLock, unsigned int a2, unsigned int a3, unsigned int a4)
{
  __int64 v5; // rsi
  unsigned int v8; // ecx
  int TimerTcb; // eax
  int v10; // edx
  int v11; // ecx
  int v12; // eax
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rcx
  unsigned int v16; // eax
  __int64 v17; // rcx
  unsigned int v18; // eax
  int v19; // [rsp+20h] [rbp-58h]
  int v20; // [rsp+28h] [rbp-50h]
  GUID v21; // [rsp+30h] [rbp-48h] BYREF

  v5 = a2;
  CcmClientEnterLossRecovery((__int64)SpinLock);
  *((_DWORD *)SpinLock + 238) = *((_DWORD *)SpinLock + 34);
  ++*((_QWORD *)TcpipGlobalCounters + 40 * v5 + 13);
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (unk_1C0222703 & 4) != 0 )
  {
    v13 = *((_DWORD *)SpinLock + 34);
    *(_QWORD *)v21.Data4 = 0LL;
    v20 = v13;
    v19 = *((_DWORD *)SpinLock + 32);
    *(_QWORD *)&v21.Data1 = SpinLock;
    McTemplateK0pqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_LOSS_RECOVERY_ENTRY,
      &v21,
      SpinLock,
      v19,
      v20);
  }
  TcpTcbChangeCongestionState((__int64)SpinLock, 1);
  if ( (SpinLock[100] & 7) == 6 )
  {
    Bbr2SetCongestionState(SpinLock, 1LL);
  }
  if ( (*((_BYTE *)SpinLock + 806) & 0x10) != 0 )
  {
    v8 = *((_DWORD *)SpinLock + 266);
    if ( v8 <= *((_DWORD *)SpinLock + 51) )
    {
      v8 = *((_DWORD *)SpinLock + 51);
    }
    *((_DWORD *)SpinLock + 243) = 0;
    *((_DWORD *)SpinLock + 242) = 0;
    *((_DWORD *)SpinLock + 244) = v8;
  }
  if ( *((_DWORD *)SpinLock + 297) )
  {
    TimerTcb = TcpQueryTimerTcb((__int64)SpinLock, 0, a3);
    v11 = *((_DWORD *)SpinLock + 189);
    if ( TimerTcb >= v11 )
    {
      *((_DWORD *)SpinLock + 189) &= v10;
    }
    else
    {
      *((_DWORD *)SpinLock + 189) = v11 - TimerTcb;
    }
  }
  v12 = TcpComputeRtoTcbSend((__int64)SpinLock);
  *((_DWORD *)SpinLock + 189) += v12;
  TcpStartTimerTcbAndTraceInternal((__int64)SpinLock, 0, v12, a3, v5, 0);
  if ( (SpinLock[98] & 2) != 0 )
  {
    v14 = *(_QWORD *)(SpinLock[117] + 16);
    if ( *(_DWORD *)(v14 + 88) != -1 )
    {
      *(_DWORD *)(v14 + 28) += *((_DWORD *)SpinLock + 50);
      *(_DWORD *)(*(_QWORD *)(SpinLock[117] + 16) + 32LL) += *(_DWORD *)(*(_QWORD *)(SpinLock[117] + 16) + 88LL);
      ++*(_DWORD *)(*(_QWORD *)(SpinLock[117] + 16) + 24LL);
    }
    *(_BYTE *)(*(_QWORD *)(SpinLock[117] + 16) + 44LL) = 1;
  }
  if ( !NlppIsCachedPathInformationValid(*((_DWORD *)SpinLock + 44), (_DWORD *)SpinLock[3]) )
  {
    TcpUpdatePathInfoTcb((__int64)SpinLock, 0LL, 0LL);
  }
  TcpCheckAndThrottleInitialCwndTcb((__int64)SpinLock);
  if ( (SpinLock[98] & 4) != 0 )
  {
    v15 = *(_QWORD *)(SpinLock[117] + 8);
    v16 = *((_DWORD *)SpinLock + 51);
    if ( v16 > *(_DWORD *)(v15 + 20) )
    {
      *(_DWORD *)(v15 + 20) = v16;
    }
    v17 = *(_QWORD *)(SpinLock[117] + 8);
    v18 = *((_DWORD *)SpinLock + 51);
    if ( v18 < *(_DWORD *)(v17 + 24) )
    {
      *(_DWORD *)(v17 + 24) = v18;
    }
  }
  TcpFastRetransmitTcbSend(SpinLock, a4);
}

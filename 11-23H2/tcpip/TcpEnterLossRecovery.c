/*
 * XREFs of TcpEnterLossRecovery @ 0x1C0029208
 * Callers:
 *     TcpTcbProcessNonCumulativeAck @ 0x1C0028890 (TcpTcbProcessNonCumulativeAck.c)
 *     TcpRackTimeout @ 0x1C0146DD4 (TcpRackTimeout.c)
 * Callees:
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C000492C (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpFastRetransmitTcbSend @ 0x1C0028C68 (TcpFastRetransmitTcbSend.c)
 *     CcmClientEnterLossRecovery @ 0x1C0028F38 (CcmClientEnterLossRecovery.c)
 *     TcpQueryTimerTcb @ 0x1C002937C (TcpQueryTimerTcb.c)
 *     TcpComputeRtoTcbSend @ 0x1C00293A4 (TcpComputeRtoTcbSend.c)
 *     NlppIsCachedPathInformationValid @ 0x1C0029528 (NlppIsCachedPathInformationValid.c)
 *     TcpTcbChangeCongestionState @ 0x1C002A918 (TcpTcbChangeCongestionState.c)
 *     TcpCheckAndThrottleInitialCwndTcb @ 0x1C002AA24 (TcpCheckAndThrottleInitialCwndTcb.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0030CE0 (TcpUpdatePathInfoTcb.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00DCD8E (McTemplateK0pqq_EtwWriteTransfer.c)
 *     Bbr2SetCongestionState @ 0x1C0155AE0 (Bbr2SetCongestionState.c)
 */

void __fastcall TcpEnterLossRecovery(PKSPIN_LOCK SpinLock, unsigned int a2, unsigned int a3, unsigned int a4)
{
  __int64 v5; // rsi
  unsigned int v8; // ecx
  int TimerTcb; // eax
  int v10; // edx
  int v11; // ecx
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rcx
  unsigned int v15; // eax
  __int64 v16; // rcx
  unsigned int v17; // eax
  int v18; // [rsp+28h] [rbp-50h]
  __int64 v19; // [rsp+30h] [rbp-48h] BYREF

  v5 = a2;
  CcmClientEnterLossRecovery((__int64)SpinLock);
  *((_DWORD *)SpinLock + 238) = *((_DWORD *)SpinLock + 34);
  ++*((_QWORD *)TcpipGlobalCounters + 40 * v5 + 13);
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (byte_1C0222703 & 4) != 0 )
  {
    v18 = *((_DWORD *)SpinLock + 34);
    McTemplateK0pqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_LOSS_RECOVERY_ENTRY,
      (unsigned int)&v19,
      (_DWORD)SpinLock,
      *((_DWORD *)SpinLock + 32),
      v18,
      SpinLock,
      0LL);
  }
  TcpTcbChangeCongestionState(SpinLock, 1LL);
  if ( (SpinLock[100] & 7) == 6 )
    Bbr2SetCongestionState(SpinLock, 1LL);
  if ( (*((_BYTE *)SpinLock + 806) & 0x10) != 0 )
  {
    v8 = *((_DWORD *)SpinLock + 266);
    if ( v8 <= *((_DWORD *)SpinLock + 51) )
      v8 = *((_DWORD *)SpinLock + 51);
    *((_DWORD *)SpinLock + 243) = 0;
    *((_DWORD *)SpinLock + 242) = 0;
    *((_DWORD *)SpinLock + 244) = v8;
  }
  if ( *((_DWORD *)SpinLock + 297) )
  {
    TimerTcb = TcpQueryTimerTcb(SpinLock, 0LL, a3);
    v11 = *((_DWORD *)SpinLock + 189);
    if ( TimerTcb >= v11 )
      *((_DWORD *)SpinLock + 189) &= v10;
    else
      *((_DWORD *)SpinLock + 189) = v11 - TimerTcb;
  }
  v12 = TcpComputeRtoTcbSend(SpinLock);
  *((_DWORD *)SpinLock + 189) += v12;
  TcpStartTimerTcbAndTraceInternal((__int64)SpinLock, 0, v12, a3, v5, 0);
  if ( (SpinLock[98] & 2) != 0 )
  {
    v13 = *(_QWORD *)(SpinLock[117] + 16);
    if ( *(_DWORD *)(v13 + 88) != -1 )
    {
      *(_DWORD *)(v13 + 28) += *((_DWORD *)SpinLock + 50);
      *(_DWORD *)(*(_QWORD *)(SpinLock[117] + 16) + 32LL) += *(_DWORD *)(*(_QWORD *)(SpinLock[117] + 16) + 88LL);
      ++*(_DWORD *)(*(_QWORD *)(SpinLock[117] + 16) + 24LL);
    }
    *(_BYTE *)(*(_QWORD *)(SpinLock[117] + 16) + 44LL) = 1;
  }
  if ( !(unsigned __int8)NlppIsCachedPathInformationValid(*((unsigned int *)SpinLock + 44), SpinLock[3]) )
    TcpUpdatePathInfoTcb(SpinLock, 0LL, 0LL);
  TcpCheckAndThrottleInitialCwndTcb(SpinLock);
  if ( (SpinLock[98] & 4) != 0 )
  {
    v14 = *(_QWORD *)(SpinLock[117] + 8);
    v15 = *((_DWORD *)SpinLock + 51);
    if ( v15 > *(_DWORD *)(v14 + 20) )
      *(_DWORD *)(v14 + 20) = v15;
    v16 = *(_QWORD *)(SpinLock[117] + 8);
    v17 = *((_DWORD *)SpinLock + 51);
    if ( v17 < *(_DWORD *)(v16 + 24) )
      *(_DWORD *)(v16 + 24) = v17;
  }
  TcpFastRetransmitTcbSend((int *)SpinLock, a4);
}

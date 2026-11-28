/*
 * XREFs of TcpEnterLossRecovery @ 0x1C00B026C
 * Callers:
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C0072498 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpRackTimeout @ 0x1C00B00BC (TcpRackTimeout.c)
 * Callees:
 *     TcpUpdatePathInfoTcb @ 0x1C004F0F0 (TcpUpdatePathInfoTcb.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C00687F4 (TcpStartTimerTcbAndTraceInternal.c)
 *     NlppIsCachedPathInformationValid @ 0x1C008B798 (NlppIsCachedPathInformationValid.c)
 *     TcpFastRetransmitTcbSend @ 0x1C00B03DC (TcpFastRetransmitTcbSend.c)
 *     TcpCheckAndThrottleInitialCwndTcb @ 0x1C00B0E38 (TcpCheckAndThrottleInitialCwndTcb.c)
 *     TcpComputeRtoTcbSend @ 0x1C00B0FA0 (TcpComputeRtoTcbSend.c)
 *     TcpQueryTimerTcb @ 0x1C00B10C8 (TcpQueryTimerTcb.c)
 *     TcpTcbChangeCongestionState @ 0x1C00B10F0 (TcpTcbChangeCongestionState.c)
 *     CcmClientEnterLossRecovery @ 0x1C00B1200 (CcmClientEnterLossRecovery.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00CCAB6 (McTemplateK0pqq_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpEnterLossRecovery(PKSPIN_LOCK SpinLock, unsigned int a2, unsigned int a3)
{
  __int64 v3; // rdi
  unsigned int v6; // ecx
  bool v7; // zf
  int TimerTcb; // eax
  int v9; // edx
  int v10; // ecx
  int v11; // eax
  KSPIN_LOCK v13; // rax
  __int64 v14; // rcx
  KSPIN_LOCK v15; // rcx
  unsigned int v16; // eax
  __int64 v17; // r8
  __int64 v18; // r8
  int v19; // [rsp+28h] [rbp-50h]
  __int64 v20; // [rsp+30h] [rbp-48h] BYREF

  v3 = a2;
  CcmClientEnterLossRecovery();
  *((_DWORD *)SpinLock + 212) = *((_DWORD *)SpinLock + 33);
  *((_DWORD *)SpinLock + 224) = *((_DWORD *)SpinLock + 31);
  ++*((_QWORD *)TcpipGlobalCounters + 40 * v3 + 13);
  if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) && (byte_1C0219083 & 4) != 0 )
  {
    v19 = *((_DWORD *)SpinLock + 33);
    McTemplateK0pqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_LOSS_RECOVERY_ENTRY,
      (unsigned int)&v20,
      (_DWORD)SpinLock,
      *((_DWORD *)SpinLock + 31),
      v19,
      SpinLock,
      0LL);
  }
  TcpTcbChangeCongestionState(SpinLock, 1LL, (unsigned int)v3);
  v6 = *((_DWORD *)SpinLock + 33) - *((_DWORD *)SpinLock + 31);
  v7 = (*((_BYTE *)SpinLock + 702) & 0x20) == 0;
  *((_DWORD *)SpinLock + 221) = v6;
  if ( !v7 )
  {
    if ( v6 <= *((_DWORD *)SpinLock + 49) )
      v6 = *((_DWORD *)SpinLock + 49);
    *((_DWORD *)SpinLock + 227) = 0;
    *((_DWORD *)SpinLock + 226) = 0;
    *((_DWORD *)SpinLock + 228) = v6;
  }
  if ( *((_DWORD *)SpinLock + 291) )
  {
    TimerTcb = TcpQueryTimerTcb(SpinLock, 0LL, a3);
    v10 = *((_DWORD *)SpinLock + 163);
    if ( TimerTcb >= v10 )
      *((_DWORD *)SpinLock + 163) &= v9;
    else
      *((_DWORD *)SpinLock + 163) = v10 - TimerTcb;
  }
  v11 = TcpComputeRtoTcbSend(SpinLock);
  *((_DWORD *)SpinLock + 163) += v11;
  TcpStartTimerTcbAndTraceInternal((__int64)SpinLock, 0LL, v11, a3, v3, 0);
  if ( (SpinLock[85] & 2) != 0 )
  {
    v13 = SpinLock[104];
    v14 = *(_QWORD *)(v13 + 16);
    if ( *(_DWORD *)(v14 + 88) != -1 )
    {
      *(_DWORD *)(v14 + 28) += *((_DWORD *)SpinLock + 48);
      *(_DWORD *)(*(_QWORD *)(SpinLock[104] + 16) + 32LL) += *(_DWORD *)(*(_QWORD *)(SpinLock[104] + 16) + 88LL);
      ++*(_DWORD *)(*(_QWORD *)(SpinLock[104] + 16) + 24LL);
      v13 = SpinLock[104];
    }
    *(_BYTE *)(*(_QWORD *)(v13 + 16) + 44LL) = 1;
  }
  if ( !NlppIsCachedPathInformationValid(*((_DWORD *)SpinLock + 43), (_DWORD *)SpinLock[3]) )
    TcpUpdatePathInfoTcb((__int64)SpinLock, 0LL, 0LL);
  TcpCheckAndThrottleInitialCwndTcb(SpinLock);
  if ( (SpinLock[85] & 4) != 0 )
  {
    v15 = SpinLock[104];
    v16 = *((_DWORD *)SpinLock + 49);
    v17 = *(_QWORD *)(v15 + 8);
    if ( v16 > *(_DWORD *)(v17 + 20) )
    {
      *(_DWORD *)(v17 + 20) = v16;
      v15 = SpinLock[104];
      v16 = *((_DWORD *)SpinLock + 49);
    }
    v18 = *(_QWORD *)(v15 + 8);
    if ( v16 < *(_DWORD *)(v18 + 24) )
      *(_DWORD *)(v18 + 24) = v16;
  }
  return TcpFastRetransmitTcbSend(SpinLock);
}

/*
 * XREFs of TcpRackTimeout @ 0x1C00B00BC
 * Callers:
 *     TcpRetransmitTimeout @ 0x1C00648A4 (TcpRetransmitTimeout.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C001CC9C (TcpQueryMicrosecondCount.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C00687F4 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpEnterLossRecovery @ 0x1C00B026C (TcpEnterLossRecovery.c)
 *     TcpSackRetransmitTcbSend @ 0x1C00B05FC (TcpSackRetransmitTcbSend.c)
 *     TcpComputeRtoTcbSend @ 0x1C00B0FA0 (TcpComputeRtoTcbSend.c)
 *     TcpShouldEnterLossRecovery @ 0x1C00B15A0 (TcpShouldEnterLossRecovery.c)
 *     TcpSendTrackerDetectLoss @ 0x1C00B15CC (TcpSendTrackerDetectLoss.c)
 *     TcpSendTrackerUpdateReoWnd @ 0x1C00B1720 (TcpSendTrackerUpdateReoWnd.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0pqqqqq_EtwWriteTransfer @ 0x1C012DFE4 (McTemplateK0pqqqqq_EtwWriteTransfer.c)
 */

void __fastcall TcpRackTimeout(_DWORD *SpinLock)
{
  unsigned int LockArray_high; // ebp
  unsigned __int64 v3; // rsi
  unsigned int MicrosecondCount; // eax
  unsigned int v5; // r9d
  unsigned int v6; // ebx
  unsigned int updated; // r15d
  int v8; // eax
  __int16 v9; // ax
  KSPIN_LOCK *v10; // rcx
  __int16 v11; // ax
  int v12; // [rsp+50h] [rbp-48h] BYREF
  _QWORD v13[2]; // [rsp+58h] [rbp-40h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v3 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8uLL;
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  v5 = SpinLock[154];
  v12 = 0;
  v6 = MicrosecondCount;
  updated = TcpSendTrackerUpdateReoWnd(
              (int)SpinLock + 920,
              (SpinLock[178] & 0x20000000) != 0,
              SpinLock[31],
              SpinLock[33],
              (SpinLock[30] & 0xC000) == 0x4000,
              *((_BYTE *)SpinLock + 160) >= 3u,
              SpinLock[156],
              v5 >> 3);
  if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) && byte_1C0219082 < 0 )
  {
    v11 = *((_WORD *)SpinLock + 60);
    v13[1] = 0LL;
    v13[0] = SpinLock;
    McTemplateK0pqqqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_RACK_TIMEOUT,
      (unsigned int)v13,
      (_DWORD)SpinLock,
      SpinLock[31],
      SpinLock[33],
      SpinLock[251],
      (SpinLock[178] & 0x10000000) != 0,
      (v11 & 0xC000) == 0x4000);
  }
  v8 = TcpComputeRtoTcbSend(SpinLock);
  SpinLock[163] += v8;
  TcpStartTimerTcbAndTraceInternal((__int64)SpinLock, 0LL, v8, v3, LockArray_high, 0);
  if ( (unsigned __int8)TcpSendTrackerDetectLoss(SpinLock + 230, updated, v6, &v12) )
  {
    v9 = *((_WORD *)SpinLock + 60);
    SpinLock[178] |= 0x10000000u;
    if ( (v9 & 0xC000) == 0x4000 )
    {
      TcpSackRetransmitTcbSend((PKSPIN_LOCK)SpinLock);
    }
    else
    {
      if ( !(unsigned __int8)TcpShouldEnterLossRecovery(SpinLock) )
        return;
      TcpEnterLossRecovery(v10);
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}

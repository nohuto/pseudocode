/*
 * XREFs of TcpRackTimeout @ 0x1C01462B4
 * Callers:
 *     TcpRetransmitTimeout @ 0x1C0029B64 (TcpRetransmitTimeout.c)
 * Callees:
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C000492C (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpSackRetransmitTcbSend @ 0x1C0028108 (TcpSackRetransmitTcbSend.c)
 *     TcpEnterLossRecovery @ 0x1C00291C8 (TcpEnterLossRecovery.c)
 *     TcpComputeRtoTcbSend @ 0x1C0029364 (TcpComputeRtoTcbSend.c)
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     McTemplateK0pqqqqq_EtwWriteTransfer @ 0x1C01450F8 (McTemplateK0pqqqqq_EtwWriteTransfer.c)
 *     TcpShouldEnterLossRecovery @ 0x1C014663C (TcpShouldEnterLossRecovery.c)
 *     TcpSendTrackerDetectLoss @ 0x1C0152F6C (TcpSendTrackerDetectLoss.c)
 *     TcpSendTrackerUpdateReoWnd @ 0x1C0153184 (TcpSendTrackerUpdateReoWnd.c)
 */

void __fastcall TcpRackTimeout(PKSPIN_LOCK SpinLock)
{
  unsigned int LockArray_high; // ebp
  unsigned __int64 v3; // rsi
  int MicrosecondCount; // eax
  int v5; // ecx
  unsigned int v6; // r9d
  int v7; // ebx
  int updated; // r15d
  int v9; // eax
  int v10; // eax
  int v11; // eax
  KSPIN_LOCK *v12; // rcx
  __int64 v13; // [rsp+20h] [rbp-68h]
  __int64 v14; // [rsp+28h] [rbp-60h]
  __int64 v15; // [rsp+30h] [rbp-58h]
  __int64 v16; // [rsp+38h] [rbp-50h]
  BOOL v17; // [rsp+40h] [rbp-48h]
  int v18; // [rsp+50h] [rbp-38h] BYREF
  GUID v19; // [rsp+58h] [rbp-30h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v3 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8uLL;
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  v5 = *((_DWORD *)SpinLock + 30);
  v6 = *((_DWORD *)SpinLock + 180);
  v7 = MicrosecondCount;
  v18 = 0;
  updated = TcpSendTrackerUpdateReoWnd(
              (int)SpinLock + 984,
              (SpinLock[102] & 0x20000000) != 0,
              *((_DWORD *)SpinLock + 32),
              *((_DWORD *)SpinLock + 34),
              (v5 & 0xC0000) == 0x40000,
              (v5 & 0x3FC00u) >= 0xC00,
              *((_DWORD *)SpinLock + 182),
              v6 >> 3);
  if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && byte_1C0221742 < 0 )
  {
    v9 = *((_DWORD *)SpinLock + 30);
    *(_QWORD *)v19.Data4 = 0LL;
    *(_QWORD *)&v19.Data1 = SpinLock;
    v17 = (v9 & 0xC0000) == 0x40000;
    LODWORD(v16) = (*((_DWORD *)SpinLock + 204) >> 28) & 1;
    LODWORD(v15) = *((_DWORD *)SpinLock + 267);
    LODWORD(v14) = *((_DWORD *)SpinLock + 34);
    LODWORD(v13) = *((_DWORD *)SpinLock + 32);
    McTemplateK0pqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_RACK_TIMEOUT,
      &v19,
      SpinLock,
      v13,
      v14,
      v15,
      v16,
      v17);
  }
  v10 = TcpComputeRtoTcbSend((__int64)SpinLock);
  *((_DWORD *)SpinLock + 189) += v10;
  TcpStartTimerTcbAndTraceInternal((__int64)SpinLock, 0, v10, v3, LockArray_high, 0);
  if ( (unsigned __int8)TcpSendTrackerDetectLoss((int)SpinLock + 984, updated, v7, (unsigned int)&v18, 0LL) )
  {
    v11 = *((_DWORD *)SpinLock + 30);
    *((_DWORD *)SpinLock + 204) |= 0x10000000u;
    if ( (v11 & 0xC0000) == 0x40000 )
    {
      TcpSackRetransmitTcbSend((unsigned int *)SpinLock, 0LL, 0);
    }
    else
    {
      if ( !(unsigned __int8)TcpShouldEnterLossRecovery(SpinLock) )
        return;
      TcpEnterLossRecovery(v12, LockArray_high, v3, *((_DWORD *)SpinLock + 267));
    }
    KeAcquireSpinLockAtDpcLevel(SpinLock);
  }
}

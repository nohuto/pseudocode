/*
 * XREFs of TcpAcceptFin
 * Callers:
 *     TcpAllowFin
 *     TcpDeliverInput
 *     TcpDeliverReceive
 *     TcpInjectReceive
 *     TcpTcbCarefulDatagram
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0qqqp_EtwWriteTransfer
 *     TcpCreateTimeWaitTcb
 *     TcpScheduleNotificationChannelWorkItemTcb
 *     TcpTcbDelay
 *     TcpTcbHeaderSend
 *     TcpTcbSignalNotificationChannelEvent
 */

void __fastcall TcpAcceptFin(LARGE_INTEGER *SpinLock, __int64 a2)
{
  bool v3; // zf
  LONG v4; // eax
  LONG HighPart; // eax
  GUID v6; // [rsp+40h] [rbp-28h] BYREF

  SpinLock[14].HighPart |= 0x80u;
  ++SpinLock[67].LowPart;
  if ( SpinLock[4].QuadPart )
  {
    TcpTcbSignalNotificationChannelEvent((__int64)SpinLock, 1u, 0, 0);
    TcpScheduleNotificationChannelWorkItemTcb((__int64)SpinLock, 0LL, 1, 0LL, 0LL);
  }
  switch ( SpinLock[13].HighPart )
  {
    case 4:
      if ( dword_1C021B774
        && (!TcpipTraceFiltersExist || (SpinLock[101].QuadPart & 0x80000000000000LL) != 0)
        && (unk_1C0222701 & 0x40) != 0 )
      {
        HighPart = SpinLock[16].HighPart;
        *(_QWORD *)v6.Data4 = 0LL;
        *(_QWORD *)&v6.Data1 = SpinLock;
        McTemplateK0qqqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, a2, &v6, 4, 7, HighPart, (char)SpinLock);
      }
      v3 = (SpinLock[100].QuadPart & 0x10000000) == 0;
      SpinLock[13].HighPart = 7;
      if ( v3 )
      {
        SpinLock[14].HighPart |= 0x2000u;
        TcpTcbDelay((__int64)SpinLock, HIDWORD(KeGetPcr()[1].LockArray));
      }
      KeQuerySystemTimePrecise(SpinLock + 112);
      break;
    case 5:
      if ( dword_1C021B774
        && (!TcpipTraceFiltersExist || (SpinLock[101].QuadPart & 0x80000000000000LL) != 0)
        && (unk_1C0222701 & 0x40) != 0 )
      {
        v4 = SpinLock[16].HighPart;
        *(_QWORD *)v6.Data4 = 0LL;
        *(_QWORD *)&v6.Data1 = SpinLock;
        McTemplateK0qqqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, a2, &v6, 5, 8, v4, (char)SpinLock);
      }
      SpinLock[13].HighPart = 8;
      KeQuerySystemTimePrecise(SpinLock + 112);
      SpinLock[14].HighPart |= 0x2000u;
      TcpTcbDelay((__int64)SpinLock, HIDWORD(KeGetPcr()[1].LockArray));
      break;
    case 6:
      TcpCreateTimeWaitTcb((__int64)SpinLock, a2);
      TcpTcbHeaderSend((KSPIN_LOCK *)&SpinLock->QuadPart, 16, 2u);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&SpinLock->QuadPart);
      break;
  }
}

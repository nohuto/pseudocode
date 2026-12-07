/*
 * XREFs of TcpTcbProcessNotificationChannelUnmarkRequest
 * Callers:
 *     TcpSetSockOptTcb
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppqqqqq_EtwWriteTransfer
 *     TcpDereferenceTcb
 *     TcpScheduleNotificationChannelWorkItemTcb
 */

__int64 __fastcall TcpTcbProcessNotificationChannelUnmarkRequest(PKSPIN_LOCK SpinLock, KIRQL a2)
{
  unsigned int v2; // edi
  _KEVENT Event; // [rsp+50h] [rbp-38h] BYREF
  GUID v7; // [rsp+68h] [rbp-20h] BYREF

  v2 = 0;
  memset(&Event, 0, sizeof(Event));
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && unk_1C0222707 < 0 )
  {
    PsGetProcessId((PEPROCESS)SpinLock[107]);
    *(_QWORD *)v7.Data4 = 0LL;
    *(_QWORD *)&v7.Data1 = SpinLock;
    McTemplateK0ppqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_CREATE_NOTIFICATION_CHANNEL_UNMARK_REQUEST,
      &v7,
      SpinLock);
  }
  if ( SpinLock[4] )
  {
    if ( (SpinLock[15] & 2) == 0 )
    {
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v2 = TcpScheduleNotificationChannelWorkItemTcb((__int64)SpinLock, 0LL, 1, (__int64)&Event, 0LL);
      if ( v2 == 259 )
      {
        _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
        KeReleaseSpinLock(SpinLock, a2);
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        KeAcquireSpinLockRaiseToDpc(SpinLock);
        TcpDereferenceTcb((__int64)SpinLock);
        return 0;
      }
    }
  }
  return v2;
}

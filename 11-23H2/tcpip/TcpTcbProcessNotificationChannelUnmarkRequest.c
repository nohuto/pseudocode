/*
 * XREFs of TcpTcbProcessNotificationChannelUnmarkRequest @ 0x1C014BA38
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0002540 (TcpSetSockOptTcb.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C002B6C4 (TcpDereferenceTcb.c)
 *     McTemplateK0ppqqqqq_EtwWriteTransfer @ 0x1C0094934 (McTemplateK0ppqqqqq_EtwWriteTransfer.c)
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1C00968F8 (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 */

__int64 __fastcall TcpTcbProcessNotificationChannelUnmarkRequest(__int64 SpinLock, KIRQL a2)
{
  unsigned int v2; // edi
  char ProcessId; // dl
  int v6; // eax
  struct _KEVENT Event; // [rsp+50h] [rbp-38h] BYREF
  GUID v9; // [rsp+68h] [rbp-20h] BYREF

  v2 = 0;
  memset(&Event, 0, sizeof(Event));
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(SpinLock + 814) < 0) && byte_1C0222707 < 0 )
  {
    ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(SpinLock + 856));
    v6 = *(_DWORD *)(SpinLock + 816);
    *(_QWORD *)v9.Data4 = 0LL;
    *(_QWORD *)&v9.Data1 = SpinLock;
    McTemplateK0ppqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_CREATE_NOTIFICATION_CHANNEL_UNMARK_REQUEST,
      &v9,
      SpinLock,
      *(_QWORD *)(SpinLock + 32),
      *(_DWORD *)(SpinLock + 108),
      ProcessId,
      (v6 & 0x20) != 0);
  }
  if ( *(_QWORD *)(SpinLock + 32) )
  {
    if ( (*(_DWORD *)(SpinLock + 120) & 2) == 0 )
    {
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v2 = TcpScheduleNotificationChannelWorkItemTcb(SpinLock, 0LL, 1, (__int64)&Event, 0LL);
      if ( v2 == 259 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(SpinLock + 104));
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a2);
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
        TcpDereferenceTcb(SpinLock);
        return 0;
      }
    }
  }
  return v2;
}

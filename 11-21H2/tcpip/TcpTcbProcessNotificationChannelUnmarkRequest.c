/*
 * XREFs of TcpTcbProcessNotificationChannelUnmarkRequest @ 0x1C01392AC
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C00429C0 (TcpSetSockOptTcb.c)
 * Callees:
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1C0001C08 (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     TcpDereferenceTcb @ 0x1C00461D8 (TcpDereferenceTcb.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0ppqqqqq_EtwWriteTransfer @ 0x1C0134A5C (McTemplateK0ppqqqqq_EtwWriteTransfer.c)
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
  if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(SpinLock + 710) < 0) && byte_1C0219087 < 0 )
  {
    ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(SpinLock + 752));
    v6 = *(_DWORD *)(SpinLock + 712);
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
    if ( (*(_BYTE *)(SpinLock + 120) & 2) == 0 )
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

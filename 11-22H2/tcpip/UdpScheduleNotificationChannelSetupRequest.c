/*
 * XREFs of UdpScheduleNotificationChannelSetupRequest @ 0x1C0157FB4
 * Callers:
 *     UdpSetSockOptEndpoint @ 0x1C006F70C (UdpSetSockOptEndpoint.c)
 * Callees:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C004C0E0 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     McTemplateK0ppqqqqq_EtwWriteTransfer @ 0x1C00941B4 (McTemplateK0ppqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0ppqqj_EtwWriteTransfer @ 0x1C0096004 (McTemplateK0ppqqj_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     McTemplateK0pqqbr1qh_EtwWriteTransfer @ 0x1C0156DC8 (McTemplateK0pqqbr1qh_EtwWriteTransfer.c)
 */

__int64 __fastcall UdpScheduleNotificationChannelSetupRequest(
        PKSPIN_LOCK SpinLock,
        __int64 a2,
        struct _KLOCK_QUEUE_HANDLE *a3)
{
  KSPIN_LOCK v6; // rax
  __int64 Pool2; // rdi
  unsigned int v8; // edi
  __int16 v9; // cx
  KSPIN_LOCK v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rdx
  unsigned int v13; // eax
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-49h]
  __int64 v16; // [rsp+28h] [rbp-41h]
  int v17; // [rsp+28h] [rbp-41h]
  __int64 v18; // [rsp+30h] [rbp-39h]
  char ProcessId; // [rsp+30h] [rbp-39h]
  struct _KEVENT Event; // [rsp+50h] [rbp-19h] BYREF
  GUID v21; // [rsp+68h] [rbp-1h] BYREF
  GUID v22; // [rsp+78h] [rbp+Fh] BYREF

  memset(&Event, 0, sizeof(Event));
  if ( dword_1C021A774 && (byte_1C0221743 & 0x10) != 0 )
  {
    ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)SpinLock[5]);
    v6 = SpinLock[22];
    v17 = (*((_DWORD *)SpinLock + 5) >> 2) & 1;
    *(_QWORD *)v21.Data4 = 0LL;
    *(_QWORD *)&v21.Data1 = SpinLock;
    McTemplateK0ppqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &UDP_CREATE_NOTIFICATION_CHANNEL_REQUEST,
      &v21,
      (__int64)SpinLock,
      v6,
      v17,
      ProcessId,
      0,
      0,
      0,
      *(_QWORD *)&Event.Header.Lock,
      Event.Header.WaitListHead.Flink,
      Event.Header.WaitListHead.Blink);
  }
  if ( SpinLock[22] || (*((_DWORD *)SpinLock + 5) & 4) == 0 )
  {
    v8 = -1073741637;
  }
  else
  {
    Pool2 = ExAllocatePool2(64LL, 88LL, 1464165461LL);
    if ( Pool2 )
    {
      KeInitializeEvent(&Event, NotificationEvent, 0);
      *(_QWORD *)(Pool2 + 8) = SpinLock;
      _InterlockedIncrement((volatile signed __int32 *)SpinLock + 4);
      *(_QWORD *)(Pool2 + 40) = &Event;
      *(_OWORD *)(Pool2 + 16) = *(_OWORD *)(a2 + 16);
      KeReleaseInStackQueuedSpinLock(a3);
      if ( dword_1C021A774 && (byte_1C0221743 & 0x10) != 0 )
      {
        v9 = *(_WORD *)(SpinLock[4] + 24);
        if ( v9 == 2 || (v10 = SpinLock[12]) == 0 )
          v11 = 0LL;
        else
          v11 = **(_QWORD **)(v10 + 16);
        *(_QWORD *)v22.Data4 = 0LL;
        *(_QWORD *)&v22.Data1 = SpinLock;
        HIDWORD(v18) = HIDWORD(v11);
        McTemplateK0pqqbr1qh_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v11, &v22, SpinLock);
      }
      NetioInsertWorkQueue(&UdpNotificationChannelEndpointWorkQueue, Pool2);
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      KeAcquireInStackQueuedSpinLock(SpinLock, a3);
      while ( *((_DWORD *)SpinLock + 2) )
        ;
      v8 = SpinLock[22] == 0 ? 0xC00000BB : 0;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 4, 0xFFFFFFFF) == 1 )
      {
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, SpinLock + 25);
        }
        else
        {
          SpinLock[25] = 0LL;
          UdpCleanupEndpointWorkQueueRoutine(SpinLock + 25, v12);
        }
      }
    }
    else
    {
      v8 = -1073741801;
    }
  }
  if ( dword_1C021A774 && (byte_1C0221743 & 0x10) != 0 )
  {
    v13 = (unsigned int)PsGetProcessId((PEPROCESS)SpinLock[5]);
    *(_QWORD *)v21.Data4 = 0LL;
    LODWORD(v18) = v8;
    LODWORD(v16) = v13;
    Timeout = (PLARGE_INTEGER)SpinLock[22];
    *(_QWORD *)&v21.Data1 = SpinLock;
    McTemplateK0ppqqj_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &UDP_CREATE_NOTIFICATION_CHANNEL_REQUEST_PROCESSED,
      &v21,
      SpinLock,
      Timeout,
      v16,
      v18,
      a2 + 16);
  }
  KeReleaseInStackQueuedSpinLock(a3);
  return v8;
}

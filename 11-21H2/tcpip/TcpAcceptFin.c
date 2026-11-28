/*
 * XREFs of TcpAcceptFin @ 0x1C00646E8
 * Callers:
 *     TcpDeliverInput @ 0x1C001D3D0 (TcpDeliverInput.c)
 *     TcpDeliverReceive @ 0x1C0020A90 (TcpDeliverReceive.c)
 *     TcpInspectFin @ 0x1C006445C (TcpInspectFin.c)
 *     TcpAllowFin @ 0x1C00CCB2C (TcpAllowFin.c)
 *     TcpInjectReceive @ 0x1C00CCCFC (TcpInjectReceive.c)
 * Callees:
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1C0001C08 (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C0001DBC (TcpTcbSignalNotificationChannelEvent.c)
 *     TcpTcbHeaderSend @ 0x1C002E9F0 (TcpTcbHeaderSend.c)
 *     TcpTcbDelay @ 0x1C00657D4 (TcpTcbDelay.c)
 *     TcpCreateTimeWaitTcb @ 0x1C00666D8 (TcpCreateTimeWaitTcb.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0qqqp_EtwWriteTransfer @ 0x1C012E5A4 (McTemplateK0qqqp_EtwWriteTransfer.c)
 */

void __fastcall TcpAcceptFin(_DWORD *SpinLock, __int64 a2)
{
  bool v3; // zf
  __int64 v4; // rdx
  int v5; // eax
  int v6; // eax
  _DWORD *v7; // [rsp+40h] [rbp-28h] BYREF
  __int64 v8; // [rsp+48h] [rbp-20h]

  SpinLock[29] |= 0x80u;
  ++SpinLock[108];
  if ( *((_QWORD *)SpinLock + 4) )
  {
    TcpTcbSignalNotificationChannelEvent((__int64)SpinLock, 1u, 0, 0);
    TcpScheduleNotificationChannelWorkItemTcb((__int64)SpinLock, 0LL, 1, 0LL, 0LL);
  }
  switch ( SpinLock[27] )
  {
    case 4:
      if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) && (byte_1C0219081 & 0x40) != 0 )
      {
        v6 = SpinLock[32];
        v8 = 0LL;
        v7 = SpinLock;
        McTemplateK0qqqp_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          a2,
          (unsigned int)&v7,
          4,
          7,
          v6,
          (char)SpinLock);
      }
      v3 = (*((_BYTE *)SpinLock + 699) & 0x10) == 0;
      SpinLock[27] = 7;
      if ( v3 )
      {
        SpinLock[29] |= 0x2000u;
        LODWORD(a2) = HIDWORD(KeGetPcr()[1].LockArray);
        TcpTcbDelay(SpinLock, a2);
      }
      KeQuerySystemTimePrecise(SpinLock + 198);
      break;
    case 5:
      if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) && (byte_1C0219081 & 0x40) != 0 )
      {
        v5 = SpinLock[32];
        v8 = 0LL;
        v7 = SpinLock;
        McTemplateK0qqqp_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          a2,
          (unsigned int)&v7,
          5,
          8,
          v5,
          (char)SpinLock);
      }
      SpinLock[27] = 8;
      KeQuerySystemTimePrecise(SpinLock + 198);
      SpinLock[29] |= 0x2000u;
      LODWORD(v4) = HIDWORD(KeGetPcr()[1].LockArray);
      TcpTcbDelay(SpinLock, v4);
      break;
    case 6:
      TcpCreateTimeWaitTcb(SpinLock);
      TcpTcbHeaderSend((KSPIN_LOCK *)SpinLock, 16, 2u);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      break;
  }
}

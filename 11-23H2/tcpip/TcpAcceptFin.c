/*
 * XREFs of TcpAcceptFin @ 0x1C004AF48
 * Callers:
 *     TcpDeliverReceive @ 0x1C0009070 (TcpDeliverReceive.c)
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 *     TcpDeliverInput @ 0x1C0032070 (TcpDeliverInput.c)
 *     TcpAllowFin @ 0x1C004AEC0 (TcpAllowFin.c)
 *     TcpInjectReceive @ 0x1C00DD3A4 (TcpInjectReceive.c)
 * Callees:
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C0002234 (TcpTcbSignalNotificationChannelEvent.c)
 *     TcpTcbDelay @ 0x1C002A2DC (TcpTcbDelay.c)
 *     TcpTcbHeaderSend @ 0x1C0039750 (TcpTcbHeaderSend.c)
 *     TcpCreateTimeWaitTcb @ 0x1C004B214 (TcpCreateTimeWaitTcb.c)
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1C00968F8 (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     McTemplateK0qqqp_EtwWriteTransfer @ 0x1C0148444 (McTemplateK0qqqp_EtwWriteTransfer.c)
 */

void __fastcall TcpAcceptFin(_DWORD *SpinLock, int a2)
{
  bool v3; // zf
  int v4; // r8d
  int v5; // eax
  int v6; // eax
  _DWORD *v7; // [rsp+40h] [rbp-28h] BYREF
  __int64 v8; // [rsp+48h] [rbp-20h]

  SpinLock[29] |= 0x80u;
  ++SpinLock[134];
  if ( *((_QWORD *)SpinLock + 4) )
  {
    TcpTcbSignalNotificationChannelEvent((__int64)SpinLock, 1u, 0, 0);
    LOBYTE(v4) = 1;
    TcpScheduleNotificationChannelWorkItemTcb((_DWORD)SpinLock, 0, v4, 0, 0LL);
  }
  switch ( SpinLock[27] )
  {
    case 4:
      if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (byte_1C0222701 & 0x40) != 0 )
      {
        v6 = SpinLock[33];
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
      v3 = (*((_BYTE *)SpinLock + 803) & 0x10) == 0;
      SpinLock[27] = 7;
      if ( v3 )
      {
        SpinLock[29] |= 0x2000u;
        TcpTcbDelay((__int64)SpinLock, HIDWORD(KeGetPcr()[1].LockArray));
      }
      KeQuerySystemTimePrecise(SpinLock + 224);
      break;
    case 5:
      if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (byte_1C0222701 & 0x40) != 0 )
      {
        v5 = SpinLock[33];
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
      KeQuerySystemTimePrecise(SpinLock + 224);
      SpinLock[29] |= 0x2000u;
      TcpTcbDelay((__int64)SpinLock, HIDWORD(KeGetPcr()[1].LockArray));
      break;
    case 6:
      TcpCreateTimeWaitTcb(SpinLock);
      TcpTcbHeaderSend((KSPIN_LOCK *)SpinLock, 16, 2u);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      break;
  }
}

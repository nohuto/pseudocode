/*
 * XREFs of TcpAbortTcbDelivery @ 0x1C008C570
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x1C000F630 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpDeliverReceive @ 0x1C0020A90 (TcpDeliverReceive.c)
 *     TcpLeaveTcbDelivery @ 0x1C0021920 (TcpLeaveTcbDelivery.c)
 *     TcpTcbFastDatagram @ 0x1C0022450 (TcpTcbFastDatagram.c)
 *     TcpInspectReceive @ 0x1C0044D04 (TcpInspectReceive.c)
 *     TcpSetTcbConnectionObject @ 0x1C004620C (TcpSetTcbConnectionObject.c)
 *     TcpKeepAliveTimeout @ 0x1C00643B0 (TcpKeepAliveTimeout.c)
 *     TcpInspectFin @ 0x1C006445C (TcpInspectFin.c)
 *     TcpRetransmitTimeout @ 0x1C00648A4 (TcpRetransmitTimeout.c)
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0083694 (TcpCreateAndConnectTcbComplete.c)
 *     TcpSystemAbortTcb @ 0x1C0091E44 (TcpSystemAbortTcb.c)
 *     TcpTcbControlReceive @ 0x1C012F164 (TcpTcbControlReceive.c)
 *     TcpConnectTimeout @ 0x1C0135AD0 (TcpConnectTimeout.c)
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C0135C54 (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpDisconnectTimeout @ 0x1C0136498 (TcpDisconnectTimeout.c)
 * Callees:
 *     TcpCloseTcb @ 0x1C00718F0 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1C0074510 (TcpShutdownTcb.c)
 */

void __fastcall TcpAbortTcbDelivery(_DWORD *SpinLock, int a2)
{
  int v2; // eax
  PKSPIN_LOCK v4; // rbx
  _BYTE *v5; // rcx
  char v6; // al

  v2 = SpinLock[29];
  if ( (v2 & 0x600000) != 0 )
  {
    if ( (v2 & 0x200000) != 0 )
      v4 = (PKSPIN_LOCK)(SpinLock + 114);
    else
      v4 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 70);
    v5 = (_BYTE *)*v4;
    v6 = *(_BYTE *)*v4;
    if ( (v6 & 2) == 0 )
    {
      *((_DWORD *)v5 + 2) = a2;
      *v5 = v6 | 2;
    }
  }
  else if ( (unsigned __int8)TcpShutdownTcb(SpinLock, a2, 1, 0x11u) )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    TcpCloseTcb((PKSPIN_LOCK)SpinLock, 0LL);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}

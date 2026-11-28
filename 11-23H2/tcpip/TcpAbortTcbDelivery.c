/*
 * XREFs of TcpAbortTcbDelivery @ 0x1C0017028
 * Callers:
 *     TcpLeaveTcbDelivery @ 0x1C0008ED0 (TcpLeaveTcbDelivery.c)
 *     TcpDeliverReceive @ 0x1C0009070 (TcpDeliverReceive.c)
 *     TcpTcbFastDatagram @ 0x1C000A080 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 *     TcpRetransmitTimeout @ 0x1C0029BA4 (TcpRetransmitTimeout.c)
 *     TcpInspectReceive @ 0x1C002B53C (TcpInspectReceive.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C003C080 (TcpProcessExpiredTcbTimers.c)
 *     TcpInspectFin @ 0x1C004ADF8 (TcpInspectFin.c)
 *     TcpSystemAbortTcb @ 0x1C008B820 (TcpSystemAbortTcb.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C00A5DF0 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpSetTcbConnectionObject @ 0x1C00BD6D4 (TcpSetTcbConnectionObject.c)
 *     TcpConnectTimeout @ 0x1C01487A0 (TcpConnectTimeout.c)
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C014892C (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpDisconnectTimeout @ 0x1C0149178 (TcpDisconnectTimeout.c)
 *     TcpTcbControlReceive @ 0x1C01523A4 (TcpTcbControlReceive.c)
 * Callees:
 *     TcpShutdownTcb @ 0x1C0011580 (TcpShutdownTcb.c)
 *     TcpCloseTcb @ 0x1C00136F0 (TcpCloseTcb.c)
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
      v4 = (PKSPIN_LOCK)(SpinLock + 140);
    else
      v4 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 83);
    v5 = (_BYTE *)*v4;
    v6 = *(_BYTE *)*v4;
    if ( (v6 & 2) == 0 )
    {
      *((_DWORD *)v5 + 2) = a2;
      *v5 = v6 | 2;
    }
  }
  else if ( (unsigned __int8)TcpShutdownTcb(SpinLock, a2, 1, 17) )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    TcpCloseTcb((unsigned __int16 *)SpinLock, 0LL);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}

/*
 * XREFs of TcpAbortTcbDelivery @ 0x1C0017028
 * Callers:
 *     TcpLeaveTcbDelivery @ 0x1C0008ED0 (TcpLeaveTcbDelivery.c)
 *     TcpDeliverReceive @ 0x1C0009070 (TcpDeliverReceive.c)
 *     TcpTcbFastDatagram @ 0x1C000A080 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 *     TcpRetransmitTimeout @ 0x1C0029B64 (TcpRetransmitTimeout.c)
 *     TcpInspectReceive @ 0x1C002B4FC (TcpInspectReceive.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C003C040 (TcpProcessExpiredTcbTimers.c)
 *     TcpInspectFin @ 0x1C004A668 (TcpInspectFin.c)
 *     TcpSystemAbortTcb @ 0x1C008B0A0 (TcpSystemAbortTcb.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C00A5670 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpSetTcbConnectionObject @ 0x1C00BCDA4 (TcpSetTcbConnectionObject.c)
 *     TcpConnectTimeout @ 0x1C0147C80 (TcpConnectTimeout.c)
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C0147E0C (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpDisconnectTimeout @ 0x1C0148658 (TcpDisconnectTimeout.c)
 *     TcpTcbControlReceive @ 0x1C0151CC4 (TcpTcbControlReceive.c)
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

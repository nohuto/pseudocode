/*
 * XREFs of TcpAbortTcbDelivery
 * Callers:
 *     TcpConnectTimeout
 *     TcpCreateAndAcceptTcbComplete
 *     TcpCreateAndConnectTcbCancelRoutine
 *     TcpDeliverReceive
 *     TcpDisconnectTimeout
 *     TcpInspectFin
 *     TcpInspectReceive
 *     TcpLeaveTcbDelivery
 *     TcpProcessExpiredTcbTimers
 *     TcpRetransmitTimeout
 *     TcpSetTcbConnectionObject
 *     TcpSystemAbortTcb
 *     TcpTcbCarefulDatagram
 *     TcpTcbControlReceive
 *     TcpTcbFastDatagram
 * Callees:
 *     TcpCloseTcb
 *     TcpShutdownTcb
 */

void __fastcall TcpAbortTcbDelivery(_DWORD *SpinLock, unsigned int a2)
{
  int v2; // eax
  PKSPIN_LOCK v4; // rbx
  _BYTE *v5; // rcx
  char v6; // al

  v2 = SpinLock[29];
  if ( (v2 & 0x600000) != 0 )
  {
    if ( (v2 & 0x200000) != 0 )
    {
      v4 = (PKSPIN_LOCK)(SpinLock + 140);
    }
    else
    {
      v4 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 83);
    }
    v5 = (_BYTE *)*v4;
    v6 = *(_BYTE *)*v4;
    if ( (v6 & 2) == 0 )
    {
      *((_DWORD *)v5 + 2) = a2;
      *v5 = v6 | 2;
    }
  }
  else if ( (unsigned __int8)TcpShutdownTcb((PKSPIN_LOCK)SpinLock, a2, 1, 0x11u) )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    TcpCloseTcb((PKSPIN_LOCK)SpinLock, 0LL);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}

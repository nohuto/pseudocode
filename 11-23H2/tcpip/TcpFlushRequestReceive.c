/*
 * XREFs of TcpFlushRequestReceive @ 0x1C00023E4
 * Callers:
 *     TcpLeaveTcbDelivery @ 0x1C0008ED0 (TcpLeaveTcbDelivery.c)
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 *     TcpShutdownTcb @ 0x1C0011580 (TcpShutdownTcb.c)
 *     TcpDeliverFinToClient @ 0x1C004B0B0 (TcpDeliverFinToClient.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C00A5DF0 (TcpCreateAndAcceptTcbComplete.c)
 * Callees:
 *     TcpFlushTcbDelivery @ 0x1C0004308 (TcpFlushTcbDelivery.c)
 */

__int64 __fastcall TcpFlushRequestReceive(PKSPIN_LOCK SpinLock)
{
  __int64 result; // rax

  result = TcpFlushTcbDelivery(SpinLock);
  if ( SpinLock[83] )
    return TcpFlushTcbDelivery(SpinLock);
  return result;
}

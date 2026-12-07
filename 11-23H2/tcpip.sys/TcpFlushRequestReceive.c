/*
 * XREFs of TcpFlushRequestReceive
 * Callers:
 *     TcpCreateAndAcceptTcbComplete
 *     TcpDeliverFinToClient
 *     TcpLeaveTcbDelivery
 *     TcpShutdownTcb
 *     TcpTcbCarefulDatagram
 * Callees:
 *     TcpFlushTcbDelivery
 */

void __fastcall TcpFlushRequestReceive(LARGE_INTEGER *SpinLock, unsigned int a2)
{
  LARGE_INTEGER *QuadPart; // rdx

  TcpFlushTcbDelivery(SpinLock, SpinLock + 70, a2);
  QuadPart = (LARGE_INTEGER *)SpinLock[83].QuadPart;
  if ( QuadPart )
  {
    TcpFlushTcbDelivery(SpinLock, QuadPart, a2);
  }
}
